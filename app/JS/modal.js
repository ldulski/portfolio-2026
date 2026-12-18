console.log("salutations!");

// open/closing image gallery modal
function openModal(modalId, caption) {
    let modal = document.getElementById(modalId);
    modal.style.display = "flex";
    modal.classList.add("show");
    let message = modal.querySelector(".modal-caption");
    message.innerText = caption;
}

function closeModal(modalId) {
    let modal = document.getElementById(modalId);
    modal.classList.remove("show");
    setTimeout(function () {
        modal.style.display = "none";
        modal.querySelector(".modal-caption").innerText = "";
    }, 300);
}