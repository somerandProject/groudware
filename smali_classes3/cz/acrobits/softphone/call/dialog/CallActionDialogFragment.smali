.class public abstract Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;
.super Lcz/acrobits/softphone/call/dialog/BaseDialogFragment;
.source "CallActionDialogFragment.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/BaseDialogFragment;-><init>()V

    return-void
.end method


# virtual methods
.method protected abstract getAdapter()Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;
.end method

.method protected getViewBgColor()I
    .locals 1

    .line 43
    sget v0, Lcz/acrobits/gui/softphone/R$color;->call_info_screen_bg:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    return v0
.end method

.method public synthetic lambda$onCreateView$0$cz-acrobits-softphone-call-dialog-CallActionDialogFragment(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0

    .line 32
    invoke-virtual/range {p0 .. p5}, Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;->onItemClick(Landroid/widget/AdapterView;Landroid/view/View;IJ)V

    .line 33
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;->dismiss()V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 0

    .line 26
    new-instance p1, Landroid/widget/ListView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p2

    invoke-direct {p1, p2}, Landroid/widget/ListView;-><init>(Landroid/content/Context;)V

    .line 27
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;->getViewBgColor()I

    move-result p2

    invoke-virtual {p1, p2}, Landroid/widget/ListView;->setBackgroundColor(I)V

    const/4 p2, 0x0

    .line 28
    invoke-virtual {p1, p2}, Landroid/widget/ListView;->setDividerHeight(I)V

    .line 29
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;->getAdapter()Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 30
    new-instance p2, Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;)V

    invoke-virtual {p1, p2}, Landroid/widget/ListView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    return-object p1
.end method

.method protected abstract onItemClick(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/widget/AdapterView<",
            "*>;",
            "Landroid/view/View;",
            "IJ)V"
        }
    .end annotation
.end method
