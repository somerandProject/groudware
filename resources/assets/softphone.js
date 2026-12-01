var softphone = {};

softphone.openQrCodeScanner = function(callback) {
    softphone.qrCodeCallback = callback;
    
    const userAgent = navigator.userAgent;
    
    if(/iPad|iPhone|iPod/i.test(userAgent)) {
        window.webkit.messageHandlers.softphoneOpenQrScanner.postMessage("");
    }
    else if(/android/i.test(userAgent)) {
        softphoneJsInterface.openQrScanner();
    }
    else {
        alert('Platform not supported');
    }
};

softphone.onQrCode = function(content) {
    if(content != null) {
        if (softphone.qrCodeCallback) {
            softphone.qrCodeCallback(content);
        }
    }
};

softphone.callbackInitialized = function() {
    return softphone.qrCodeCallback !== 'undefined' && softphone.qrCodeCallback !== null;
}
