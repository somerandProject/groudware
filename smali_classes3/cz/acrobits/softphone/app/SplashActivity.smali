.class public Lcz/acrobits/softphone/app/SplashActivity;
.super Lcz/acrobits/app/Activity;
.source "SplashActivity.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 11
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    return-void
.end method


# virtual methods
.method protected onCreate(Landroid/os/Bundle;)V
    .locals 0

    .line 21
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 22
    invoke-static {p0}, Landroidx/core/splashscreen/SplashScreen;->installSplashScreen(Landroid/app/Activity;)Landroidx/core/splashscreen/SplashScreen;

    .line 23
    invoke-static {p0}, Lcz/acrobits/app/Application;->startBaseUI(Lcz/acrobits/app/Activity;)V

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SplashActivity;->finish()V

    return-void
.end method
