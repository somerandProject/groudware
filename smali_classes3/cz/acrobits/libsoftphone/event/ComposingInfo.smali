.class public Lcz/acrobits/libsoftphone/event/ComposingInfo;
.super Ljava/lang/Object;
.source "ComposingInfo.java"


# instance fields
.field public accountId:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public active:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public stream:Lcz/acrobits/libsoftphone/event/EventStream;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method protected constructor <init>()V
    .locals 1

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x1

    .line 14
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/event/ComposingInfo;->active:Z

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/event/EventStream;Ljava/lang/String;)V
    .locals 1

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x1

    .line 14
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/event/ComposingInfo;->active:Z

    .line 27
    iput-object p1, p0, Lcz/acrobits/libsoftphone/event/ComposingInfo;->stream:Lcz/acrobits/libsoftphone/event/EventStream;

    .line 28
    iput-object p2, p0, Lcz/acrobits/libsoftphone/event/ComposingInfo;->accountId:Ljava/lang/String;

    return-void
.end method
