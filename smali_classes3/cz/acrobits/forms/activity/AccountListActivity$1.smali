.class Lcz/acrobits/forms/activity/AccountListActivity$1;
.super Ljava/lang/Object;
.source "AccountListActivity.java"

# interfaces
.implements Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/AccountListActivity;->onCreate(Landroid/os/Bundle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/activity/AccountListActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/AccountListActivity;)V
    .locals 0

    .line 69
    iput-object p1, p0, Lcz/acrobits/forms/activity/AccountListActivity$1;->this$0:Lcz/acrobits/forms/activity/AccountListActivity;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onItemPrimaryActionClicked(Ljava/lang/String;)V
    .locals 1

    .line 75
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->isAccountEnabled(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 77
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->setDefaultAccount(Ljava/lang/String;)V

    .line 78
    iget-object p1, p0, Lcz/acrobits/forms/activity/AccountListActivity$1;->this$0:Lcz/acrobits/forms/activity/AccountListActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/AccountListActivity;->-$$Nest$fgetmAdapter(Lcz/acrobits/forms/activity/AccountListActivity;)Lcz/acrobits/settings/AccountAdapter;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/settings/AccountAdapter;->notifyDataSetChanged()V

    :cond_0
    return-void
.end method

.method public onItemSecondaryActionClicked(Ljava/lang/String;)V
    .locals 2

    .line 87
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountListActivity$1;->this$0:Lcz/acrobits/forms/activity/AccountListActivity;

    const/4 v1, 0x1

    invoke-static {v0, p1, v1}, Lcz/acrobits/forms/activity/AccountActivity;->getAccountActivityIntent(Landroid/content/Context;Ljava/lang/String;I)Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/forms/activity/AccountListActivity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method
