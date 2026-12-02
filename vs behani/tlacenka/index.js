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




const Sila = document.getElementById("Sila");
const Tlak = document.getElementById("Tlak");
const Obsahplochy = document.getElementById("Obsahplochy");
let info = document.getElementById("info");



function spocitat() {
    if (Tlak.value === '' && Obsahplochy.value === '' || Tlak.value === '' && Sila.value === '' || Sila.value === '' && Obsahplochy.value === '') {
        info.innerText = "Nelze spocitat";
    }else if (Tlak.value === '0' || Obsahplochy.value === '0') {
        info.innerText = "Nelze delit nulou";
    }else if (Obsahplochy.value === ''){
        Obsahplochy.value =  Sila.value / Tlak.value;
        Obsahplochy.innerText = Obsahplochy.value;
        info.innerText = "";
    }else  if (Sila.value === ''){
        Sila.value =  Tlak.value * Obsahplochy.value;
        Sila.innerText = Sila.value;
        info.innerText = "";
    }else  if (Tlak.value === ''){
        Tlak.value = Sila.value / Obsahplochy.value;
        Tlak.innerText = Tlak.value;
        info.innerText = "";
    }
}


