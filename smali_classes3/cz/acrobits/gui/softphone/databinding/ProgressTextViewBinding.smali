.class public final Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;
.super Ljava/lang/Object;
.source "ProgressTextViewBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final attachmentView:Lcz/acrobits/softphone/message/AttachmentView;

.field public final chatText:Landroid/widget/TextView;

.field public final forwardText:Landroid/widget/TextView;

.field public final forwardView:Landroid/widget/LinearLayout;

.field public final messageStatus:Landroid/widget/ImageView;

.field public final msgContainer:Landroid/widget/RelativeLayout;

.field public final preserveForwardContainer:Landroid/widget/RelativeLayout;

.field public final progressView:Landroid/widget/LinearLayout;

.field public final progressViewText:Landroid/widget/TextView;

.field public final protectedView:Landroid/widget/ImageView;

.field public final remoteUserName:Landroid/widget/TextView;

.field public final remoteUserNameContainer:Landroid/widget/FrameLayout;

.field private final rootView:Landroid/widget/RelativeLayout;

.field public final textContainer:Landroid/widget/LinearLayout;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/message/AttachmentView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/ImageView;Landroid/widget/RelativeLayout;Landroid/widget/RelativeLayout;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/LinearLayout;)V
    .locals 0

    .line 72
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 73
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 74
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->attachmentView:Lcz/acrobits/softphone/message/AttachmentView;

    .line 75
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->chatText:Landroid/widget/TextView;

    .line 76
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->forwardText:Landroid/widget/TextView;

    .line 77
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->forwardView:Landroid/widget/LinearLayout;

    .line 78
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->messageStatus:Landroid/widget/ImageView;

    .line 79
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->msgContainer:Landroid/widget/RelativeLayout;

    .line 80
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->preserveForwardContainer:Landroid/widget/RelativeLayout;

    .line 81
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->progressView:Landroid/widget/LinearLayout;

    .line 82
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->progressViewText:Landroid/widget/TextView;

    .line 83
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->protectedView:Landroid/widget/ImageView;

    .line 84
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->remoteUserName:Landroid/widget/TextView;

    .line 85
    iput-object p13, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->remoteUserNameContainer:Landroid/widget/FrameLayout;

    .line 86
    iput-object p14, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->textContainer:Landroid/widget/LinearLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;
    .locals 18

    move-object/from16 v0, p0

    .line 116
    sget v1, Lcz/acrobits/gui/softphone/R$id;->attachment_view:I

    .line 117
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Lcz/acrobits/softphone/message/AttachmentView;

    if-eqz v5, :cond_0

    .line 122
    sget v1, Lcz/acrobits/gui/softphone/R$id;->chat_text:I

    .line 123
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v6, v2

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 128
    sget v1, Lcz/acrobits/gui/softphone/R$id;->forward_text:I

    .line 129
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 134
    sget v1, Lcz/acrobits/gui/softphone/R$id;->forward_view:I

    .line 135
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v8, v2

    check-cast v8, Landroid/widget/LinearLayout;

    if-eqz v8, :cond_0

    .line 140
    sget v1, Lcz/acrobits/gui/softphone/R$id;->message_status:I

    .line 141
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Landroid/widget/ImageView;

    if-eqz v9, :cond_0

    .line 146
    sget v1, Lcz/acrobits/gui/softphone/R$id;->msg_container:I

    .line 147
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Landroid/widget/RelativeLayout;

    if-eqz v10, :cond_0

    .line 152
    sget v1, Lcz/acrobits/gui/softphone/R$id;->preserve_forward_container:I

    .line 153
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Landroid/widget/RelativeLayout;

    if-eqz v11, :cond_0

    .line 158
    sget v1, Lcz/acrobits/gui/softphone/R$id;->progress_view:I

    .line 159
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v12, v2

    check-cast v12, Landroid/widget/LinearLayout;

    if-eqz v12, :cond_0

    .line 164
    sget v1, Lcz/acrobits/gui/softphone/R$id;->progress_view_text:I

    .line 165
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Landroid/widget/TextView;

    if-eqz v13, :cond_0

    .line 170
    sget v1, Lcz/acrobits/gui/softphone/R$id;->protected_view:I

    .line 171
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v14, v2

    check-cast v14, Landroid/widget/ImageView;

    if-eqz v14, :cond_0

    .line 176
    sget v1, Lcz/acrobits/gui/softphone/R$id;->remote_user_name:I

    .line 177
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Landroid/widget/TextView;

    if-eqz v15, :cond_0

    .line 182
    sget v1, Lcz/acrobits/gui/softphone/R$id;->remote_user_name_container:I

    .line 183
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Landroid/widget/FrameLayout;

    if-eqz v16, :cond_0

    .line 188
    sget v1, Lcz/acrobits/gui/softphone/R$id;->text_container:I

    .line 189
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v17, v2

    check-cast v17, Landroid/widget/LinearLayout;

    if-eqz v17, :cond_0

    .line 194
    new-instance v1, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;

    move-object v4, v0

    check-cast v4, Landroid/widget/RelativeLayout;

    move-object v3, v1

    invoke-direct/range {v3 .. v17}, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;-><init>(Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/message/AttachmentView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/ImageView;Landroid/widget/RelativeLayout;Landroid/widget/RelativeLayout;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroid/widget/LinearLayout;)V

    return-object v1

    .line 199
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 200
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 97
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;
    .locals 2

    .line 103
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->progress_text_view:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 105
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 107
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 92
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ProgressTextViewBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
