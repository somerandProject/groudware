.class Lcz/acrobits/forms/activity/CallIntegrationActivity$1;
.super Ljava/lang/Object;
.source "CallIntegrationActivity.java"

# interfaces
.implements Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/CallIntegrationActivity;->bindListener()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/activity/CallIntegrationActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/CallIntegrationActivity;)V
    .locals 0

    .line 128
    iput-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity$1;->this$0:Lcz/acrobits/forms/activity/CallIntegrationActivity;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onBeforeValueChanged(Ljava/lang/Object;Ljava/lang/Object;)Z
    .locals 1

    .line 134
    instance-of p1, p2, Ljava/lang/String;

    const/4 v0, 0x1

    if-nez p1, :cond_0

    return v0

    .line 137
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity$1;->this$0:Lcz/acrobits/forms/activity/CallIntegrationActivity;

    iget-object p1, p1, Lcz/acrobits/forms/activity/CallIntegrationActivity;->mCallIntegrationPresenter:Lcz/acrobits/forms/presenter/CallIntegrationPresenter;

    check-cast p2, Ljava/lang/String;

    invoke-virtual {p1, p2}, Lcz/acrobits/forms/presenter/CallIntegrationPresenter;->shouldShowWizard(Ljava/lang/String;)Z

    move-result p1

    if-nez p1, :cond_1

    return v0

    .line 140
    :cond_1
    iget-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationActivity$1;->this$0:Lcz/acrobits/forms/activity/CallIntegrationActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/CallIntegrationActivity;->-$$Nest$fgetmWizardLauncher(Lcz/acrobits/forms/activity/CallIntegrationActivity;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    const/4 p2, 0x0

    invoke-virtual {p1, p2}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    const/4 p1, 0x0

    return p1
.end method

.method public synthetic onValueChanged(Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/forms/widget/Widget$OnValueChangedListener$-CC;->$default$onValueChanged(Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;Ljava/lang/Object;)V

    return-void
.end method
