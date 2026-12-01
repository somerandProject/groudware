package com.amazonaws.services.chime.sdk.meetings.session;

import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0017\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001BZ\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012%\u0010\u0007\u001a!\u0012\u0013\u0012\u00110\u0003¢\u0006\f\b\t\u0012\b\b\n\u0012\u0004\b\b(\u000b\u0012\u0004\u0012\u00020\u00030\bj\u0002`\f\u0012\n\b\u0002\u0010\r\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u000eJ\t\u0010\u001c\u001a\u00020\u0003HÂ\u0003J\t\u0010\u001d\u001a\u00020\u0003HÂ\u0003J\t\u0010\u001e\u001a\u00020\u0003HÂ\u0003J\t\u0010\u001f\u001a\u00020\u0003HÂ\u0003J(\u0010 \u001a!\u0012\u0013\u0012\u00110\u0003¢\u0006\f\b\t\u0012\b\b\n\u0012\u0004\b\b(\u000b\u0012\u0004\u0012\u00020\u00030\bj\u0002`\fHÆ\u0003J\u000b\u0010!\u001a\u0004\u0018\u00010\u0003HÂ\u0003Jf\u0010\"\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u00032'\b\u0002\u0010\u0007\u001a!\u0012\u0013\u0012\u00110\u0003¢\u0006\f\b\t\u0012\b\b\n\u0012\u0004\b\b(\u000b\u0012\u0004\u0012\u00020\u00030\bj\u0002`\f2\n\b\u0002\u0010\r\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010#\u001a\u00020$2\b\u0010%\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010&\u001a\u00020'HÖ\u0001J\t\u0010(\u001a\u00020\u0003HÖ\u0001R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\r\u001a\u0004\u0018\u00010\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u000f\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u0011\u0010\u0012\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0011R\u0013\u0010\u0014\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0011R\u0011\u0010\u0016\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0011R\u0011\u0010\u0018\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u0011R0\u0010\u0007\u001a!\u0012\u0013\u0012\u00110\u0003¢\u0006\f\b\t\u0012\b\b\n\u0012\u0004\b\b(\u000b\u0012\u0004\u0012\u00020\u00030\bj\u0002`\f¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u001b¨\u0006)"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;", "", "_audioFallbackURL", "", "_audioHostURL", "_turnControlURL", "_signalingURL", "urlRewriter", "Lkotlin/Function1;", "Lkotlin/ParameterName;", "name", "url", "Lcom/amazonaws/services/chime/sdk/meetings/session/URLRewriter;", "_ingestionURL", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lkotlin/jvm/functions/Function1;Ljava/lang/String;)V", "audioFallbackURL", "getAudioFallbackURL", "()Ljava/lang/String;", "audioHostURL", "getAudioHostURL", "ingestionURL", "getIngestionURL", "signalingURL", "getSignalingURL", "turnControlURL", "getTurnControlURL", "getUrlRewriter", "()Lkotlin/jvm/functions/Function1;", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "equals", "", "other", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class MeetingSessionURLs {
    private final String _audioFallbackURL;
    private final String _audioHostURL;
    private final String _ingestionURL;
    private final String _signalingURL;
    private final String _turnControlURL;
    private final String audioFallbackURL;
    private final String audioHostURL;
    private final String ingestionURL;
    private final String signalingURL;
    private final String turnControlURL;
    private final Function1<String, String> urlRewriter;

    public MeetingSessionURLs(String str, String str2, String str3, String str4, Function1<? super String, String> function1) {
        this(str, str2, str3, str4, function1, null, 32, null);
    }

    private final String get_audioFallbackURL() {
        return this._audioFallbackURL;
    }

    private final String get_audioHostURL() {
        return this._audioHostURL;
    }

    private final String get_turnControlURL() {
        return this._turnControlURL;
    }

    private final String get_signalingURL() {
        return this._signalingURL;
    }

    private final String get_ingestionURL() {
        return this._ingestionURL;
    }

    public static MeetingSessionURLs copy$default(MeetingSessionURLs meetingSessionURLs, String str, String str2, String str3, String str4, Function1 function1, String str5, int i, Object obj) {
        if ((i & 1) != 0) {
            str = meetingSessionURLs._audioFallbackURL;
        }
        if ((i & 2) != 0) {
            str2 = meetingSessionURLs._audioHostURL;
        }
        String str6 = str2;
        if ((i & 4) != 0) {
            str3 = meetingSessionURLs._turnControlURL;
        }
        String str7 = str3;
        if ((i & 8) != 0) {
            str4 = meetingSessionURLs._signalingURL;
        }
        String str8 = str4;
        if ((i & 16) != 0) {
            function1 = meetingSessionURLs.urlRewriter;
        }
        Function1 function12 = function1;
        if ((i & 32) != 0) {
            str5 = meetingSessionURLs._ingestionURL;
        }
        return meetingSessionURLs.copy(str, str6, str7, str8, function12, str5);
    }

    public final Function1<String, String> component5() {
        return this.urlRewriter;
    }

    public final MeetingSessionURLs copy(String _audioFallbackURL, String _audioHostURL, String _turnControlURL, String _signalingURL, Function1<? super String, String> urlRewriter, String _ingestionURL) {
        Intrinsics.checkParameterIsNotNull(_audioFallbackURL, "_audioFallbackURL");
        Intrinsics.checkParameterIsNotNull(_audioHostURL, "_audioHostURL");
        Intrinsics.checkParameterIsNotNull(_turnControlURL, "_turnControlURL");
        Intrinsics.checkParameterIsNotNull(_signalingURL, "_signalingURL");
        Intrinsics.checkParameterIsNotNull(urlRewriter, "urlRewriter");
        return new MeetingSessionURLs(_audioFallbackURL, _audioHostURL, _turnControlURL, _signalingURL, urlRewriter, _ingestionURL);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof MeetingSessionURLs)) {
            return false;
        }
        MeetingSessionURLs meetingSessionURLs = (MeetingSessionURLs) other;
        return Intrinsics.areEqual(this._audioFallbackURL, meetingSessionURLs._audioFallbackURL) && Intrinsics.areEqual(this._audioHostURL, meetingSessionURLs._audioHostURL) && Intrinsics.areEqual(this._turnControlURL, meetingSessionURLs._turnControlURL) && Intrinsics.areEqual(this._signalingURL, meetingSessionURLs._signalingURL) && Intrinsics.areEqual(this.urlRewriter, meetingSessionURLs.urlRewriter) && Intrinsics.areEqual(this._ingestionURL, meetingSessionURLs._ingestionURL);
    }

    public int hashCode() {
        String str = this._audioFallbackURL;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        String str2 = this._audioHostURL;
        int hashCode2 = (hashCode + (str2 != null ? str2.hashCode() : 0)) * 31;
        String str3 = this._turnControlURL;
        int hashCode3 = (hashCode2 + (str3 != null ? str3.hashCode() : 0)) * 31;
        String str4 = this._signalingURL;
        int hashCode4 = (hashCode3 + (str4 != null ? str4.hashCode() : 0)) * 31;
        Function1<String, String> function1 = this.urlRewriter;
        int hashCode5 = (hashCode4 + (function1 != null ? function1.hashCode() : 0)) * 31;
        String str5 = this._ingestionURL;
        return hashCode5 + (str5 != null ? str5.hashCode() : 0);
    }

    public String toString() {
        return "MeetingSessionURLs(_audioFallbackURL=" + this._audioFallbackURL + ", _audioHostURL=" + this._audioHostURL + ", _turnControlURL=" + this._turnControlURL + ", _signalingURL=" + this._signalingURL + ", urlRewriter=" + this.urlRewriter + ", _ingestionURL=" + this._ingestionURL + ")";
    }

    /* JADX WARN: Multi-variable type inference failed */
    public MeetingSessionURLs(String _audioFallbackURL, String _audioHostURL, String _turnControlURL, String _signalingURL, Function1<? super String, String> urlRewriter, String str) {
        Intrinsics.checkParameterIsNotNull(_audioFallbackURL, "_audioFallbackURL");
        Intrinsics.checkParameterIsNotNull(_audioHostURL, "_audioHostURL");
        Intrinsics.checkParameterIsNotNull(_turnControlURL, "_turnControlURL");
        Intrinsics.checkParameterIsNotNull(_signalingURL, "_signalingURL");
        Intrinsics.checkParameterIsNotNull(urlRewriter, "urlRewriter");
        this._audioFallbackURL = _audioFallbackURL;
        this._audioHostURL = _audioHostURL;
        this._turnControlURL = _turnControlURL;
        this._signalingURL = _signalingURL;
        this.urlRewriter = urlRewriter;
        this._ingestionURL = str;
        this.audioHostURL = (String) urlRewriter.invoke(_audioHostURL);
        this.audioFallbackURL = (String) urlRewriter.invoke(_audioFallbackURL);
        this.turnControlURL = (String) urlRewriter.invoke(_turnControlURL);
        this.signalingURL = (String) urlRewriter.invoke(_signalingURL);
        this.ingestionURL = str != null ? (String) urlRewriter.invoke(str) : null;
    }

    public final Function1<String, String> getUrlRewriter() {
        return this.urlRewriter;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public MeetingSessionURLs(String str, String str2, String str3, String str4, Function1 function1, String str5, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, str2, str3, str4, function1, str5);
        if ((i & 32) != 0) {
            str5 = null;
        }
    }

    public final String getAudioHostURL() {
        return this.audioHostURL;
    }

    public final String getAudioFallbackURL() {
        return this.audioFallbackURL;
    }

    public final String getTurnControlURL() {
        return this.turnControlURL;
    }

    public final String getSignalingURL() {
        return this.signalingURL;
    }

    public final String getIngestionURL() {
        return this.ingestionURL;
    }
}
