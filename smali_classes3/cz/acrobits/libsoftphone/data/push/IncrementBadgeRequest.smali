.class public Lcz/acrobits/libsoftphone/data/push/IncrementBadgeRequest;
.super Ljava/lang/Object;
.source "IncrementBadgeRequest.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/data/push/BadgeOperation;


# instance fields
.field private count:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method private constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 15
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getCount()I
    .locals 1

    .line 25
    iget v0, p0, Lcz/acrobits/libsoftphone/data/push/IncrementBadgeRequest;->count:I

    return v0
.end method
