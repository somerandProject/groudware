.class public final Lcz/acrobits/libsoftphone/index/IndexQuery$Prefix;
.super Lcz/acrobits/libsoftphone/index/IndexQuery$Value;
.source "IndexQuery.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/index/IndexQuery;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Prefix"
.end annotation


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 147
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/index/IndexQuery$Value;-><init>()V

    .line 148
    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/index/IndexQuery$Prefix;->construct(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private native construct(Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
