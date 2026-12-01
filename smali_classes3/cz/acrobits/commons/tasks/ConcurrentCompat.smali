.class public interface abstract Lcz/acrobits/commons/tasks/ConcurrentCompat;
.super Ljava/lang/Object;
.source "ConcurrentCompat.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/commons/tasks/ConcurrentCompat$Api24;,
        Lcz/acrobits/commons/tasks/ConcurrentCompat$Api21;
    }
.end annotation


# static fields
.field public static final api:Lcz/acrobits/commons/ref/Lazy;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/ref/Lazy<",
            "Lcz/acrobits/commons/tasks/ConcurrentCompat;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 35
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x18

    if-lt v0, v1, :cond_0

    sget-object v0, Lcz/acrobits/commons/tasks/ConcurrentCompat$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/commons/tasks/ConcurrentCompat$$ExternalSyntheticLambda1;

    goto :goto_0

    :cond_0
    sget-object v0, Lcz/acrobits/commons/tasks/ConcurrentCompat$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/commons/tasks/ConcurrentCompat$$ExternalSyntheticLambda0;

    :goto_0
    invoke-static {v0}, Lcz/acrobits/commons/ref/Lazy;->of(Lj$/util/function/Supplier;)Lcz/acrobits/commons/ref/Lazy;

    move-result-object v0

    sput-object v0, Lcz/acrobits/commons/tasks/ConcurrentCompat;->api:Lcz/acrobits/commons/ref/Lazy;

    return-void
.end method


# virtual methods
.method public abstract commonPool()Ljava/util/concurrent/ForkJoinPool;
.end method
