console.log('Hello All!');

// dropdown menu 
document.addEventListener('click', e => {
  const isDropdownBtn = e.target.matches("data-dropdown-button");
  
  //are we inside of the dropdown btn?
  if (!isDropdownBtn && e.target.closest('[data-dropdown]') != null) return

  let currentDropdown
  if(isDropdownBtn) {
    currentDropdown = e.target.closest('[data-dropdown]')
    currentDropdown.classlist.toggle('active')
  }
//adding the active class
  document.querySelectorAll("[data-dropdown].active").forEach(dropdown =>{
    if (dropdown === currentDropdown) return
    dropdown.classList.remove('active')
  })
})


// function myFunction() {
//     document.getElementById("dropdown").classList.toggle("show");
// }

// // Close the dropdown if the user clicks outside of it
// window.onclick = function (e) {
//     if (!e.target.matches('.dropbtn')) {
//         var myDropdown = document.getElementById(".dropdown");
//         if (myDropdown.classList.contains('show')) {
//             myDropdown.classList.remove('show');
//         }
//     }
// }

//return to top button
let mybutton = document.getElementById("myBtn");

// when the user scrolls down 20px from the top of the document, show the button
window.onscroll = function() {scrollFunction()};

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