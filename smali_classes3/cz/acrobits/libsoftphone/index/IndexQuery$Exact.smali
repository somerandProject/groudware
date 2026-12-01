.class public final Lcz/acrobits/libsoftphone/index/IndexQuery$Exact;
.super Lcz/acrobits/libsoftphone/index/IndexQuery$Value;
.source "IndexQuery.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/index/IndexQuery;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Exact"
.end annotation


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 112
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/index/IndexQuery$Value;-><init>()V

    .line 113
    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/index/IndexQuery$Exact;->construct(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private native construct(Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
