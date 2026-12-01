.class public Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract;
.super Landroidx/activity/result/contract/ActivityResultContract;
.source "RecentConversationsActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/RecentConversationsActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Contract"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$Params;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/activity/result/contract/ActivityResultContract<",
        "Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$Params;",
        "Ljava/lang/String;",
        ">;"
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 68
    invoke-direct {p0}, Landroidx/activity/result/contract/ActivityResultContract;-><init>()V

    return-void
.end method


# virtual methods
.method public createIntent(Landroid/content/Context;Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$Params;)Landroid/content/Intent;
    .locals 2

    .line 77
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/message/RecentConversationsActivity;

    invoke-direct {v0, p1, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    iget-boolean p1, p2, Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$Params;->mForwardMessage:Z

    const-string v1, "forward_message"

    .line 78
    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    move-result-object p1

    iget-object p2, p2, Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$Params;->mMessageIds:Ljava/util/List;

    .line 79
    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p2

    sget-object v0, Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$$ExternalSyntheticLambda0;

    invoke-interface {p2, v0}, Lj$/util/stream/Stream;->mapToLong(Lj$/util/function/ToLongFunction;)Lj$/util/stream/LongStream;

    move-result-object p2

    invoke-interface {p2}, Lj$/util/stream/LongStream;->toArray()[J

    move-result-object p2

    const-string v0, "message_ids"

    invoke-virtual {p1, v0, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;[J)Landroid/content/Intent;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic createIntent(Landroid/content/Context;Ljava/lang/Object;)Landroid/content/Intent;
    .locals 0

    .line 68
    check-cast p2, Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$Params;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract;->createIntent(Landroid/content/Context;Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$Params;)Landroid/content/Intent;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic parseResult(ILandroid/content/Intent;)Ljava/lang/Object;
    .locals 0

    .line 68
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract;->parseResult(ILandroid/content/Intent;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public parseResult(ILandroid/content/Intent;)Ljava/lang/String;
    .locals 0

    if-eqz p2, :cond_0

    const-string p1, "streamKey"

    .line 88
    invoke-virtual {p2, p1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method
