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




const hmotnost = document.getElementById("hmotnost");
const objem = document.getElementById("objem");
const hustota = document.getElementById("hustota");
let info = document.getElementById("info");



function spocitat() {
    if (objem.value === '' && hustota.value === '' || objem.value === '' && hmotnost.value === '' || hmotnost.value === '' && hustota.value === '') {
        info.innerText = "Nelze spocitat";
    }else if (objem.value === '0' || hustota.value === '0') {
        info.innerText = "Nelze delit nulou";
    }else if (hustota.value === ''){
        hustota.value =  hmotnost.value / objem.value;
        hustota.innerText = hustota.value;
        info.innerText = "";
    }else  if (hmotnost.value === ''){
        hmotnost.value =  hustota.value * objem.value;
        hmotnost.innerText = hmotnost.value;
        info.innerText = "";
    }else  if (objem.value === ''){
        objem.value = hmotnost.value / hustota.value;
        objem.innerText = objem.value;
        info.innerText = "";
    }
}


