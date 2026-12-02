if("serviceWorker" in navigator) {
    window.addEventListener("load", () => {
        navigator.serviceWorker.register("sw.js")
            .then(registration => {
                console.log("SW registered");
            })
            .catch(error => {
                console.log("SW registration failed: ", error);
            });
    });
}




const Proud = document.getElementById("Proud");
const Napeti = document.getElementById("Napeti");
const Odpor = document.getElementById("Odpor");
let info = document.getElementById("info");

function spocitat() {
    if (Odpor.value === '' && Napeti.value === '' || Odpor.value === '' && Proud.value === '' || Proud.value === '' && Napeti.value === '') {
        info.innerText = "Nelze spocitat";
    }else if (Odpor.value === '0' || Proud.value === '0') {//svobik rikal more ze proud nesmim delit nulou xddddddddddd
        info.innerText = "Nelze delit nulou";
    }else if (Napeti.value === ''){
        Napeti.value =  Proud.value * Odpor.value;
        Napeti.innerText = Napeti.value;
        info.innerText = "";
    }else  if (Proud.value === ''){
        Proud.value =  Napeti.value / Odpor.value;
        Proud.innerText = Proud.value;
        info.innerText = "";
    }else  if (Odpor.value === ''){
        Odpor.value = Proud.value / Napeti.value;
        Odpor.innerText = Odpor.value;
        info.innerText = "";
    }
}


