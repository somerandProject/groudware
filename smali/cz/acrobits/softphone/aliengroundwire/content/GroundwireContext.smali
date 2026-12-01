.class public Lcz/acrobits/softphone/aliengroundwire/content/GroundwireContext;
.super Lcz/acrobits/softphone/content/SoftphoneGuiContext;
.source "GroundwireContext.java"


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 21
    invoke-direct {p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;-><init>()V

    return-void
.end method

.method public static getLibraryVersion()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "6.4.26"

    return-object v0
.end method

.method public static instance()Lcz/acrobits/softphone/aliengroundwire/content/GroundwireContext;
    .locals 1

    .line 32
    const-class v0, Lcz/acrobits/softphone/aliengroundwire/content/GroundwireContext;

    invoke-static {v0}, Lcz/acrobits/softphone/aliengroundwire/content/GroundwireContext;->instance(Ljava/lang/Class;)Lcz/acrobits/content/GuiContext;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/aliengroundwire/content/GroundwireContext;

    return-object v0
.end method


# virtual methods
.method protected overrideDefaults()V
    .locals 2

    .line 40
    invoke-super {p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->overrideDefaults()V

    .line 41
    iget-object v0, p0, Lcz/acrobits/softphone/aliengroundwire/content/GroundwireContext;->isBusiness:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const/4 v1, 0x1

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->overrideDefault(Ljava/lang/Object;)V

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/aliengroundwire/content/GroundwireContext;->checkForVoiceMail:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->overrideDefault(Ljava/lang/Object;)V

    .line 43
    iget-object v0, p0, Lcz/acrobits/softphone/aliengroundwire/content/GroundwireContext;->collectDiagnosticData:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->overrideDefault(Ljava/lang/Object;)V

    return-void
.end method
