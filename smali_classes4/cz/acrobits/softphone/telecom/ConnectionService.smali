.class public Lcz/acrobits/softphone/telecom/ConnectionService;
.super Lcz/acrobits/libsoftphone/telecom/ConnectionService;
.source "ConnectionService.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 7
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;-><init>()V

    return-void
.end method


# virtual methods
.method public onCreate()V
    .locals 0

    .line 15
    invoke-super {p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->onCreate()V

    .line 16
    invoke-static {}, Lcz/acrobits/app/Application;->start()V

    return-void
.end method
