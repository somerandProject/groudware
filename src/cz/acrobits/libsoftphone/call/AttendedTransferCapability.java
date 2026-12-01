package cz.acrobits.libsoftphone.call;

import cz.acrobits.ali.JNI;

@JNI
public enum AttendedTransferCapability {
    Direct,
    NewCall,
    NotAvailable,
    PickAnotherCall
}
