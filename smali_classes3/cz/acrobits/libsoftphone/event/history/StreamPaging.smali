.class public Lcz/acrobits/libsoftphone/event/history/StreamPaging;
.super Ljava/lang/Object;
.source "StreamPaging.java"


# instance fields
.field public limit:Ljava/lang/Integer;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public offset:Ljava/lang/Integer;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public order:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 23
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/StreamPaging;->offset:Ljava/lang/Integer;

    .line 27
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/StreamPaging;->limit:Ljava/lang/Integer;

    const/4 v0, 0x1

    .line 31
    iput v0, p0, Lcz/acrobits/libsoftphone/event/history/StreamPaging;->order:I

    return-void
.end method
