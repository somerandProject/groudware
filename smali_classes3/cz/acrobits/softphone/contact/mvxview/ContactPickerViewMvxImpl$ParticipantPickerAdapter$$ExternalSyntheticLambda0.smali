.class public final synthetic Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;

.field public final synthetic f$1:Lcz/acrobits/softphone/message/data/Participant;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;Lcz/acrobits/softphone/message/data/Participant;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;

    iput-object p2, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/softphone/message/data/Participant;

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;

    iget-object v1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/softphone/message/data/Participant;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;->lambda$onBindViewHolder$1$cz-acrobits-softphone-contact-mvxview-ContactPickerViewMvxImpl$ParticipantPickerAdapter(Lcz/acrobits/softphone/message/data/Participant;Landroid/view/View;)V

    return-void
.end method
