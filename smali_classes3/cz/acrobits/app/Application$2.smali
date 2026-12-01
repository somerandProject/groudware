.class Lcz/acrobits/app/Application$2;
.super Ljava/lang/Object;
.source "Application.java"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/app/Application;->startPeriodicStandbyBucketLogger()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/app/Application;

.field final synthetic val$handler:Landroid/os/Handler;


# direct methods
.method constructor <init>(Lcz/acrobits/app/Application;Landroid/os/Handler;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 819
    iput-object p1, p0, Lcz/acrobits/app/Application$2;->this$0:Lcz/acrobits/app/Application;

    iput-object p2, p0, Lcz/acrobits/app/Application$2;->val$handler:Landroid/os/Handler;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public run()V
    .locals 3

    .line 825
    iget-object v0, p0, Lcz/acrobits/app/Application$2;->this$0:Lcz/acrobits/app/Application;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->logLast10Minutes(Landroid/content/Context;)V

    .line 826
    iget-object v0, p0, Lcz/acrobits/app/Application$2;->val$handler:Landroid/os/Handler;

    const-wide/32 v1, 0x927c0

    invoke-virtual {v0, p0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method
