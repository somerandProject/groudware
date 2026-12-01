.class public abstract Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;
.super Landroid/app/Service;
.source "ServiceBundle.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/process/ServiceBundle;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x409
    name = "ServiceBase"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 34
    invoke-direct {p0}, Landroid/app/Service;-><init>()V

    return-void
.end method


# virtual methods
.method public final onBind(Landroid/content/Intent;)Landroid/os/IBinder;
    .locals 0

    .line 42
    new-instance p1, Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBinder;

    invoke-direct {p1, p0}, Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBinder;-><init>(Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;)V

    return-object p1
.end method
