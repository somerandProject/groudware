.class public Lcz/acrobits/libsoftphone/data/push/NotificationRequest;
.super Ljava/lang/Object;
.source "NotificationRequest.java"


# instance fields
.field private action:Lcz/acrobits/libsoftphone/data/push/ActionRequest;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private from:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private message:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private priority:Lcz/acrobits/libsoftphone/data/push/NotificationRequestPriority;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private subTitle:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private title:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method private constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getAction()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/data/push/ActionRequest;",
            ">;"
        }
    .end annotation

    .line 71
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/NotificationRequest;->action:Lcz/acrobits/libsoftphone/data/push/ActionRequest;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public getFrom()Ljava/lang/String;
    .locals 1

    .line 64
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/NotificationRequest;->from:Ljava/lang/String;

    return-object v0
.end method

.method public getMessage()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 57
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/NotificationRequest;->message:Ljava/lang/String;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public getPriority()Lcz/acrobits/libsoftphone/data/push/NotificationRequestPriority;
    .locals 1

    .line 78
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/NotificationRequest;->priority:Lcz/acrobits/libsoftphone/data/push/NotificationRequestPriority;

    return-object v0
.end method

.method public getSubTitle()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 50
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/NotificationRequest;->subTitle:Ljava/lang/String;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public getTitle()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 43
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/NotificationRequest;->title:Ljava/lang/String;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method
