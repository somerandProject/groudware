.class public Lcz/acrobits/libsoftphone/event/history/CallEventQuery;
.super Lcz/acrobits/libsoftphone/event/history/EventQuery;
.source "CallEventQuery.java"


# instance fields
.field public resultMask:Ljava/lang/Integer;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public withRecording:Ljava/lang/Boolean;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public withRecordingProtected:Ljava/lang/Boolean;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 33
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/history/EventQuery;-><init>()V

    const/4 v0, 0x0

    .line 40
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->resultMask:Ljava/lang/Integer;

    .line 54
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->withRecording:Ljava/lang/Boolean;

    .line 68
    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->withRecordingProtected:Ljava/lang/Boolean;

    .line 34
    const-class v0, Lcz/acrobits/libsoftphone/event/CallEvent;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->eventType:Ljava/lang/Class;

    return-void
.end method
