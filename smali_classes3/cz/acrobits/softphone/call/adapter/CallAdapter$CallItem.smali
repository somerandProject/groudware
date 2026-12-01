.class public Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;
.super Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;
.source "CallAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/adapter/CallAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "CallItem"
.end annotation


# instance fields
.field public mEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

.field public mHeld:Z


# direct methods
.method public constructor <init>(Ljava/lang/String;)V
    .locals 0

    .line 103
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;-><init>(Ljava/lang/String;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
    .locals 0

    .line 110
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;-><init>(Ljava/lang/String;)V

    .line 111
    iput-object p2, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;->mEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 112
    iput-boolean p3, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;->mHeld:Z

    return-void
.end method


# virtual methods
.method public isConference()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method
