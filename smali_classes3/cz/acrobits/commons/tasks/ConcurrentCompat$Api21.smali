.class public Lcz/acrobits/commons/tasks/ConcurrentCompat$Api21;
.super Ljava/lang/Object;
.source "ConcurrentCompat.java"

# interfaces
.implements Lcz/acrobits/commons/tasks/ConcurrentCompat;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/commons/tasks/ConcurrentCompat;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api21"
.end annotation


# static fields
.field private static final sForkJoinPool:Lcz/acrobits/commons/ref/Lazy;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/ref/Lazy<",
            "Ljava/util/concurrent/ForkJoinPool;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 16
    sget-object v0, Lcz/acrobits/commons/tasks/ConcurrentCompat$Api21$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/commons/tasks/ConcurrentCompat$Api21$$ExternalSyntheticLambda0;

    invoke-static {v0}, Lcz/acrobits/commons/ref/Lazy;->of(Lj$/util/function/Supplier;)Lcz/acrobits/commons/ref/Lazy;

    move-result-object v0

    sput-object v0, Lcz/acrobits/commons/tasks/ConcurrentCompat$Api21;->sForkJoinPool:Lcz/acrobits/commons/ref/Lazy;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public commonPool()Ljava/util/concurrent/ForkJoinPool;
    .locals 1

    .line 21
    sget-object v0, Lcz/acrobits/commons/tasks/ConcurrentCompat$Api21;->sForkJoinPool:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/concurrent/ForkJoinPool;

    return-object v0
.end method
