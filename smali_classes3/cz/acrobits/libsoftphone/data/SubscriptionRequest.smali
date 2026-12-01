.class public Lcz/acrobits/libsoftphone/data/SubscriptionRequest;
.super Ljava/lang/Object;
.source "SubscriptionRequest.java"


# instance fields
.field public accept:[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public eventPackage:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public requestUri:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public supported:[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public to:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 22
    iput-object v0, p0, Lcz/acrobits/libsoftphone/data/SubscriptionRequest;->requestUri:Ljava/lang/String;

    .line 26
    iput-object v0, p0, Lcz/acrobits/libsoftphone/data/SubscriptionRequest;->to:Ljava/lang/String;

    .line 30
    iput-object v0, p0, Lcz/acrobits/libsoftphone/data/SubscriptionRequest;->eventPackage:Ljava/lang/String;

    .line 34
    iput-object v0, p0, Lcz/acrobits/libsoftphone/data/SubscriptionRequest;->accept:[Ljava/lang/String;

    .line 38
    iput-object v0, p0, Lcz/acrobits/libsoftphone/data/SubscriptionRequest;->supported:[Ljava/lang/String;

    return-void
.end method
