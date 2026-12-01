.class public final synthetic Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;

.field public final synthetic f$1:Lcz/acrobits/softphone/message/data/Participant;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;Lcz/acrobits/softphone/message/data/Participant;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;

    iput-object p2, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/softphone/message/data/Participant;

    return-void
.end method


# virtual methods
.method public final onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;

    iget-object v1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/softphone/message/data/Participant;

    invoke-static {v0, v1, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;->lambda$onBindViewHolder$0(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;Lcz/acrobits/softphone/message/data/Participant;Landroid/graphics/Bitmap;)V

    return-void
.end method
