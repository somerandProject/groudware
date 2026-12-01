.class public final Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBinder;
.super Landroid/os/Binder;
.source "ServiceBundle.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/process/ServiceBundle;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "ServiceBinder"
.end annotation


# instance fields
.field private final mInstance:Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;)V
    .locals 0

    .line 21
    invoke-direct {p0}, Landroid/os/Binder;-><init>()V

    .line 22
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBinder;->mInstance:Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;

    return-void
.end method


# virtual methods
.method public getInstance()Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;
    .locals 1

    .line 29
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBinder;->mInstance:Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;

    return-object v0
.end method
