.class public Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$Params;
.super Ljava/lang/Object;
.source "RecentConversationsActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Params"
.end annotation


# instance fields
.field final mForwardMessage:Z

.field final mMessageIds:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/Long;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method constructor <init>(ZLjava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(Z",
            "Ljava/util/List<",
            "Ljava/lang/Long;",
            ">;)V"
        }
    .end annotation

    .line 101
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 102
    iput-boolean p1, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$Params;->mForwardMessage:Z

    .line 103
    iput-object p2, p0, Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$Params;->mMessageIds:Ljava/util/List;

    return-void
.end method
