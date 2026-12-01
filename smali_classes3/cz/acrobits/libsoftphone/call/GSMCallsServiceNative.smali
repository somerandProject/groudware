.class public final Lcz/acrobits/libsoftphone/call/GSMCallsServiceNative;
.super Ljava/lang/Object;
.source "GSMCallsServiceNative.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 10
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static deviceHasGSMCallsCapability()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 19
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->deviceHasGSMCallsCapability()Z

    move-result v0

    return v0
.end method

.method public static placeGSMCall(Ljava/lang/String;)V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 28
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x17

    if-lt v0, v1, :cond_0

    .line 30
    new-instance v0, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;

    const/4 v1, 0x0

    const-string v2, "tel"

    invoke-static {v2, p0, v1}, Landroid/net/Uri;->fromParts(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p0

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;-><init>(Landroid/net/Uri;)V

    const/4 p0, 0x1

    .line 31
    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->shouldIgnoreRedirection(Z)Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;

    move-result-object p0

    .line 32
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->build()Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;

    move-result-object p0

    .line 34
    const-class v0, Lcz/acrobits/libsoftphone/call/GSMCallsService;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/call/GSMCallsService;

    invoke-interface {v0, p0}, Lcz/acrobits/libsoftphone/call/GSMCallsService;->placeCall(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;)V

    :cond_0
    return-void
.end method
