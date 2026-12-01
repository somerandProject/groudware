.class public final Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;
.super Ljava/lang/Object;
.source "CallInfoBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final audioSecureLayout:Lcz/acrobits/softphone/call/widget/SecurityLockView;

.field public final callInfo:Landroid/widget/ImageView;

.field public final callRate:Landroid/widget/TextView;

.field public final callState:Landroidx/appcompat/widget/AppCompatTextView;

.field public final callTime:Landroid/widget/Chronometer;

.field public final callTimeContainer:Landroid/widget/FrameLayout;

.field public final hdVoice:Landroid/widget/TextView;

.field public final holdView:Landroid/widget/TextView;

.field public final inEnergyBars:Landroid/widget/ImageView;

.field public final incomingAccountTitle:Landroidx/appcompat/widget/AppCompatTextView;

.field public final infoLayout:Landroid/widget/LinearLayout;

.field public final nameField:Landroidx/appcompat/widget/AppCompatTextView;

.field public final numberField:Landroid/widget/TextView;

.field public final outEnergyBars:Landroid/widget/ImageView;

.field private final rootView:Landroid/widget/RelativeLayout;

.field public final securityLocks:Landroid/widget/RelativeLayout;

.field public final swapCall:Landroid/widget/ImageView;

.field public final timeInfoContainer:Landroid/widget/RelativeLayout;

