package org.amazon.chime.webrtc;

public interface SSLCertificateVerifier {
    boolean verify(byte[] bArr);
}
