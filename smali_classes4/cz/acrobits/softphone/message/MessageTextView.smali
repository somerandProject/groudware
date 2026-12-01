.class public Lcz/acrobits/softphone/message/MessageTextView;
.super Landroid/widget/RelativeLayout;
.source "MessageTextView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/MessageTextView$OnMessageTypeListener;,
        Lcz/acrobits/softphone/message/MessageTextView$OnMediaActionListener;
    }
.end annotation


# instance fields
.field private final mAttachView:Landroid/widget/ImageView;

.field private final mEditText:Landroid/widget/EditText;

.field private mIsDisabled:Z

.field private mIsMultiMediaSupported:Z

.field mOnMediaActionListener:Lcz/acrobits/softphone/message/MessageTextView$OnMediaActionListener;

.field mOnMessageTypeListener:Lcz/acrobits/softphone/message/MessageTextView$OnMessageTypeListener;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    .line 36
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 37
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->message_text_view:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 39
    sget p1, Lcz/acrobits/gui/softphone/R$id;->attachment_button:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageTextView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageTextView;->mAttachView:Landroid/widget/ImageView;

    .line 40
    sget p2, Lcz/acrobits/gui/softphone/R$id;->message_input_text:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/MessageTextView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/EditText;

    iput-object p2, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    .line 42
    new-instance v0, Lcz/acrobits/softphone/message/MessageTextView$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MessageTextView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/MessageTextView;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    const/high16 v0, 0x41600000    # 14.0f

    .line 44
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    .line 45
    invoke-virtual {p2, v0, v0, v0, v0}, Landroid/widget/EditText;->setPadding(IIII)V

    const-string v0, "@message_attachment_button"

    .line 47
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRtlMirroredDrawable(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 48
    new-instance p1, Lcz/acrobits/softphone/message/MessageTextView$$ExternalSyntheticLambda1;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/message/MessageTextView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/MessageTextView;)V

    invoke-virtual {p2, p1}, Landroid/widget/EditText;->addTextChangedListener(Landroid/text/TextWatcher;)V

    return-void
.end method

.method private onAddMediaClicked()V
    .locals 2

    .line 63
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mOnMediaActionListener:Lcz/acrobits/softphone/message/MessageTextView$OnMediaActionListener;

    if-eqz v0, :cond_0

    .line 64
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageTextView;->mAttachView:Landroid/widget/ImageView;

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/message/MessageTextView$OnMediaActionListener;->onAddMediaClicked(Landroid/view/View;)V

    :cond_0
    return-void
.end method

.method private onMessageTyping(Z)V
    .locals 1

    .line 55
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mOnMessageTypeListener:Lcz/acrobits/softphone/message/MessageTextView$OnMessageTypeListener;

    if-eqz v0, :cond_0

    .line 56
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/MessageTextView$OnMessageTypeListener;->sendComposingMessage(Z)V

    :cond_0
    return-void
.end method


# virtual methods
.method public clearText()V
    .locals 1

    .line 99
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-interface {v0}, Landroid/text/Editable;->clear()V

    return-void
.end method

.method public getText()Ljava/lang/String;
    .locals 1

    .line 78
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public isDisabled()Z
    .locals 1

    .line 138
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mIsDisabled:Z

    return v0
.end method

.method public isMultiMediaSupported()Z
    .locals 1

    .line 131
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mIsMultiMediaSupported:Z

    return v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-message-MessageTextView(Landroid/view/View;)V
    .locals 0

    .line 42
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageTextView;->onAddMediaClicked()V

    return-void
.end method

.method public synthetic lambda$new$1$cz-acrobits-softphone-message-MessageTextView(Ljava/lang/String;)V
    .locals 0

    .line 48
    invoke-virtual {p1}, Ljava/lang/String;->isEmpty()Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageTextView;->onMessageTyping(Z)V

    return-void
.end method

.method public setDisabled(Z)V
    .locals 2

    if-eqz p1, :cond_0

    .line 174
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mAttachView:Landroid/widget/ImageView;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    goto :goto_0

    .line 175
    :cond_0
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mIsMultiMediaSupported:Z

    if-eqz v0, :cond_1

    .line 176
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mAttachView:Landroid/widget/ImageView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 178
    :cond_1
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    xor-int/lit8 v1, p1, 0x1

    invoke-virtual {v0, v1}, Landroid/widget/EditText;->setFocusable(Z)V

    .line 179
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    xor-int/lit8 v1, p1, 0x1

    invoke-virtual {v0, v1}, Landroid/widget/EditText;->setFocusableInTouchMode(Z)V

    .line 180
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    xor-int/lit8 v1, p1, 0x1

    invoke-virtual {v0, v1}, Landroid/widget/EditText;->setInputType(I)V

    if-nez p1, :cond_2

    .line 181
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mIsDisabled:Z

    if-eqz v0, :cond_2

    .line 183
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->requestFocus()Z

    .line 184
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageTextView;->getText()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/String;->length()I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessageTextView;->setSelection(I)V

    .line 186
    :cond_2
    iput-boolean p1, p0, Lcz/acrobits/softphone/message/MessageTextView;->mIsDisabled:Z

    return-void
.end method

.method public setEditTextCursorColor(I)V
    .locals 2

    .line 71
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    sget v1, Lcz/acrobits/gui/softphone/R$style;->MessageInputEditTextCursorStyle:I

    invoke-static {v0, p1, v1}, Lcz/acrobits/util/Util;->setEditTextCursorColor(Landroid/widget/EditText;II)V

    return-void
.end method

.method public setMultilineMode(Z)V
    .locals 2

    if-eqz p1, :cond_0

    .line 116
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroid/widget/EditText;->setSingleLine(Z)V

    .line 117
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    const/4 v1, 0x4

    invoke-virtual {p1, v1}, Landroid/widget/EditText;->setMaxLines(I)V

    .line 118
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    invoke-virtual {p1, v0}, Landroid/widget/EditText;->setImeOptions(I)V

    goto :goto_0

    .line 122
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroid/widget/EditText;->setSingleLine(Z)V

    .line 123
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    const/4 v0, 0x6

    invoke-virtual {p1, v0}, Landroid/widget/EditText;->setImeOptions(I)V

    :goto_0
    return-void
.end method

.method public setMultimediaSupported(Z)V
    .locals 1

    .line 106
    iput-boolean p1, p0, Lcz/acrobits/softphone/message/MessageTextView;->mIsMultiMediaSupported:Z

    .line 107
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mAttachView:Landroid/widget/ImageView;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void
.end method

.method public setOnMediaActionListener(Lcz/acrobits/softphone/message/MessageTextView$OnMediaActionListener;)V
    .locals 0

    .line 145
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageTextView;->mOnMediaActionListener:Lcz/acrobits/softphone/message/MessageTextView$OnMediaActionListener;

    return-void
.end method

.method public setOnMessageTypeListener(Lcz/acrobits/softphone/message/MessageTextView$OnMessageTypeListener;)V
    .locals 0

    .line 152
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageTextView;->mOnMessageTypeListener:Lcz/acrobits/softphone/message/MessageTextView$OnMessageTypeListener;

    return-void
.end method

.method public setSelection(I)V
    .locals 1

    .line 92
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    invoke-virtual {v0, p1}, Landroid/widget/EditText;->setSelection(I)V

    return-void
.end method

.method public setText(Ljava/lang/String;)V
    .locals 1

    .line 85
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageTextView;->mEditText:Landroid/widget/EditText;

    invoke-virtual {v0, p1}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method
