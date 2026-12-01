.class public Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;
.super Ljava/lang/Object;
.source "MessageInfoActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessageInfoActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "StatusItem"
.end annotation


# static fields
.field public static final VIEW_TYPE_DELIVERED:I = 0x4

.field public static final VIEW_TYPE_FOOTER:I = 0x2

.field public static final VIEW_TYPE_HEADER_DELIVERED:I = 0x1

.field public static final VIEW_TYPE_HEADER_READ:I = 0x0

.field public static final VIEW_TYPE_READ:I = 0x3


# instance fields
.field private final mRemoteUser:Lcz/acrobits/libsoftphone/event/RemoteUser;

.field private final mViewText:Ljava/lang/String;

.field private final mViewType:I


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/event/RemoteUser;Ljava/lang/String;I)V
    .locals 0

    .line 317
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 318
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->mRemoteUser:Lcz/acrobits/libsoftphone/event/RemoteUser;

    .line 319
    iput-object p2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->mViewText:Ljava/lang/String;

    .line 320
    iput p3, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->mViewType:I

    return-void
.end method


# virtual methods
.method public getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;
    .locals 1

    .line 327
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->mRemoteUser:Lcz/acrobits/libsoftphone/event/RemoteUser;

    return-object v0
.end method

.method public getViewText()Ljava/lang/String;
    .locals 1

    .line 334
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->mViewText:Ljava/lang/String;

    return-object v0
.end method

.method public getViewType()I
    .locals 1

    .line 341
    iget v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->mViewType:I

    return v0
.end method
