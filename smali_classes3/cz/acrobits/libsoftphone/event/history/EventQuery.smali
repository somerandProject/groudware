.class public Lcz/acrobits/libsoftphone/event/history/EventQuery;
.super Ljava/lang/Object;
.source "EventQuery.java"


# instance fields
.field public accountId:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public directionMask:Ljava/lang/Integer;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public eventIds:[Ljava/lang/Long;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public eventType:Ljava/lang/Class;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/libsoftphone/event/Event;",
            ">;"
        }
    .end annotation
.end field

.field public hidden:Ljava/lang/Boolean;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public newerThan:Lcz/acrobits/libsoftphone/event/Timestamp;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public olderThan:Lcz/acrobits/libsoftphone/event/Timestamp;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public remoteUserPattern:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public streamKey:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 23
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 27
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->streamKey:Ljava/lang/String;

    .line 31
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventType:Ljava/lang/Class;

    .line 35
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->newerThan:Lcz/acrobits/libsoftphone/event/Timestamp;

    .line 39
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->olderThan:Lcz/acrobits/libsoftphone/event/Timestamp;

    .line 43
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventIds:[Ljava/lang/Long;

    .line 47
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->accountId:Ljava/lang/String;

    .line 56
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->directionMask:Ljava/lang/Integer;

    .line 60
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->hidden:Ljava/lang/Boolean;

    .line 69
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->remoteUserPattern:Ljava/lang/String;

    return-void
.end method
