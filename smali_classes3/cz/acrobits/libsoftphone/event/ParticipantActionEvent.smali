.class public final Lcz/acrobits/libsoftphone/event/ParticipantActionEvent;
.super Lcz/acrobits/libsoftphone/event/Event;
.source "ParticipantActionEvent.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/ParticipantActionEvent$Attributes;
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 36
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/Event;-><init>()V

    .line 37
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/ParticipantActionEvent;->construct()V

    return-void
.end method

.method private constructor <init>(Ljava/lang/Void;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 50
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/Event;-><init>()V

    return-void
.end method

.method private native construct()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
