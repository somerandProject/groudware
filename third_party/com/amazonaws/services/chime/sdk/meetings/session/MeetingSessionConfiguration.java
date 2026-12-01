package com.amazonaws.services.chime.sdk.meetings.session;

import com.amazonaws.services.chime.sdk.meetings.utils.DefaultModality;
import com.amazonaws.services.chime.sdk.meetings.utils.ModalityType;
import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.FunctionReference;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Reflection;
import kotlin.reflect.KDeclarationContainer;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0011\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B@\b\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012'\b\u0002\u0010\u0006\u001a!\u0012\u0013\u0012\u00110\b¢\u0006\f\b\t\u0012\b\b\n\u0012\u0004\b\b(\u000b\u0012\u0004\u0012\u00020\b0\u0007j\u0002`\f¢\u0006\u0002\u0010\rB\u001f\b\u0016\u0012\u0006\u0010\u000e\u001a\u00020\b\u0012\u0006\u0010\u000f\u001a\u00020\u0010\u0012\u0006\u0010\u0011\u001a\u00020\u0012¢\u0006\u0002\u0010\u0013B'\u0012\u0006\u0010\u000e\u001a\u00020\b\u0012\b\u0010\u0014\u001a\u0004\u0018\u00010\b\u0012\u0006\u0010\u000f\u001a\u00020\u0010\u0012\u0006\u0010\u0011\u001a\u00020\u0012¢\u0006\u0002\u0010\u0015J\t\u0010\u001d\u001a\u00020\bHÆ\u0003J\u000b\u0010\u001e\u001a\u0004\u0018\u00010\bHÆ\u0003J\t\u0010\u001f\u001a\u00020\u0010HÆ\u0003J\t\u0010 \u001a\u00020\u0012HÆ\u0003J3\u0010!\u001a\u00020\u00002\b\b\u0002\u0010\u000e\u001a\u00020\b2\n\b\u0002\u0010\u0014\u001a\u0004\u0018\u00010\b2\b\b\u0002\u0010\u000f\u001a\u00020\u00102\b\b\u0002\u0010\u0011\u001a\u00020\u0012HÆ\u0001J\u0006\u0010\"\u001a\u00020\u0000J\u0013\u0010#\u001a\u00020$2\b\u0010%\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010&\u001a\u00020'HÖ\u0001J\t\u0010(\u001a\u00020\bHÖ\u0001R\u0011\u0010\u000f\u001a\u00020\u0010¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017R\u0013\u0010\u0014\u001a\u0004\u0018\u00010\b¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0019R\u0011\u0010\u000e\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u0019R\u0011\u0010\u0011\u001a\u00020\u0012¢\u0006\b\n\u0000\u001a\u0004\b\u001b\u0010\u001c¨\u0006)"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;", "", "createMeetingResponse", "Lcom/amazonaws/services/chime/sdk/meetings/session/CreateMeetingResponse;", "createAttendeeResponse", "Lcom/amazonaws/services/chime/sdk/meetings/session/CreateAttendeeResponse;", "urlRewriter", "Lkotlin/Function1;", "", "Lkotlin/ParameterName;", "name", "url", "Lcom/amazonaws/services/chime/sdk/meetings/session/URLRewriter;", "(Lcom/amazonaws/services/chime/sdk/meetings/session/CreateMeetingResponse;Lcom/amazonaws/services/chime/sdk/meetings/session/CreateAttendeeResponse;Lkotlin/jvm/functions/Function1;)V", "meetingId", "credentials", "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;", "urls", "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;", "(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;)V", "externalMeetingId", "(Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;)V", "getCredentials", "()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;", "getExternalMeetingId", "()Ljava/lang/String;", "getMeetingId", "getUrls", "()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;", "component1", "component2", "component3", "component4", "copy", "createContentShareMeetingSessionConfiguration", "equals", "", "other", "hashCode", "", "toString", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class MeetingSessionConfiguration {
    private final MeetingSessionCredentials credentials;
    private final String externalMeetingId;
    private final String meetingId;
    private final MeetingSessionURLs urls;

    public MeetingSessionConfiguration(CreateMeetingResponse createMeetingResponse, CreateAttendeeResponse createAttendeeResponse) {
        this(createMeetingResponse, createAttendeeResponse, null, 4, null);
    }

    public static MeetingSessionConfiguration copy$default(MeetingSessionConfiguration meetingSessionConfiguration, String str, String str2, MeetingSessionCredentials meetingSessionCredentials, MeetingSessionURLs meetingSessionURLs, int i, Object obj) {
        if ((i & 1) != 0) {
            str = meetingSessionConfiguration.meetingId;
        }
        if ((i & 2) != 0) {
            str2 = meetingSessionConfiguration.externalMeetingId;
        }
        if ((i & 4) != 0) {
            meetingSessionCredentials = meetingSessionConfiguration.credentials;
        }
        if ((i & 8) != 0) {
            meetingSessionURLs = meetingSessionConfiguration.urls;
        }
        return meetingSessionConfiguration.copy(str, str2, meetingSessionCredentials, meetingSessionURLs);
    }

    public final String getMeetingId() {
        return this.meetingId;
    }

    public final String getExternalMeetingId() {
        return this.externalMeetingId;
    }

    public final MeetingSessionCredentials getCredentials() {
        return this.credentials;
    }

    public final MeetingSessionURLs getUrls() {
        return this.urls;
    }

    public final MeetingSessionConfiguration copy(String meetingId, String externalMeetingId, MeetingSessionCredentials credentials, MeetingSessionURLs urls) {
        Intrinsics.checkParameterIsNotNull(meetingId, "meetingId");
        Intrinsics.checkParameterIsNotNull(credentials, "credentials");
        Intrinsics.checkParameterIsNotNull(urls, "urls");
        return new MeetingSessionConfiguration(meetingId, externalMeetingId, credentials, urls);
    }

    public boolean equals(Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof MeetingSessionConfiguration)) {
            return false;
        }
        MeetingSessionConfiguration meetingSessionConfiguration = (MeetingSessionConfiguration) other;
        return Intrinsics.areEqual(this.meetingId, meetingSessionConfiguration.meetingId) && Intrinsics.areEqual(this.externalMeetingId, meetingSessionConfiguration.externalMeetingId) && Intrinsics.areEqual(this.credentials, meetingSessionConfiguration.credentials) && Intrinsics.areEqual(this.urls, meetingSessionConfiguration.urls);
    }

    public int hashCode() {
        String str = this.meetingId;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        String str2 = this.externalMeetingId;
        int hashCode2 = (hashCode + (str2 != null ? str2.hashCode() : 0)) * 31;
        MeetingSessionCredentials meetingSessionCredentials = this.credentials;
        int hashCode3 = (hashCode2 + (meetingSessionCredentials != null ? meetingSessionCredentials.hashCode() : 0)) * 31;
        MeetingSessionURLs meetingSessionURLs = this.urls;
        return hashCode3 + (meetingSessionURLs != null ? meetingSessionURLs.hashCode() : 0);
    }

    public String toString() {
        return "MeetingSessionConfiguration(meetingId=" + this.meetingId + ", externalMeetingId=" + this.externalMeetingId + ", credentials=" + this.credentials + ", urls=" + this.urls + ")";
    }

    public MeetingSessionConfiguration(String meetingId, String str, MeetingSessionCredentials credentials, MeetingSessionURLs urls) {
        Intrinsics.checkParameterIsNotNull(meetingId, "meetingId");
        Intrinsics.checkParameterIsNotNull(credentials, "credentials");
        Intrinsics.checkParameterIsNotNull(urls, "urls");
        this.meetingId = meetingId;
        this.externalMeetingId = str;
        this.credentials = credentials;
        this.urls = urls;
    }

    public final String getMeetingId() {
        return this.meetingId;
    }

    public final String getExternalMeetingId() {
        return this.externalMeetingId;
    }

    public final MeetingSessionCredentials getCredentials() {
        return this.credentials;
    }

    public final MeetingSessionURLs getUrls() {
        return this.urls;
    }

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0010\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0010\u0000\u001a\u00020\u00012\u0015\u0010\u0002\u001a\u00110\u0001¢\u0006\f\b\u0003\u0012\b\b\u0004\u0012\u0004\b\b(\u0005¢\u0006\u0002\b\u0006"}, d2 = {"<anonymous>", "", "p1", "Lkotlin/ParameterName;", "name", "url", "invoke"}, k = 3, mv = {1, 1, 16})
    static final class AnonymousClass1 extends FunctionReference implements Function1<String, String> {
        public static final AnonymousClass1 INSTANCE = new AnonymousClass1();

        AnonymousClass1() {
            super(1);
        }

        @Override
        public final String getName() {
            return "defaultUrlRewriter";
        }

        @Override
        public final KDeclarationContainer getOwner() {
            return Reflection.getOrCreateKotlinPackage(URLRewriterKt.class, "amazon-chime-sdk_release");
        }

        @Override
        public final String getSignature() {
            return "defaultUrlRewriter(Ljava/lang/String;)Ljava/lang/String;";
        }

        @Override
        public final String invoke(String p1) {
            Intrinsics.checkParameterIsNotNull(p1, "p1");
            return URLRewriterKt.defaultUrlRewriter(p1);
        }
    }

    public MeetingSessionConfiguration(CreateMeetingResponse createMeetingResponse, CreateAttendeeResponse createAttendeeResponse, AnonymousClass1 anonymousClass1, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(createMeetingResponse, createAttendeeResponse, (Function1<? super String, String>) ((i & 4) != 0 ? AnonymousClass1.INSTANCE : anonymousClass1));
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public MeetingSessionConfiguration(CreateMeetingResponse createMeetingResponse, CreateAttendeeResponse createAttendeeResponse, Function1<? super String, String> urlRewriter) {
        this(createMeetingResponse.getMeeting().getMeetingId(), createMeetingResponse.getMeeting().getExternalMeetingId(), new MeetingSessionCredentials(createAttendeeResponse.getAttendee().getAttendeeId(), createAttendeeResponse.getAttendee().getExternalUserId(), createAttendeeResponse.getAttendee().getJoinToken()), new MeetingSessionURLs(createMeetingResponse.getMeeting().getMediaPlacement().getAudioFallbackUrl(), createMeetingResponse.getMeeting().getMediaPlacement().getAudioHostUrl(), createMeetingResponse.getMeeting().getMediaPlacement().getTurnControlUrl(), createMeetingResponse.getMeeting().getMediaPlacement().getSignalingUrl(), urlRewriter, createMeetingResponse.getMeeting().getMediaPlacement().getEventIngestionUrl()));
        Intrinsics.checkParameterIsNotNull(createMeetingResponse, "createMeetingResponse");
        Intrinsics.checkParameterIsNotNull(createAttendeeResponse, "createAttendeeResponse");
        Intrinsics.checkParameterIsNotNull(urlRewriter, "urlRewriter");
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public MeetingSessionConfiguration(String meetingId, MeetingSessionCredentials credentials, MeetingSessionURLs urls) {
        this(meetingId, null, credentials, urls);
        Intrinsics.checkParameterIsNotNull(meetingId, "meetingId");
        Intrinsics.checkParameterIsNotNull(credentials, "credentials");
        Intrinsics.checkParameterIsNotNull(urls, "urls");
    }

    public final MeetingSessionConfiguration createContentShareMeetingSessionConfiguration() {
        String str = DefaultModality.MODALITY_SEPARATOR + ModalityType.Content.getValue();
        return new MeetingSessionConfiguration(this.meetingId, this.externalMeetingId, new MeetingSessionCredentials(this.credentials.getAttendeeId() + str, this.credentials.getExternalUserId(), this.credentials.getJoinToken() + str), this.urls);
    }
}
