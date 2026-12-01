package cz.acrobits.libsoftphone.data;

public final class SecurityStatus {
    public Stream audio;
    public Stream video;

    public static final class CipherSuite {
        public String description;
        public String name;
    }

    public enum KeyExchange {
        None,
        DTLS,
        SDES,
        ZRTP
    }

    public enum State {
        Unencrypted,
        KeyExchange,
        Encrypted
    }

    public static final class Stream {
        public boolean active;
        public CipherSuite cipherSuite;
        public KeyExchange keyExchange;
        public State state;
        public ZRTP zrtp;
    }

    public static final class ZRTP {
        public Cache cache;
        public String confirmInfoFromMitmSas;
        public boolean confirmInfoFromMitmValid;
        public String confirmInfoSas;
        public boolean confirmInfoValid;
        public boolean mitm;
        public boolean pbxEnrollment;
        public String remoteZid;
        public String sas;

        public static final class Cache {
            public int flags;
            public boolean mismatch;
        }

        public static class Flags {
            public static final int Aux = 4;
            public static final int LocalSASVerified = 32;
            public static final int PBX = 8;
            public static final int PBXAccepted = 16;
            public static final int RemoteSASVerified = 64;
            public static final int Rs1 = 1;
            public static final int Rs2 = 2;
        }
    }
}
