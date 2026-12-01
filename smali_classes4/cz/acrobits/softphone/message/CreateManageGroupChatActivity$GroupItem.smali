.class public Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;
.super Ljava/lang/Object;
.source "CreateManageGroupChatActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "GroupItem"
.end annotation


# static fields
.field public static final DELETE_GROUP:I = 0x5

.field public static final GROUP_DESC:I = 0x1

.field public static final GROUP_NAME:I = 0x0

.field public static final LEAVE_GROUP:I = 0x4

.field public static final MEMBER_COUNT:I = 0x2

.field public static final PARTICIPANT:I = 0x3


# instance fields
.field private mParticipantPosition:I

.field private final mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

.field private mViewText:Ljava/lang/String;

.field private final mViewType:I


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;I)V
    .locals 0

    .line 822
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 823
    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 824
    iput-object p2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->mViewText:Ljava/lang/String;

    .line 825
    iput p3, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->mViewType:I

    return-void
.end method


# virtual methods
.method public getParticipantPosition()I
    .locals 1

    .line 853
    iget v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->mParticipantPosition:I

    return v0
.end method

.method public getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;
    .locals 1

    .line 832
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    return-object v0
.end method

.method public getViewText()Ljava/lang/String;
    .locals 1

    .line 839
    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->mViewText:Ljava/lang/String;

    return-object v0
.end method

.method public getViewType()I
    .locals 1

    .line 846
    iget v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->mViewType:I

    return v0
.end method

.method public setParticipantPosition(I)V
    .locals 0

    .line 867
    iput p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->mParticipantPosition:I

    return-void
.end method

.method public setViewText(Ljava/lang/String;)V
    .locals 0

    .line 860
    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$GroupItem;->mViewText:Ljava/lang/String;

    return-void
.end method
