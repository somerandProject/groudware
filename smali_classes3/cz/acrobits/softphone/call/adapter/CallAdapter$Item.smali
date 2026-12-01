.class public Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;
.super Ljava/lang/Object;
.source "CallAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/adapter/CallAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Item"
.end annotation


# instance fields
.field public mConference:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/lang/String;)V
    .locals 0

    .line 80
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 81
    iput-object p1, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;->mConference:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public isConference()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method
