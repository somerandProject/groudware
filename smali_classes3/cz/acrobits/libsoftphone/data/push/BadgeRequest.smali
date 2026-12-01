.class public Lcz/acrobits/libsoftphone/data/push/BadgeRequest;
.super Ljava/lang/Object;
.source "BadgeRequest.java"


# instance fields
.field private channel:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private ids:[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private operation:Lcz/acrobits/libsoftphone/data/push/BadgeOperation;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private subChannel:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method private constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getChannel()Ljava/lang/String;
    .locals 1

    .line 38
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/BadgeRequest;->channel:Ljava/lang/String;

    return-object v0
.end method

.method public getIds()Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation

    .line 59
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/BadgeRequest;->ids:[Ljava/lang/String;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/data/push/BadgeRequest$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/data/push/BadgeRequest$$ExternalSyntheticLambda0;

    invoke-virtual {v0, v1}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public getOperation()Lcz/acrobits/libsoftphone/data/push/BadgeOperation;
    .locals 1

    .line 52
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/BadgeRequest;->operation:Lcz/acrobits/libsoftphone/data/push/BadgeOperation;

    return-object v0
.end method

.method public getSubChannel()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 45
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/BadgeRequest;->subChannel:Ljava/lang/String;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method
