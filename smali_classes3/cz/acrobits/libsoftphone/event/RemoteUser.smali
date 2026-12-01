.class public final Lcz/acrobits/libsoftphone/event/RemoteUser;
.super Lcz/acrobits/ali/Pointer;
.source "RemoteUser.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/RemoteUser$Attributes;
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 39
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 40
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->construct()V

    return-void
.end method

.method private constructor <init>(Ljava/lang/Void;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 53
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    return-void
.end method

.method private native construct()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native copyAsNew()Lcz/acrobits/libsoftphone/event/RemoteUser;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getAttribute(Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getBuddyUri()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getContactLabel()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getDeliveryStatus()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getDisplayName()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getExternalId()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getGenericUri()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getOriginalTransportUri()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getQuickDialRecordId()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getTimeDelivered()Lcz/acrobits/libsoftphone/event/Timestamp;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getTimeRead()Lcz/acrobits/libsoftphone/event/Timestamp;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getTimeSent()Lcz/acrobits/libsoftphone/event/Timestamp;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getTransportUri()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public removeAttribute(Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x0

    .line 317
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public native setAttribute(Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setBuddyUri(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setContactId(Lcz/acrobits/libsoftphone/contacts/ContactId;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setContactLabel(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setDeliveryStatus(I)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setDisplayName(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setExternalId(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setGenericUri(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setQuickDialRecordId(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setTimeDelivered(Lcz/acrobits/libsoftphone/event/Timestamp;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setTimeRead(Lcz/acrobits/libsoftphone/event/Timestamp;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setTimeSent(Lcz/acrobits/libsoftphone/event/Timestamp;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setTransportUri(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native toStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
