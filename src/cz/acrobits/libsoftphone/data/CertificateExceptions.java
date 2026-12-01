package cz.acrobits.libsoftphone.data;

import cz.acrobits.ali.JNI;

public final class CertificateExceptions {

    @JNI
    public String[] hashes;

    @JNI
    public String hostname;

    @JNI
    public CertificateExceptions() {
    }
}
