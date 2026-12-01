.class Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog$1;
.super Lcom/google/android/material/bottomsheet/BottomSheetBehavior$BottomSheetCallback;
.source "NewDndRuleActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog;)V
    .locals 0

    .line 419
    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog$1;->this$0:Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog;

    invoke-direct {p0}, Lcom/google/android/material/bottomsheet/BottomSheetBehavior$BottomSheetCallback;-><init>()V

    return-void
.end method


# virtual methods
.method public onSlide(Landroid/view/View;F)V
    .locals 0

    return-void
.end method

.method public onStateChanged(Landroid/view/View;I)V
    .locals 0

    const/4 p1, 0x5

    if-ne p2, p1, :cond_0

    .line 428
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog$1;->this$0:Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog;

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity$NewDndRuleBottomSheetDialog;->dismiss()V

    :cond_0
    return-void
.end method
