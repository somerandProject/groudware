.class public Lcz/acrobits/libsoftphone/event/history/EventPaging;
.super Ljava/lang/Object;
.source "EventPaging.java"


# instance fields
.field public after:Lcz/acrobits/libsoftphone/event/Event;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public before:Lcz/acrobits/libsoftphone/event/Event;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public limit:Ljava/lang/Integer;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public newerThan:Lcz/acrobits/libsoftphone/event/Timestamp;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public offset:Ljava/lang/Integer;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public olderThan:Lcz/acrobits/libsoftphone/event/Timestamp;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public order:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 2

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 31
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventPaging;->offset:Ljava/lang/Integer;

    .line 35
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventPaging;->limit:Ljava/lang/Integer;

    const/4 v1, 0x1

    .line 39
    iput v1, p0, Lcz/acrobits/libsoftphone/event/history/EventPaging;->order:I

    .line 48
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventPaging;->newerThan:Lcz/acrobits/libsoftphone/event/Timestamp;

    .line 57
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventPaging;->olderThan:Lcz/acrobits/libsoftphone/event/Timestamp;

    .line 66
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventPaging;->before:Lcz/acrobits/libsoftphone/event/Event;

    .line 75
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventPaging;->after:Lcz/acrobits/libsoftphone/event/Event;

    return-void
.end method
