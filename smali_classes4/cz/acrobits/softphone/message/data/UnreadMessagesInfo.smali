.class public Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;
.super Ljava/lang/Object;
.source "UnreadMessagesInfo.java"


# instance fields
.field private mConversationCount:I

.field private mIsOnlyOneConversationUnread:Z

.field private final mUnreadMessageList:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 13
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->mUnreadMessageList:Ljava/util/List;

    const/4 v0, 0x1

    .line 21
    iput-boolean v0, p0, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->mIsOnlyOneConversationUnread:Z

    return-void
.end method


# virtual methods
.method public getConversationCount()I
    .locals 1

    .line 50
    iget v0, p0, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->mConversationCount:I

    return v0
.end method

.method public getUnreadMessageList()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;"
        }
    .end annotation

    .line 36
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->mUnreadMessageList:Ljava/util/List;

    return-object v0
.end method

.method public incrementConversationCount()V
    .locals 1

    .line 28
    iget v0, p0, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->mConversationCount:I

    add-int/lit8 v0, v0, 0x1

    iput v0, p0, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->mConversationCount:I

    return-void
.end method

.method public isOnlyOneConversationUnread()Z
    .locals 1

    .line 43
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->mIsOnlyOneConversationUnread:Z

    return v0
.end method

.method public setOnlyOneConversationUnread(Z)V
    .locals 0

    .line 57
    iput-boolean p1, p0, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->mIsOnlyOneConversationUnread:Z

    return-void
.end method
