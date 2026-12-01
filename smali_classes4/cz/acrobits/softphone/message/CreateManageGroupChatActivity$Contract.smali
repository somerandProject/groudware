.class public Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$Contract;
.super Landroidx/activity/result/contract/ActivityResultContract;
.source "CreateManageGroupChatActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Contract"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/activity/result/contract/ActivityResultContract<",
        "Lcz/acrobits/libsoftphone/event/EventStream;",
        "Ljava/lang/Boolean;",
        ">;"
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 76
    invoke-direct {p0}, Landroidx/activity/result/contract/ActivityResultContract;-><init>()V

    return-void
.end method


# virtual methods
.method public createIntent(Landroid/content/Context;Lcz/acrobits/libsoftphone/event/EventStream;)Landroid/content/Intent;
    .locals 2

    .line 85
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-direct {v0, p1, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    iget-object p1, p2, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    const-string p2, "extra_stream_key"

    .line 86
    invoke-virtual {v0, p2, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic createIntent(Landroid/content/Context;Ljava/lang/Object;)Landroid/content/Intent;
    .locals 0

    .line 76
    check-cast p2, Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$Contract;->createIntent(Landroid/content/Context;Lcz/acrobits/libsoftphone/event/EventStream;)Landroid/content/Intent;

    move-result-object p1

    return-object p1
.end method

.method public parseResult(ILandroid/content/Intent;)Ljava/lang/Boolean;
    .locals 1

    const/4 p1, 0x0

    if-eqz p2, :cond_0

    const-string v0, "extra_stream_key"

    .line 95
    invoke-virtual {p2, v0, p1}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result p2

    if-eqz p2, :cond_0

    const/4 p1, 0x1

    :cond_0
    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic parseResult(ILandroid/content/Intent;)Ljava/lang/Object;
    .locals 0

    .line 76
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$Contract;->parseResult(ILandroid/content/Intent;)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method
