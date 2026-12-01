.class public Lcz/acrobits/settings/ContactSourceAdapter;
.super Lcz/acrobits/settings/ItemAdapter;
.source "ContactSourceAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;
    }
.end annotation


# instance fields
.field private final mContext:Landroid/content/Context;


# direct methods
.method static bridge synthetic -$$Nest$mhandleLogin(Lcz/acrobits/settings/ContactSourceAdapter;Landroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/settings/ContactSourceAdapter;->handleLogin(Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;)V
    .locals 0

    .line 38
    invoke-direct/range {p0 .. p5}, Lcz/acrobits/settings/ItemAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;)V

    .line 39
    iput-object p1, p0, Lcz/acrobits/settings/ContactSourceAdapter;->mContext:Landroid/content/Context;

    return-void
.end method

.method private fixItemLoginStatus(Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;I)V
    .locals 4

    .line 129
    invoke-static {p1}, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->-$$Nest$fgetmLoginStatusTextView(Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;)Landroid/widget/TextView;

    move-result-object v0

    if-eqz v0, :cond_3

    .line 131
    iget-object v0, p0, Lcz/acrobits/settings/ContactSourceAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object v0, v0, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    check-cast v0, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;

    .line 132
    invoke-virtual {v0}, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->isShowLoginStatus()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_2

    .line 134
    iget-object v0, p0, Lcz/acrobits/settings/ContactSourceAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object p2, p2, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {p2}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/String;

    .line 135
    invoke-static {p2}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->getLoginState(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Lcz/acrobits/libsoftphone/contacts/LoginState;

    move-result-object v0

    .line 136
    invoke-static {p1}, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->-$$Nest$fgetmLoginStatusTextView(Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;)Landroid/widget/TextView;

    move-result-object v2

    sget-object v3, Lcz/acrobits/libsoftphone/contacts/LoginState;->LoggedOut:Lcz/acrobits/libsoftphone/contacts/LoginState;

    if-ne v0, v3, :cond_0

    .line 137
    sget v3, Lcz/acrobits/gui/R$string;->sign_in:I

    goto :goto_0

    .line 138
    :cond_0
    sget v3, Lcz/acrobits/gui/R$string;->source_sign_out:I

    .line 136
    :goto_0
    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setText(I)V

    .line 140
    sget-object v2, Lcz/acrobits/libsoftphone/contacts/LoginState;->LoggedOut:Lcz/acrobits/libsoftphone/contacts/LoginState;

    if-ne v0, v2, :cond_1

    const-string v0, "@ic_login"

    goto :goto_1

    :cond_1
    const-string v0, "@ic_logout"

    :goto_1
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    .line 143
    invoke-static {p1}, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->-$$Nest$fgetmLoginStatusTextView(Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;)Landroid/widget/TextView;

    move-result-object v2

    invoke-virtual {v2, v0, v1, v1, v1}, Landroid/widget/TextView;->setCompoundDrawablesWithIntrinsicBounds(Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)V

    .line 144
    invoke-static {p1}, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->-$$Nest$fgetmLoginView(Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;)Landroid/view/View;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 145
    invoke-static {p1}, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->-$$Nest$fgetmLoginView(Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p1, p2}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    goto :goto_2

    .line 149
    :cond_2
    invoke-static {p1}, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->-$$Nest$fgetmLoginView(Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;)Landroid/view/View;

    move-result-object p2

    invoke-virtual {p2, v1}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    .line 150
    invoke-static {p1}, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->-$$Nest$fgetmLoginView(Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;)Landroid/view/View;

    move-result-object p1

    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Landroid/view/View;->setVisibility(I)V

    :cond_3
    :goto_2
    return-void
.end method

.method private handleLogin(Landroid/view/View;)V
    .locals 3

    .line 159
    invoke-virtual {p1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    if-eqz v0, :cond_1

    .line 162
    invoke-static {v0}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    .line 163
    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->getLoginState(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Lcz/acrobits/libsoftphone/contacts/LoginState;

    move-result-object v1

    .line 164
    sget-object v2, Lcz/acrobits/libsoftphone/contacts/LoginState;->LoggedOut:Lcz/acrobits/libsoftphone/contacts/LoginState;

    if-ne v1, v2, :cond_0

    .line 166
    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->logIn(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    goto :goto_0

    .line 170
    :cond_0
    new-instance v1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p1}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object p1

    invoke-direct {v1, p1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget p1, Lcz/acrobits/gui/R$string;->source_sign_out:I

    .line 171
    invoke-virtual {v1, p1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/R$string;->source_sign_out_msg:I

    .line 172
    invoke-virtual {p1, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const v1, 0x104000a

    new-instance v2, Lcz/acrobits/settings/ContactSourceAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v2, v0}, Lcz/acrobits/settings/ContactSourceAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    .line 173
    invoke-virtual {p1, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const/high16 v0, 0x1040000

    sget-object v1, Lcz/acrobits/settings/ContactSourceAdapter$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/settings/ContactSourceAdapter$$ExternalSyntheticLambda1;

    .line 178
    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 179
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 180
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 181
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    :cond_1
    :goto_0
    return-void
.end method

.method static synthetic lambda$handleLogin$0(Lcz/acrobits/libsoftphone/contacts/ContactSource;Landroid/content/DialogInterface;I)V
    .locals 0

    .line 175
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->logOut(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    .line 176
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method static synthetic lambda$handleLogin$1(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 178
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method


# virtual methods
.method protected createItemViewHolder(Landroid/view/View;)Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;
    .locals 4

    .line 101
    sget v0, Lcz/acrobits/gui/R$id;->login_container:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/FrameLayout;

    .line 102
    invoke-virtual {p0}, Lcz/acrobits/settings/ContactSourceAdapter;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {v1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$layout;->contact_source_login_status:I

    const/4 v3, 0x0

    invoke-virtual {v1, v2, v3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->addView(Landroid/view/View;)V

    .line 103
    new-instance v0, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;-><init>(Lcz/acrobits/settings/ContactSourceAdapter;Landroid/view/View;)V

    return-object v0
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 25
    check-cast p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/settings/ContactSourceAdapter;->onBindViewHolder(Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;I)V
    .locals 2

    .line 47
    invoke-super {p0, p1, p2}, Lcz/acrobits/settings/ItemAdapter;->onBindViewHolder(Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;I)V

    .line 48
    invoke-virtual {p0, p2}, Lcz/acrobits/settings/ContactSourceAdapter;->getItemViewType(I)I

    move-result v0

    const/4 v1, 0x2

    if-ne v0, v1, :cond_6

    .line 50
    check-cast p1, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;

    .line 51
    invoke-direct {p0, p1, p2}, Lcz/acrobits/settings/ContactSourceAdapter;->fixItemLoginStatus(Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;I)V

    .line 52
    iget-object v0, p0, Lcz/acrobits/settings/ContactSourceAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object p2, p2, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    check-cast p2, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;

    .line 54
    invoke-virtual {p2}, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->getValue()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/String;

    invoke-virtual {p2}, Ljava/lang/String;->hashCode()I

    const-string v0, "ws"

    invoke-virtual {p2, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    const/high16 v1, -0x10000

    if-nez v0, :cond_3

    const-string v0, "dav"

    invoke-virtual {p2, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_0

    goto/16 :goto_0

    .line 73
    :cond_0
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p2

    iget-object p2, p2, Lcz/acrobits/content/GuiContext;->cardDavPrincipalUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/CharSequence;

    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p2

    if-eqz p2, :cond_1

    .line 75
    iget-object p2, p1, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->descriptionView:Landroid/widget/TextView;

    sget v0, Lcz/acrobits/gui/R$string;->configuration_needed:I

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setText(I)V

    .line 76
    iget-object p1, p1, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->descriptionView:Landroid/widget/TextView;

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setTextColor(I)V

    goto/16 :goto_0

    .line 80
    :cond_1
    iget-object p2, p1, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->descriptionView:Landroid/widget/TextView;

    iget-object v0, p0, Lcz/acrobits/settings/ContactSourceAdapter;->mContext:Landroid/content/Context;

    sget v1, Lcz/acrobits/gui/R$color;->secondary_text_color:I

    invoke-static {v0, v1}, Landroidx/core/content/ContextCompat;->getColor(Landroid/content/Context;I)I

    move-result v0

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setTextColor(I)V

    .line 81
    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    .line 82
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->cardDavUsername:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    .line 84
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->cardDavUsername:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, "@"

    .line 85
    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 87
    :cond_2
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->cardDavPrincipalUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/util/Util;->getDomainFromUri(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 89
    iget-object p1, p1, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->descriptionView:Landroid/widget/TextView;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 57
    :cond_3
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p2

    iget-object p2, p2, Lcz/acrobits/content/GuiContext;->wsContactsUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/CharSequence;

    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p2

    if-eqz p2, :cond_4

    .line 59
    iget-object p2, p1, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->descriptionView:Landroid/widget/TextView;

    sget v0, Lcz/acrobits/gui/R$string;->configuration_needed:I

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setText(I)V

    .line 60
    iget-object p1, p1, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->descriptionView:Landroid/widget/TextView;

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setTextColor(I)V

    goto :goto_0

    .line 64
    :cond_4
    iget-object p2, p1, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->descriptionView:Landroid/widget/TextView;

    iget-object v0, p0, Lcz/acrobits/settings/ContactSourceAdapter;->mContext:Landroid/content/Context;

    sget v1, Lcz/acrobits/gui/R$color;->secondary_text_color:I

    invoke-static {v0, v1}, Landroidx/core/content/ContextCompat;->getColor(Landroid/content/Context;I)I

    move-result v0

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setTextColor(I)V

    .line 65
    iget-object p2, p0, Lcz/acrobits/settings/ContactSourceAdapter;->mContext:Landroid/content/Context;

    sget v0, Lcz/acrobits/gui/R$string;->acrobits_contact_source_webservice:I

    invoke-virtual {p2, v0}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p2

    .line 66
    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_5

    .line 67
    iget-object p1, p1, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->descriptionView:Landroid/widget/TextView;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 69
    :cond_5
    iget-object p1, p1, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->descriptionView:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p2

    iget-object p2, p2, Lcz/acrobits/content/GuiContext;->wsContactsUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/String;

    invoke-static {p2}, Lcz/acrobits/util/Util;->getDomainFromUri(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    :cond_6
    :goto_0
    return-void
.end method
