.class public Lcz/acrobits/libsoftphone/data/push/ActionRequest;
.super Ljava/lang/Object;
.source "ActionRequest.java"


# instance fields
.field private appPath:Ljava/lang/String;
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
.method public getAppPath()Ljava/lang/String;
    .locals 1

    .line 25
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/push/ActionRequest;->appPath:Ljava/lang/String;

    return-object v0
.end method
