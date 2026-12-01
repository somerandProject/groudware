.class public final Lcz/acrobits/libsoftphone/internal/Alarm$Service;
.super Landroid/app/Service;
.source "Alarm.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/Alarm;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Service"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/Alarm$Service$Connection;
    }
.end annotation


# instance fields
.field public final mBinder:Landroid/os/Binder;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 60
    invoke-direct {p0}, Landroid/app/Service;-><init>()V

    .line 83
    new-instance v0, Landroid/os/Binder;

    invoke-direct {v0}, Landroid/os/Binder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$Service;->mBinder:Landroid/os/Binder;

    return-void
.end method


# virtual methods
.method public onBind(Landroid/content/Intent;)Landroid/os/IBinder;
    .locals 0

    .line 90
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/Alarm$Service;->mBinder:Landroid/os/Binder;

    return-object p1
.end method
