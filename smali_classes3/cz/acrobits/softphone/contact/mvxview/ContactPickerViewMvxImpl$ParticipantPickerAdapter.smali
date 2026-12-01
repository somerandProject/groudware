.class public Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "ContactPickerViewMvxImpl.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "ParticipantPickerAdapter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;",
        ">;"
    }
.end annotation


# instance fields
.field private final mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field final synthetic this$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;Lcz/acrobits/imageloader/ImageLoader;)V
    .locals 0

    .line 252
    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;->this$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;

    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    .line 253
    iput-object p2, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    return-void
.end method

.method static synthetic lambda$onBindViewHolder$0(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;Lcz/acrobits/softphone/message/data/Participant;Landroid/graphics/Bitmap;)V
    .locals 0

    if-eqz p2, :cond_0

    .line 277
    iget-object p0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;->mParticipantView:Landroid/widget/ImageView;

    invoke-virtual {p0, p2}, Landroid/widget/ImageView;->setImageBitmap(Landroid/graphics/Bitmap;)V

    goto :goto_0

    .line 280
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/Participant;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getDefaultAvatarForContact(Lcz/acrobits/contact/Contact;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 281
    iget-object p0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;->mParticipantView:Landroid/widget/ImageView;

    invoke-virtual {p0, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    :goto_0
    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 1

    .line 294
    iget-object v0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;->this$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->-$$Nest$fgetmParticipantsList(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;)Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 296
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;->this$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->-$$Nest$fgetmParticipantsList(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;)Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;->getCount()I

    move-result v0

    return v0
.end method

.method public synthetic lambda$onBindViewHolder$1$cz-acrobits-softphone-contact-mvxview-ContactPickerViewMvxImpl$ParticipantPickerAdapter(Lcz/acrobits/softphone/message/data/Participant;Landroid/view/View;)V
    .locals 0

    .line 285
    iget-object p2, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;->this$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;

    invoke-static {p2, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->-$$Nest$monDeleteParticipantClicked(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;Lcz/acrobits/softphone/message/data/Participant;)V

    return-void
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 244
    check-cast p1, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;->onBindViewHolder(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;I)V
    .locals 4

    .line 272
    iget-object v0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;->this$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->-$$Nest$fgetmParticipantsList(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;)Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;

    move-result-object v0

    invoke-interface {v0, p2}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;->getParticipant(I)Lcz/acrobits/softphone/message/data/Participant;

    move-result-object p2

    .line 273
    iget-object v0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/Participant;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$$ExternalSyntheticLambda1;

    invoke-direct {v2, p1, p2}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;Lcz/acrobits/softphone/message/data/Participant;)V

    const/4 v3, 0x0

    invoke-interface {v0, v1, v3, v2}, Lcz/acrobits/imageloader/ImageLoader;->loadContactAvatar(Lcz/acrobits/libsoftphone/contacts/ContactId;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    .line 285
    iget-object v0, p1, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;->mDelParticipantView:Landroid/widget/ImageView;

    new-instance v1, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p2}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;Lcz/acrobits/softphone/message/data/Participant;)V

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 286
    iget-object p1, p1, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;->mParticipantName:Landroid/widget/TextView;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/Participant;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 244
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;
    .locals 2

    .line 262
    iget-object p2, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;->this$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;

    invoke-static {p2}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->-$$Nest$fgetmInflater(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;)Landroid/view/LayoutInflater;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->participant_picker_view:I

    const/4 v1, 0x0

    invoke-virtual {p2, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 264
    new-instance p2, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter$ViewHolder;-><init>(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$ParticipantPickerAdapter;Landroid/view/View;)V

    return-object p2
.end method
