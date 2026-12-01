.class Lcz/acrobits/forms/activity/MusicOnHoldActivity$1;
.super Ljava/lang/Object;
.source "MusicOnHoldActivity.java"

# interfaces
.implements Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/MusicOnHoldActivity;->onCreate(Landroid/os/Bundle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/activity/MusicOnHoldActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/MusicOnHoldActivity;)V
    .locals 0

    .line 75
    iput-object p1, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity$1;->this$0:Lcz/acrobits/forms/activity/MusicOnHoldActivity;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onValueChanged$0$cz-acrobits-forms-activity-MusicOnHoldActivity$1(Ljava/lang/Object;)V
    .locals 1

    .line 83
    iget-object v0, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity$1;->this$0:Lcz/acrobits/forms/activity/MusicOnHoldActivity;

    check-cast p1, Landroid/net/Uri;

    invoke-virtual {v0, p1}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->saveFile(Landroid/net/Uri;)Z

    move-result p1

    if-nez p1, :cond_0

    .line 84
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/R$string;->file_corrupted:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    .line 85
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity$1;->this$0:Lcz/acrobits/forms/activity/MusicOnHoldActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->-$$Nest$mupdatePicker(Lcz/acrobits/forms/activity/MusicOnHoldActivity;)V

    return-void
.end method

.method public onBeforeValueChanged(Ljava/lang/Object;Ljava/lang/Object;)Z
    .locals 0

    .line 94
    iget-object p1, p0, Lcz/acrobits/forms/activity/MusicOnHoldActivity$1;->this$0:Lcz/acrobits/forms/activity/MusicOnHoldActivity;

    check-cast p2, Landroid/net/Uri;

    invoke-static {p1, p2}, Lcz/acrobits/forms/activity/MusicOnHoldActivity;->-$$Nest$mvalidateFile(Lcz/acrobits/forms/activity/MusicOnHoldActivity;Landroid/net/Uri;)Z

    move-result p1

    return p1
.end method

.method public onValueChanged(Ljava/lang/Object;)V
    .locals 2

    .line 81
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/forms/activity/MusicOnHoldActivity$1$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/forms/activity/MusicOnHoldActivity$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/MusicOnHoldActivity$1;Ljava/lang/Object;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method
