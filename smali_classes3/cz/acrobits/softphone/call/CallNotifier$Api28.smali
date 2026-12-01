.class Lcz/acrobits/softphone/call/CallNotifier$Api28;
.super Lcz/acrobits/softphone/call/CallNotifier$Api23;
.source "CallNotifier.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/CallNotifier;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Api28"
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 1

    const/4 v0, 0x0

    .line 121
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/CallNotifier$Api23;-><init>(Lcz/acrobits/softphone/call/CallNotifier$Api23-IA;)V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/softphone/call/CallNotifier$Api28-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/call/CallNotifier$Api28;-><init>()V

    return-void
.end method


# virtual methods
.method public shouldShowCallScreen()Z
    .locals 1

    .line 129
    invoke-super {p0}, Lcz/acrobits/softphone/call/CallNotifier$Api23;->shouldShowCallScreen()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 130
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallNotifier$Api28;->isAppInBackground()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/softphone/call/util/CallUtil;->shouldShowCallScreen()Z

    move-result v0

    if-eqz v0, :cond_1

    :cond_0
    const/4 v0, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public shouldShowRingingCallNotification()Z
    .locals 1

    .line 138
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallNotifier$Api28;->isAppInBackground()Z

    move-result v0

    if-eqz v0, :cond_0

    const-class v0, Lcz/acrobits/telecom/PhoneAccountService;

    .line 139
    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/telecom/PhoneAccountService;

    invoke-interface {v0}, Lcz/acrobits/telecom/PhoneAccountService;->shouldUseSystemCallUI()Z

    move-result v0

    if-nez v0, :cond_0

    .line 140
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallNotifier$Api28;->shouldShowCallScreen()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
