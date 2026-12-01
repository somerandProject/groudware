.class Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "ContactPickerViewMvxImpl.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = "ViewHolder"
.end annotation


# instance fields
.field mDelParticipantView:Landroid/widget/ImageView;

.field mParticipantName:Landroid/widget/TextView;

.field mParticipantView:Landroid/widget/ImageView;

.field final synthetic this$1:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;Landroid/view/View;)V
    .locals 0

    .line 310
    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;

    .line 311
    invoke-direct {p0, p2}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 312
    sget p1, Lcz/acrobits/gui/softphone/R$id;->delete_participant:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;->mDelParticipantView:Landroid/widget/ImageView;

    .line 313
    sget p1, Lcz/acrobits/gui/softphone/R$id;->participant_view:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;->mParticipantView:Landroid/widget/ImageView;

    .line 314
    sget p1, Lcz/acrobits/gui/softphone/R$id;->participant_name:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;->mParticipantName:Landroid/widget/TextView;

    return-void
.end method
