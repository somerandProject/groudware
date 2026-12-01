.class public Lcz/acrobits/commons/tasks/ConcurrentCompat$Api24;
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
    name = "Api24"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public commonPool()Ljava/util/concurrent/ForkJoinPool;
    .locals 1

    .line 31
    invoke-static {}, Ljava/util/concurrent/ForkJoinPool;->commonPool()Ljava/util/concurrent/ForkJoinPool;

    move-result-object v0

    return-object v0
.end method
