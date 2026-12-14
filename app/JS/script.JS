console.log('Hello All!');

//toggling light vs dark mode
toggle.forEach(t => {
  t.addEventListener("click", () => {
    body.classList.toggle("dark");

    if (!body.classList.contains("dark")) {
      return localStorage.setItem("mode", "light");
    }
    localStorage.setItem("mode", "dark");
  });
});

// activating toggle on click
toggle.forEach(t => t.addEventListener("click", () => toggle.forEach(t => t.classList.toggle("active"))));

//hamburger-menu trigger
const hamburger = document.querySelector('.nav-hamburger');
const menu = document.querySelector('.mobile-menu');
const closeMenu = document.querySelector('.close-menu');

//return to top button
let mybutton = document.getElementById("myBtn");

// when the user scrolls down 20px from the top of the document, show the button
window.onscroll = function () { scrollFunction() };

function scrollFunction() {
  if (document.body.scrollTop > 20 || document.documentElement.scrollTop > 20) {
    mybutton.style.display = "block";
  } else {
    mybutton.style.display = "none";
  }
}

// When the user clicks on the button, scroll to the top of the document
function topFunction() {
  document.body.scrollTop = 0; // For Safari
  document.documentElement.scrollTop = 0; // For Chrome, Firefox, IE and Opera
}