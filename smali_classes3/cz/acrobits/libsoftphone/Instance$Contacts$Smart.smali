.class public final Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance$Contacts;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Smart"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 1625
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native canonize(Ljava/lang/String;)Lcz/acrobits/ali/PeerAddress;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native ensureValidState()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native find(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native invite([Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/callback/InviteCallback;)Lcz/acrobits/ali/Handle;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isEnabled()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isInvitationCreatedServiceConfigured()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native list()[Lcz/acrobits/libsoftphone/contacts/ContactId;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
