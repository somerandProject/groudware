.class public final Lcz/acrobits/libsoftphone/index/IndexQuery$Or;
.super Lcz/acrobits/libsoftphone/index/IndexQuery$Operator;
.source "IndexQuery.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/index/IndexQuery;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Or"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 83
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/index/IndexQuery$Operator;-><init>()V

    .line 84
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/index/IndexQuery$Or;->construct()V

    return-void
.end method

.method private native construct()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
