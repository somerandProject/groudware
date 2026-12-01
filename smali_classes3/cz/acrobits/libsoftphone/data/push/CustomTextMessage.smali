.class public Lcz/acrobits/libsoftphone/data/push/CustomTextMessage;
.super Ljava/lang/Object;
.source "CustomTextMessage.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/data/push/MessageVariant;


# instance fields
.field private badge:Lcz/acrobits/libsoftphone/data/push/BadgeRequest;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private notification:Lcz/acrobits/libsoftphone/data/push/NotificationRequest;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method private constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 17
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getBadge()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/data/push/BadgeRequest;",
            ">;"
        }
    .end annotation

    .line 36
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/CustomTextMessage;->badge:Lcz/acrobits/libsoftphone/data/push/BadgeRequest;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public getNotification()Lcz/acrobits/libsoftphone/data/push/NotificationRequest;
    .locals 1

    .line 29
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/CustomTextMessage;->notification:Lcz/acrobits/libsoftphone/data/push/NotificationRequest;

    return-object v0
.end method
