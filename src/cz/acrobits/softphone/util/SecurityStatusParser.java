package cz.acrobits.softphone.util;

import cz.acrobits.ali.Json;
import cz.acrobits.libsoftphone.data.SecurityStatus;
import cz.acrobits.libsoftphone.event.Transients;
import cz.acrobits.util.Types;
import java.util.Objects;

public class SecurityStatusParser {
    public SecurityStatus parse(Json json) {
        if (json == null) {
            return null;
        }
        Json.Dict asDict = json.asDict();
        SecurityStatus securityStatus = new SecurityStatus();
        initAudio(securityStatus, asDict.get("audio"));
        initVideo(securityStatus, asDict.get("video"));
        return securityStatus;
    }

    private void initAudio(SecurityStatus securityStatus, Json json) {
        if (json != null) {
            Json.Dict asDict = json.asDict();
            securityStatus.audio = new SecurityStatus.Stream();
            initStream(securityStatus.audio, asDict);
        }
    }

    private void initVideo(SecurityStatus securityStatus, Json json) {
        if (json != null) {
            Json.Dict asDict = json.asDict();
            securityStatus.video = new SecurityStatus.Stream();
            initStream(securityStatus.video, asDict);
        }
    }

    private void initStream(SecurityStatus.Stream stream, Json.Dict dict) {
        stream.active = Types.getBool(dict.get("active")).booleanValue();
        initCipherSuite(stream, dict.get(Transients.Security.Stream.CIPHER_SUITE));
        initState(stream, dict.get("state"));
        initKeyExchange(stream, dict.get(Transients.Security.Stream.KEY_EXCHANGE));
        initZrtp(stream, dict.get(Transients.Security.Stream.ZRTP));
    }

    private void initCipherSuite(SecurityStatus.Stream stream, Json json) {
        if (json != null) {
            Json.Dict asDict = json.asDict();
            stream.cipherSuite = new SecurityStatus.CipherSuite();
            SecurityStatus.CipherSuite cipherSuite = stream.cipherSuite;
            String string = Types.getString(asDict.get("name"));
            Objects.requireNonNull(string);
            cipherSuite.name = string;
            SecurityStatus.CipherSuite cipherSuite2 = stream.cipherSuite;
            String string2 = Types.getString(asDict.get("description"));
            Objects.requireNonNull(string2);
            cipherSuite2.description = string2;
        }
    }

    private void initState(SecurityStatus.Stream stream, Json json) {
        String asString;
        if (json == null || (asString = json.asString()) == null) {
        }
        asString.hashCode();
        switch (asString) {
            case "KeyExchange":
                stream.state = SecurityStatus.State.KeyExchange;
                break;
            case "Unencrypted":
                stream.state = SecurityStatus.State.Unencrypted;
                break;
            case "Encrypted":
                stream.state = SecurityStatus.State.Encrypted;
                break;
        }
    }

    private void initKeyExchange(SecurityStatus.Stream stream, Json json) {
        String asString;
        if (json == null || (asString = json.asString()) == null) {
        }
        asString.hashCode();
        switch (asString) {
            case "DTLS":
                stream.keyExchange = SecurityStatus.KeyExchange.DTLS;
                break;
            case "None":
                stream.keyExchange = SecurityStatus.KeyExchange.None;
                break;
            case "SDES":
                stream.keyExchange = SecurityStatus.KeyExchange.SDES;
                break;
            case "ZRTP":
                stream.keyExchange = SecurityStatus.KeyExchange.ZRTP;
                break;
        }
    }

    private void initZrtp(SecurityStatus.Stream stream, Json json) {
        if (json != null) {
            stream.zrtp = new SecurityStatus.ZRTP();
            Json.Dict asDict = json.asDict();
            initCache(stream, asDict.get(Transients.Security.Stream.ZRTP.CACHE));
            SecurityStatus.ZRTP zrtp = stream.zrtp;
            String string = Types.getString(asDict.get("confirmInfoFromMitmSas"));
            Objects.requireNonNull(string);
            zrtp.confirmInfoFromMitmSas = string;
            SecurityStatus.ZRTP zrtp2 = stream.zrtp;
            String string2 = Types.getString(asDict.get("confirmInfoSas"));
            Objects.requireNonNull(string2);
            zrtp2.confirmInfoSas = string2;
            SecurityStatus.ZRTP zrtp3 = stream.zrtp;
            Boolean bool = Types.getBool(asDict.get("confirmInfoFromMitmValid"));
            Objects.requireNonNull(bool);
            zrtp3.confirmInfoFromMitmValid = bool.booleanValue();
            SecurityStatus.ZRTP zrtp4 = stream.zrtp;
            Boolean bool2 = Types.getBool(asDict.get("confirmInfoValid"));
            Objects.requireNonNull(bool2);
            zrtp4.confirmInfoValid = bool2.booleanValue();
            SecurityStatus.ZRTP zrtp5 = stream.zrtp;
            Boolean bool3 = Types.getBool(asDict.get(Transients.Security.Stream.ZRTP.MITM));
            Objects.requireNonNull(bool3);
            zrtp5.mitm = bool3.booleanValue();
            SecurityStatus.ZRTP zrtp6 = stream.zrtp;
            Boolean bool4 = Types.getBool(asDict.get(Transients.Security.Stream.ZRTP.PBX_ENROLLMENT));
            Objects.requireNonNull(bool4);
            zrtp6.pbxEnrollment = bool4.booleanValue();
            SecurityStatus.ZRTP zrtp7 = stream.zrtp;
            String string3 = Types.getString(asDict.get(Transients.Security.Stream.ZRTP.REMOTE_ZID));
            Objects.requireNonNull(string3);
            zrtp7.remoteZid = string3;
        }
    }

    private void initCache(SecurityStatus.Stream stream, Json json) {
        if (json != null) {
            stream.zrtp.cache = new SecurityStatus.ZRTP.Cache();
            Json.Dict asDict = json.asDict();
            SecurityStatus.ZRTP.Cache cache = stream.zrtp.cache;
            Boolean bool = Types.getBool(asDict.get(Transients.Security.Stream.ZRTP.Cache.MISMATCH));
            Objects.requireNonNull(bool);
            cache.mismatch = bool.booleanValue();
            SecurityStatus.ZRTP.Cache cache2 = stream.zrtp.cache;
            Integer num = Types.getInt(asDict.get("flags"));
            Objects.requireNonNull(num);
            cache2.flags = num.intValue();
        }
    }
}
