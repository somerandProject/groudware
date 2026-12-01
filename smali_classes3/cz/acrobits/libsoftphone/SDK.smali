.class public final Lcz/acrobits/libsoftphone/SDK;
.super Ljava/lang/Object;
.source "SDK.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/SDK$Feature;,
        Lcz/acrobits/libsoftphone/SDK$UnsupportedFeatureException;,
        Lcz/acrobits/libsoftphone/SDK$Requires;
    }
.end annotation


# static fields
.field public static final build:I

.field public static final cpuVersion:Ljava/lang/String;

.field public static final debug:Z

.field public static final features:[Lcz/acrobits/libsoftphone/SDK$Feature;

.field public static final multipleAccountsEnabled:Z


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 37
    invoke-static {}, Lcz/acrobits/libsoftphone/SDK;->getBuild()I

    move-result v0

    sput v0, Lcz/acrobits/libsoftphone/SDK;->build:I

    .line 40
    invoke-static {}, Lcz/acrobits/libsoftphone/SDK;->getCpuVersion()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/SDK;->cpuVersion:Ljava/lang/String;

    .line 43
    invoke-static {}, Lcz/acrobits/libsoftphone/SDK;->isDebug()Z

    move-result v0

    sput-boolean v0, Lcz/acrobits/libsoftphone/SDK;->debug:Z

    .line 46
    invoke-static {}, Lcz/acrobits/libsoftphone/SDK;->getFeatures()[Lcz/acrobits/libsoftphone/SDK$Feature;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/SDK;->features:[Lcz/acrobits/libsoftphone/SDK$Feature;

    .line 48
    invoke-static {}, Lcz/acrobits/libsoftphone/SDK;->getFeatures()[Lcz/acrobits/libsoftphone/SDK$Feature;

    move-result-object v0

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/SDK$$ExternalSyntheticLambda0;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    sput-boolean v0, Lcz/acrobits/libsoftphone/SDK;->multipleAccountsEnabled:Z

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private static native getBuild()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private static native getCpuVersion()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private static native getFeatures()[Lcz/acrobits/libsoftphone/SDK$Feature;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private static native isDebug()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method static synthetic lambda$static$0(Lcz/acrobits/libsoftphone/SDK$Feature;)Z
    .locals 1

    .line 48
    sget-object v0, Lcz/acrobits/libsoftphone/SDK$Feature;->MultipleAccounts:Lcz/acrobits/libsoftphone/SDK$Feature;

    if-ne p0, v0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method
