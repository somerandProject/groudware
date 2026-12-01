.class public final Lcz/acrobits/libsoftphone/event/history/StreamQuery;
.super Ljava/lang/Object;
.source "StreamQuery.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/history/StreamQuery$State;
    }
.end annotation


# instance fields
.field public lastActivityAfter:Lcz/acrobits/libsoftphone/event/Timestamp;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public lastActivityBefore:Lcz/acrobits/libsoftphone/event/Timestamp;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public state:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public withParties:[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public withStreamKeys:[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public withoutStreamKeys:[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 71
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->withStreamKeys:[Ljava/lang/String;

    .line 75
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->withoutStreamKeys:[Ljava/lang/String;

    .line 82
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->lastActivityAfter:Lcz/acrobits/libsoftphone/event/Timestamp;

    .line 89
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->lastActivityBefore:Lcz/acrobits/libsoftphone/event/Timestamp;

    .line 93
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->withParties:[Ljava/lang/String;

    const/4 v0, 0x0

    .line 97
    iput v0, p0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->state:I

    return-void
.end method

.method public static native legacyCallHistoryStreamKey()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
