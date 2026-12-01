.class public final Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;
.super Ljava/lang/Object;
.source "MessageDetailBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final addressViewContainer:Landroid/widget/FrameLayout;

.field public final alertView:Landroid/widget/TextView;

.field public final attachmentsPreviewContainer:Landroid/widget/LinearLayout;

.field public final bottomControlsContainer:Landroid/widget/RelativeLayout;

.field public final conversationList:Landroid/widget/ListView;

.field public final galleryView:Landroid/widget/FrameLayout;

.field public final messageAttachmentsViewContainer:Landroid/widget/FrameLayout;

.field public final messageLayout:Landroid/widget/RelativeLayout;

.field public final messageTextView:Lcz/acrobits/softphone/message/MessageTextView;

.field public final msgComposeContainer:Landroid/widget/RelativeLayout;

.field public final noMessage:Landroid/widget/TextView;

.field public final processMessagePreview:Lcz/acrobits/softphone/message/MessagePreview;

.field public final recorderViewContainer:Landroid/widget/FrameLayout;

.field private final rootView:Landroid/widget/RelativeLayout;

.field public final sendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field public final toolbar:Landroidx/appcompat/widget/Toolbar;

.field public final topbarLayout:Landroid/widget/FrameLayout;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/RelativeLayout;Landroid/widget/ListView;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/message/MessageTextView;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/message/MessagePreview;Landroid/widget/FrameLayout;Lcom/google/android/material/floatingactionbutton/FloatingActionButton;Landroidx/appcompat/widget/Toolbar;Landroid/widget/FrameLayout;)V
    .locals 2

    move-object v0, p0

    .line 86
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    move-object v1, p1

    .line 87
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->rootView:Landroid/widget/RelativeLayout;

    move-object v1, p2

    .line 88
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->addressViewContainer:Landroid/widget/FrameLayout;

    move-object v1, p3

    .line 89
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->alertView:Landroid/widget/TextView;

    move-object v1, p4

    .line 90
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->attachmentsPreviewContainer:Landroid/widget/LinearLayout;

    move-object v1, p5

    .line 91
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->bottomControlsContainer:Landroid/widget/RelativeLayout;

    move-object v1, p6

    .line 92
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->conversationList:Landroid/widget/ListView;

    move-object v1, p7

    .line 93
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->galleryView:Landroid/widget/FrameLayout;

    move-object v1, p8

    .line 94
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->messageAttachmentsViewContainer:Landroid/widget/FrameLayout;

    move-object v1, p9

    .line 95
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->messageLayout:Landroid/widget/RelativeLayout;

    move-object v1, p10

    .line 96
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->messageTextView:Lcz/acrobits/softphone/message/MessageTextView;

    move-object v1, p11

    .line 97
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->msgComposeContainer:Landroid/widget/RelativeLayout;

    move-object v1, p12

    .line 98
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->noMessage:Landroid/widget/TextView;

    move-object v1, p13

    .line 99
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->processMessagePreview:Lcz/acrobits/softphone/message/MessagePreview;

    move-object/from16 v1, p14

    .line 100
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->recorderViewContainer:Landroid/widget/FrameLayout;

    move-object/from16 v1, p15

    .line 101
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->sendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    move-object/from16 v1, p16

    .line 102
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->toolbar:Landroidx/appcompat/widget/Toolbar;

    move-object/from16 v1, p17

    .line 103
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->topbarLayout:Landroid/widget/FrameLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;
    .locals 21

    move-object/from16 v0, p0

    .line 133
    sget v1, Lcz/acrobits/gui/softphone/R$id;->address_view_container:I

    .line 134
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Landroid/widget/FrameLayout;

    if-eqz v5, :cond_0

    .line 139
    sget v1, Lcz/acrobits/gui/softphone/R$id;->alert_view:I

    .line 140
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v6, v2

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 145
    sget v1, Lcz/acrobits/gui/softphone/R$id;->attachments_preview_container:I

    .line 146
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Landroid/widget/LinearLayout;

    if-eqz v7, :cond_0

    .line 151
    sget v1, Lcz/acrobits/gui/softphone/R$id;->bottom_controls_container:I

    .line 152
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v8, v2

    check-cast v8, Landroid/widget/RelativeLayout;

    if-eqz v8, :cond_0

    .line 157
    sget v1, Lcz/acrobits/gui/softphone/R$id;->conversation_list:I

    .line 158
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Landroid/widget/ListView;

    if-eqz v9, :cond_0

    .line 163
    sget v1, Lcz/acrobits/gui/softphone/R$id;->gallery_view:I

    .line 164
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Landroid/widget/FrameLayout;

    if-eqz v10, :cond_0

    .line 169
    sget v1, Lcz/acrobits/gui/softphone/R$id;->message_attachments_view_container:I

    .line 170
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Landroid/widget/FrameLayout;

    if-eqz v11, :cond_0

    .line 175
    move-object v12, v0

    check-cast v12, Landroid/widget/RelativeLayout;

    .line 177
    sget v1, Lcz/acrobits/gui/softphone/R$id;->message_text_view:I

    .line 178
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Lcz/acrobits/softphone/message/MessageTextView;

    if-eqz v13, :cond_0

    .line 183
    sget v1, Lcz/acrobits/gui/softphone/R$id;->msg_compose_container:I

    .line 184
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v14, v2

    check-cast v14, Landroid/widget/RelativeLayout;

    if-eqz v14, :cond_0

    .line 189
    sget v1, Lcz/acrobits/gui/softphone/R$id;->no_message:I

    .line 190
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Landroid/widget/TextView;

    if-eqz v15, :cond_0

    .line 195
    sget v1, Lcz/acrobits/gui/softphone/R$id;->process_message_preview:I

    .line 196
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Lcz/acrobits/softphone/message/MessagePreview;

    if-eqz v16, :cond_0

    .line 201
    sget v1, Lcz/acrobits/gui/softphone/R$id;->recorder_view_container:I

    .line 202
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v17, v2

    check-cast v17, Landroid/widget/FrameLayout;

    if-eqz v17, :cond_0

    .line 207
    sget v1, Lcz/acrobits/gui/softphone/R$id;->send_button:I

    .line 208
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v18, v2

    check-cast v18, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    if-eqz v18, :cond_0

    .line 213
    sget v1, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    .line 214
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v19, v2

    check-cast v19, Landroidx/appcompat/widget/Toolbar;

    if-eqz v19, :cond_0

    .line 219
    sget v1, Lcz/acrobits/gui/softphone/R$id;->topbarLayout:I

    .line 220
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v20, v2

    check-cast v20, Landroid/widget/FrameLayout;

    if-eqz v20, :cond_0

    .line 225
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;

    move-object v3, v0

    move-object v4, v12

    invoke-direct/range {v3 .. v20}, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;-><init>(Landroid/widget/RelativeLayout;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/RelativeLayout;Landroid/widget/ListView;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/message/MessageTextView;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/message/MessagePreview;Landroid/widget/FrameLayout;Lcom/google/android/material/floatingactionbutton/FloatingActionButton;Landroidx/appcompat/widget/Toolbar;Landroid/widget/FrameLayout;)V

    return-object v0

    .line 231
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 232
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 114
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;
    .locals 2

    .line 120
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->message_detail:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 122
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 124
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 25
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 109
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/MessageDetailBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
