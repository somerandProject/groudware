.class public Lcz/acrobits/softphone/contact/AuthenticationService;
.super Landroid/app/Service;
.source "AuthenticationService.java"


# instance fields
.field private mAuthenticator:Lcz/acrobits/softphone/contact/Authenticator;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 8
    invoke-direct {p0}, Landroid/app/Service;-><init>()V

    return-void
.end method


# virtual methods
.method public onBind(Landroid/content/Intent;)Landroid/os/IBinder;
    .locals 0

    .line 26
    iget-object p1, p0, Lcz/acrobits/softphone/contact/AuthenticationService;->mAuthenticator:Lcz/acrobits/softphone/contact/Authenticator;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/Authenticator;->getIBinder()Landroid/os/IBinder;

    move-result-object p1

    return-object p1
.end method

.method public onCreate()V
    .locals 1

    .line 18
    new-instance v0, Lcz/acrobits/softphone/contact/Authenticator;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/contact/Authenticator;-><init>(Landroid/content/Context;)V

    iput-object v0, p0, Lcz/acrobits/softphone/contact/AuthenticationService;->mAuthenticator:Lcz/acrobits/softphone/contact/Authenticator;

    return-void
.end method