.field public final videoSecureLayout:Lcz/acrobits/softphone/call/widget/SecurityLockView;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/call/widget/SecurityLockView;Landroid/widget/ImageView;Landroid/widget/TextView;Landroidx/appcompat/widget/AppCompatTextView;Landroid/widget/Chronometer;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroidx/appcompat/widget/AppCompatTextView;Landroid/widget/LinearLayout;Landroidx/appcompat/widget/AppCompatTextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/call/widget/SecurityLockView;)V
    .locals 2

    move-object v0, p0

    .line 91
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    move-object v1, p1

    .line 92
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->rootView:Landroid/widget/RelativeLayout;

    move-object v1, p2

    .line 93
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->audioSecureLayout:Lcz/acrobits/softphone/call/widget/SecurityLockView;

    move-object v1, p3

    .line 94
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->callInfo:Landroid/widget/ImageView;

    move-object v1, p4

    .line 95
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->callRate:Landroid/widget/TextView;

    move-object v1, p5

    .line 96
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->callState:Landroidx/appcompat/widget/AppCompatTextView;

    move-object v1, p6

    .line 97
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->callTime:Landroid/widget/Chronometer;

    move-object v1, p7

    .line 98
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->callTimeContainer:Landroid/widget/FrameLayout;

    move-object v1, p8

    .line 99
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->hdVoice:Landroid/widget/TextView;

    move-object v1, p9

    .line 100
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->holdView:Landroid/widget/TextView;

    move-object v1, p10

    .line 101
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->inEnergyBars:Landroid/widget/ImageView;

    move-object v1, p11

    .line 102
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->incomingAccountTitle:Landroidx/appcompat/widget/AppCompatTextView;

    move-object v1, p12

    .line 103
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->infoLayout:Landroid/widget/LinearLayout;

    move-object v1, p13

    .line 104
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->nameField:Landroidx/appcompat/widget/AppCompatTextView;

    move-object/from16 v1, p14

    .line 105
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->numberField:Landroid/widget/TextView;

    move-object/from16 v1, p15

    .line 106
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->outEnergyBars:Landroid/widget/ImageView;

    move-object/from16 v1, p16

    .line 107
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->securityLocks:Landroid/widget/RelativeLayout;

    move-object/from16 v1, p17

    .line 108
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->swapCall:Landroid/widget/ImageView;

    move-object/from16 v1, p18

    .line 109
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->timeInfoContainer:Landroid/widget/RelativeLayout;

    move-object/from16 v1, p19

    .line 110
    iput-object v1, v0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->videoSecureLayout:Lcz/acrobits/softphone/call/widget/SecurityLockView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;
    .locals 23

    move-object/from16 v0, p0

    .line 140
    sget v1, Lcz/acrobits/gui/softphone/R$id;->audio_secure_layout:I

    .line 141
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Lcz/acrobits/softphone/call/widget/SecurityLockView;

    if-eqz v5, :cond_0

    .line 146
    sget v1, Lcz/acrobits/gui/softphone/R$id;->call_info:I

    .line 147
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v6, v2

    check-cast v6, Landroid/widget/ImageView;

    if-eqz v6, :cond_0

    .line 152
    sget v1, Lcz/acrobits/gui/softphone/R$id;->call_rate:I

    .line 153
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 158
    sget v1, Lcz/acrobits/gui/softphone/R$id;->call_state:I

    .line 159
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v8, v2

    check-cast v8, Landroidx/appcompat/widget/AppCompatTextView;

    if-eqz v8, :cond_0

    .line 164
    sget v1, Lcz/acrobits/gui/softphone/R$id;->call_time:I

    .line 165
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v9, v2

    check-cast v9, Landroid/widget/Chronometer;

    if-eqz v9, :cond_0

    .line 170
    sget v1, Lcz/acrobits/gui/softphone/R$id;->callTimeContainer:I

    .line 171
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v10, v2

    check-cast v10, Landroid/widget/FrameLayout;

    if-eqz v10, :cond_0

    .line 176
    sget v1, Lcz/acrobits/gui/softphone/R$id;->hd_voice:I

    .line 177
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v11, v2

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 182
    sget v1, Lcz/acrobits/gui/softphone/R$id;->hold_view:I

    .line 183
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v12, v2

    check-cast v12, Landroid/widget/TextView;

    if-eqz v12, :cond_0

    .line 188
    sget v1, Lcz/acrobits/gui/softphone/R$id;->in_energy_bars:I

    .line 189
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v13, v2

    check-cast v13, Landroid/widget/ImageView;

    if-eqz v13, :cond_0

    .line 194
    sget v1, Lcz/acrobits/gui/softphone/R$id;->incoming_account_title:I

    .line 195
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v14, v2

    check-cast v14, Landroidx/appcompat/widget/AppCompatTextView;

    if-eqz v14, :cond_0

    .line 200
    sget v1, Lcz/acrobits/gui/softphone/R$id;->info_layout:I

    .line 201
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object v15, v2

    check-cast v15, Landroid/widget/LinearLayout;

    if-eqz v15, :cond_0

    .line 206
    sget v1, Lcz/acrobits/gui/softphone/R$id;->name_field:I

    .line 207
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v16, v2

    check-cast v16, Landroidx/appcompat/widget/AppCompatTextView;

    if-eqz v16, :cond_0

    .line 212
    sget v1, Lcz/acrobits/gui/softphone/R$id;->number_field:I

    .line 213
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v17, v2

    check-cast v17, Landroid/widget/TextView;

    if-eqz v17, :cond_0

    .line 218
    sget v1, Lcz/acrobits/gui/softphone/R$id;->out_energy_bars:I

    .line 219
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v18, v2

    check-cast v18, Landroid/widget/ImageView;

    if-eqz v18, :cond_0

    .line 224
    sget v1, Lcz/acrobits/gui/softphone/R$id;->security_locks:I

    .line 225
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v19, v2

    check-cast v19, Landroid/widget/RelativeLayout;

    if-eqz v19, :cond_0

    .line 230
    sget v1, Lcz/acrobits/gui/softphone/R$id;->swap_call:I

    .line 231
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v20, v2

    check-cast v20, Landroid/widget/ImageView;

    if-eqz v20, :cond_0

    .line 236
    sget v1, Lcz/acrobits/gui/softphone/R$id;->time_info_container:I

    .line 237
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v21, v2

    check-cast v21, Landroid/widget/RelativeLayout;

    if-eqz v21, :cond_0

    .line 242
    sget v1, Lcz/acrobits/gui/softphone/R$id;->video_secure_layout:I

    .line 243
    invoke-static {v0, v1}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    move-object/from16 v22, v2

    check-cast v22, Lcz/acrobits/softphone/call/widget/SecurityLockView;

    if-eqz v22, :cond_0

    .line 248
    new-instance v1, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;

    move-object v3, v1

    move-object v4, v0

    check-cast v4, Landroid/widget/RelativeLayout;

    invoke-direct/range {v3 .. v22}, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;-><init>(Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/call/widget/SecurityLockView;Landroid/widget/ImageView;Landroid/widget/TextView;Landroidx/appcompat/widget/AppCompatTextView;Landroid/widget/Chronometer;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroidx/appcompat/widget/AppCompatTextView;Landroid/widget/LinearLayout;Landroidx/appcompat/widget/AppCompatTextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Landroid/widget/RelativeLayout;Lcz/acrobits/softphone/call/widget/SecurityLockView;)V

    return-object v1

    .line 253
    :cond_0
    invoke-virtual/range {p0 .. p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object v0

    .line 254
    new-instance v1, Ljava/lang/NullPointerException;

    const-string v2, "Missing required view with ID: "

    invoke-virtual {v2, v0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 121
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;
    .locals 2

    .line 127
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->call_info:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 129
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 131
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 116
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/CallInfoBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
