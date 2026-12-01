.class public Lcz/acrobits/softphone/aliengroundwire/app/GroundwireApplication;
.super Lcz/acrobits/softphone/app/SoftphoneApplication;
.source "GroundwireApplication.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 15
    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;-><init>()V

    return-void
.end method

.method public static instance()Lcz/acrobits/softphone/aliengroundwire/app/GroundwireApplication;
    .locals 1

    .line 29
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/aliengroundwire/app/GroundwireApplication;

    return-object v0
.end method


# virtual methods
.method public native createContext(Lcz/acrobits/ali/Xml;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method protected onContextCreated()V
    .locals 3

    .line 37
    invoke-super {p0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->onContextCreated()V

    .line 39
    invoke-static {}, Lcz/acrobits/softphone/aliengroundwire/content/GroundwireContext;->instance()Lcz/acrobits/softphone/aliengroundwire/content/GroundwireContext;

    move-result-object v0

    const v1, 0x7f110519

    .line 40
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/aliengroundwire/app/GroundwireApplication;->getString(I)Ljava/lang/String;

    move-result-object v1

    .line 41
    iget-object v2, v0, Lcz/acrobits/softphone/aliengroundwire/content/GroundwireContext;->googleClientId:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_0

    .line 42
    iget-object v0, v0, Lcz/acrobits/softphone/aliengroundwire/content/GroundwireContext;->googleClientId:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method
