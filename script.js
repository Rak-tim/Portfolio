// Cursor glow effect
const glow = document.getElementById('cursorGlow');
document.addEventListener('mousemove', (e) => {
  glow.style.left = e.clientX + 'px';
  glow.style.top  = e.clientY + 'px';
});

// Fade-in on scroll
const observer = new IntersectionObserver((entries) => {
  entries.forEach(entry => {
    if (entry.isIntersecting) entry.target.classList.add('visible');
  });
}, { threshold: 0.1 });

document.querySelectorAll('.section, .project-card, .skill-card, .stat').forEach(el => {
  el.classList.add('fade-in');
  observer.observe(el);
});

// Active nav highlight
const sections = document.querySelectorAll('section[id]');
window.addEventListener('scroll', () => {
  let current = '';
  sections.forEach(section => {
    if (window.scrollY >= section.offsetTop - 80) current = section.getAttribute('id');
  });
  document.querySelectorAll('.nav-links a').forEach(link => {
    link.style.color = link.getAttribute('href') === `#${current}` ? '#4d96ff' : '';
  });
});
function copyEmail(email, el) {
  navigator.clipboard.writeText(email);
  el.innerHTML = `<span>✓</span> Copied! <small>email copied</small>`;
  el.classList.add('copied');
  setTimeout(() => {
    el.innerHTML = `<span>✉</span> ${email} <small>click to copy</small>`;
    el.classList.remove('copied');
  }, 2000);
}