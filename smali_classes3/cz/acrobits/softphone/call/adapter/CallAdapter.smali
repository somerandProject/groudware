.class public Lcz/acrobits/softphone/call/adapter/CallAdapter;
.super Landroid/widget/ArrayAdapter;
.source "CallAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;,
        Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;,
        Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;
    }
.end annotation


# static fields
.field public static final PICK_TYPE_ANOTHER_CALL:I = 0x0

.field public static final PICK_TYPE_ATTENDED_TRANSFER:I = 0x2

.field public static final PICK_TYPE_CONFERENCE:I = 0x1

.field public static final PICK_TYPE_SWITCH:I = 0x3


# instance fields
.field private final mContext:Landroid/content/Context;

.field private final mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private final mItems:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;",
            ">;"
        }
    .end annotation
.end field

.field private mPickType:I


# direct methods
.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/imageloader/ImageLoader;)V
    .locals 1

    .line 128
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->call_view:I

    invoke-direct {p0, p1, v0}, Landroid/widget/ArrayAdapter;-><init>(Landroid/content/Context;I)V

    const/4 v0, 0x0

    .line 67
    iput v0, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mPickType:I

    .line 130
    iput-object p1, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mContext:Landroid/content/Context;

    .line 131
    iput-object p2, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 132
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mItems:Ljava/util/ArrayList;

    return-void
.end method

.method private loadContactPhoto(Lcz/acrobits/libsoftphone/contacts/ContactId;Landroid/widget/ImageView;I)V
    .locals 3

    if-nez p1, :cond_0

    const-string p1, "@avatar"

    .line 305
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 306
    invoke-direct {p0, p2, p3, p1}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->setUserPhoto(Landroid/widget/ImageView;ILandroid/graphics/drawable/Drawable;)V

    return-void

    .line 310
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    const/4 v1, 0x0

    new-instance v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0, p2, p3}, Lcz/acrobits/softphone/call/adapter/CallAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/adapter/CallAdapter;Landroid/widget/ImageView;I)V

    invoke-interface {v0, p1, v1, v2}, Lcz/acrobits/imageloader/ImageLoader;->loadContactAvatar(Lcz/acrobits/libsoftphone/contacts/ContactId;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method private setUserPhoto(Landroid/widget/ImageView;I)V
    .locals 1

    .line 351
    new-instance v0, Landroid/graphics/drawable/ColorDrawable;

    invoke-direct {v0, p2}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method private setUserPhoto(Landroid/widget/ImageView;ILandroid/graphics/drawable/Drawable;)V
    .locals 3

    .line 344
    new-instance v0, Landroid/graphics/drawable/LayerDrawable;

    const/4 v1, 0x2

    new-array v1, v1, [Landroid/graphics/drawable/Drawable;

    const/4 v2, 0x0

    aput-object p3, v1, v2

    new-instance p3, Landroid/graphics/drawable/ColorDrawable;

    invoke-direct {p3, p2}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    const/4 p2, 0x1

    aput-object p3, v1, p2

    invoke-direct {v0, v1}, Landroid/graphics/drawable/LayerDrawable;-><init>([Landroid/graphics/drawable/Drawable;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method


# virtual methods
.method public areAllItemsEnabled()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public getCount()I
    .locals 1

    .line 140
    iget-object v0, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    return v0
.end method

.method public getItem(I)Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;
    .locals 1

    .line 458
    iget-object v0, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    return-object p1
.end method

.method public bridge synthetic getItem(I)Ljava/lang/Object;
    .locals 0

    .line 48
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getItem(I)Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    move-result-object p1

    return-object p1
.end method

.method public getItems()Ljava/util/ArrayList;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;",
            ">;"
        }
    .end annotation

    .line 387
    iget-object v0, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mItems:Ljava/util/ArrayList;

    return-object v0
.end method

.method public getPickType()I
    .locals 1

    .line 380
    iget v0, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mPickType:I

    return v0
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 16

    move-object/from16 v0, p0

    move/from16 v1, p1

    if-nez p2, :cond_0

    .line 151
    new-instance v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;

    invoke-direct {v2}, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;-><init>()V

    .line 152
    iget-object v3, v0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mContext:Landroid/content/Context;

    invoke-static {v3}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/softphone/R$layout;->call_view:I

    const/4 v5, 0x0

    invoke-virtual {v3, v4, v5}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v3

    .line 153
    sget v4, Lcz/acrobits/gui/softphone/R$id;->user_photo_container:I

    invoke-virtual {v3, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v4

    iput-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mUserPhotoContainer:Landroid/view/View;

    .line 154
    sget v4, Lcz/acrobits/gui/softphone/R$id;->userPhoto:I

    invoke-virtual {v3, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Landroid/widget/ImageView;

    iput-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mUserPhotoView:Landroid/widget/ImageView;

    .line 155
    sget v4, Lcz/acrobits/gui/softphone/R$id;->nameField:I

    invoke-virtual {v3, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Landroid/widget/TextView;

    iput-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mUsernameView:Landroid/widget/TextView;

    .line 156
    sget v4, Lcz/acrobits/gui/softphone/R$id;->numberField:I

    invoke-virtual {v3, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Landroid/widget/TextView;

    iput-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mUsernumberView:Landroid/widget/TextView;

    .line 157
    sget v4, Lcz/acrobits/gui/softphone/R$id;->mixingField:I

    invoke-virtual {v3, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Landroid/widget/TextView;

    iput-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mMixingView:Landroid/widget/TextView;

    .line 158
    sget v4, Lcz/acrobits/gui/softphone/R$id;->pausedIcon:I

    invoke-virtual {v3, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Landroid/widget/ImageView;

    iput-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mPausedView:Landroid/widget/ImageView;

    .line 159
    sget v4, Lcz/acrobits/gui/softphone/R$id;->calltime:I

    invoke-virtual {v3, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Landroid/widget/Chronometer;

    iput-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mCallTimeView:Landroid/widget/Chronometer;

    .line 160
    sget v4, Lcz/acrobits/gui/softphone/R$id;->call_view:I

    invoke-virtual {v3, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Landroid/widget/RelativeLayout;

    iput-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mCallView:Landroid/widget/RelativeLayout;

    .line 161
    sget v4, Lcz/acrobits/gui/softphone/R$id;->conference_call_seperator:I

    invoke-virtual {v3, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v4

    check-cast v4, Lcz/acrobits/softphone/call/widget/ConferenceCallSeperator;

    iput-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mConferenceCallSeperator:Lcz/acrobits/softphone/call/widget/ConferenceCallSeperator;

    .line 163
    invoke-virtual {v3, v2}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    goto :goto_0

    .line 167
    :cond_0
    invoke-virtual/range {p2 .. p2}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;

    move-object/from16 v3, p2

    .line 170
    :goto_0
    iget-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mPausedView:Landroid/widget/ImageView;

    const/16 v5, 0x8

    invoke-virtual {v4, v5}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 171
    iget-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mConferenceCallSeperator:Lcz/acrobits/softphone/call/widget/ConferenceCallSeperator;

    invoke-virtual {v4, v5}, Lcz/acrobits/softphone/call/widget/ConferenceCallSeperator;->setVisibility(I)V

    .line 173
    invoke-virtual/range {p0 .. p1}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getItem(I)Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    move-result-object v4

    .line 174
    iget-object v6, v4, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;->mConference:Ljava/lang/String;

    .line 177
    invoke-virtual {v4}, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;->isConference()Z

    move-result v7

    const/4 v8, 0x0

    const/4 v9, 0x1

    if-nez v7, :cond_a

    .line 179
    check-cast v4, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;

    iget-object v7, v4, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;->mEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 180
    invoke-virtual {v7}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v10

    .line 181
    invoke-virtual {v10}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getDisplayName()Ljava/lang/String;

    move-result-object v11

    .line 182
    invoke-static {v11}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v12

    if-eqz v12, :cond_1

    .line 183
    invoke-virtual {v10}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v11

    .line 185
    :cond_1
    iget-object v12, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mUsernameView:Landroid/widget/TextView;

    invoke-virtual {v12, v11}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 187
    invoke-virtual {v10}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getContactLabel()Ljava/lang/String;

    move-result-object v11

    invoke-static {v11}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v11

    if-eqz v11, :cond_2

    .line 188
    invoke-virtual {v10}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v11

    goto :goto_1

    .line 189
    :cond_2
    new-instance v11, Ljava/lang/StringBuilder;

    invoke-direct {v11}, Ljava/lang/StringBuilder;-><init>()V

    .line 188
    invoke-virtual {v10}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getContactLabel()Ljava/lang/String;

    move-result-object v12

    invoke-virtual {v11, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v12, " "

    invoke-virtual {v11, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 189
    invoke-virtual {v10}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v12

    invoke-virtual {v11, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v11

    .line 191
    :goto_1
    iget-object v12, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mUsernumberView:Landroid/widget/TextView;

    invoke-virtual {v12, v11}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 193
    invoke-virtual {v10}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v10

    .line 195
    invoke-static {v7}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v12

    sget-object v13, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne v12, v13, :cond_3

    .line 197
    iget-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mPausedView:Landroid/widget/ImageView;

    invoke-virtual {v4, v5}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 198
    iget-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mUsernumberView:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v12

    sget v13, Lcz/acrobits/gui/softphone/R$string;->incoming_call_status:I

    const/4 v14, 0x2

    new-array v14, v14, [Ljava/lang/Object;

    .line 199
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v15

    sget v5, Lcz/acrobits/gui/softphone/R$string;->lbl_incoming_call:I

    invoke-virtual {v15, v5}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v5

    aput-object v5, v14, v8

    aput-object v11, v14, v9

    .line 198
    invoke-virtual {v12, v13, v14}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v4, v5}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 201
    iget-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mCallTimeView:Landroid/widget/Chronometer;

    const/16 v5, 0x8

    invoke-virtual {v4, v5}, Landroid/widget/Chronometer;->setVisibility(I)V

    goto :goto_2

    .line 204
    :cond_3
    iget-boolean v4, v4, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;->mHeld:Z

    if-eqz v4, :cond_4

    .line 206
    iget-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mPausedView:Landroid/widget/ImageView;

    invoke-virtual {v4, v8}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 207
    iget-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mPausedView:Landroid/widget/ImageView;

    sget v5, Lcz/acrobits/gui/softphone/R$drawable;->ic_pause_24dp:I

    invoke-virtual {v4, v5}, Landroid/widget/ImageView;->setImageResource(I)V

    :cond_4
    :goto_2
    if-lez v1, :cond_5

    add-int/lit8 v4, v1, -0x1

    .line 210
    invoke-virtual {v0, v4}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getItem(I)Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    move-result-object v4

    iget-object v4, v4, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;->mConference:Ljava/lang/String;

    invoke-virtual {v4, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-nez v4, :cond_6

    .line 211
    :cond_5
    invoke-virtual/range {p0 .. p0}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getCount()I

    move-result v4

    sub-int/2addr v4, v9

    if-ge v1, v4, :cond_9

    add-int/lit8 v4, v1, 0x1

    invoke-virtual {v0, v4}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getItem(I)Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    move-result-object v4

    iget-object v4, v4, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;->mConference:Ljava/lang/String;

    invoke-virtual {v4, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_9

    .line 213
    :cond_6
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getActive()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v6, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    xor-int/2addr v4, v9

    if-eqz v4, :cond_7

    .line 215
    iget-object v5, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mPausedView:Landroid/widget/ImageView;

    const/16 v11, 0x8

    invoke-virtual {v5, v11}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 216
    :cond_7
    iget-object v5, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mMixingView:Landroid/widget/TextView;

    if-eqz v4, :cond_8

    move v4, v8

    goto :goto_3

    :cond_8
    const/16 v4, 0x8

    :goto_3
    invoke-virtual {v5, v4}, Landroid/widget/TextView;->setVisibility(I)V

    goto :goto_4

    .line 219
    :cond_9
    iget-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mMixingView:Landroid/widget/TextView;

    const/16 v5, 0x8

    invoke-virtual {v4, v5}, Landroid/widget/TextView;->setVisibility(I)V

    .line 221
    :goto_4
    iget-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mUserPhotoContainer:Landroid/view/View;

    invoke-virtual {v4, v8}, Landroid/view/View;->setVisibility(I)V

    .line 222
    new-instance v4, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-virtual {v7}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v5

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v5

    invoke-direct {v4, v5}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>(Ljava/lang/String;)V

    .line 223
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v4, v5}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 224
    invoke-static {v4}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->pickColor(Lcz/acrobits/libsoftphone/event/StreamParty;)I

    move-result v4

    const/16 v5, 0xb3

    .line 225
    invoke-static {v4}, Landroid/graphics/Color;->red(I)I

    move-result v11

    invoke-static {v4}, Landroid/graphics/Color;->green(I)I

    move-result v12

    invoke-static {v4}, Landroid/graphics/Color;->blue(I)I

    move-result v4

    invoke-static {v5, v11, v12, v4}, Landroid/graphics/Color;->argb(IIII)I

    move-result v4

    .line 226
    iget-object v5, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mUserPhotoView:Landroid/widget/ImageView;

    invoke-direct {v0, v10, v5, v4}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->loadContactPhoto(Lcz/acrobits/libsoftphone/contacts/ContactId;Landroid/widget/ImageView;I)V

    .line 228
    invoke-virtual/range {p0 .. p0}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getPickType()I

    move-result v4

    if-nez v4, :cond_12

    if-lez v1, :cond_12

    invoke-virtual/range {p0 .. p0}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getCount()I

    move-result v4

    sub-int/2addr v4, v9

    if-ge v1, v4, :cond_12

    add-int/lit8 v4, v1, -0x1

    .line 229
    invoke-virtual {v0, v4}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getItem(I)Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    move-result-object v4

    iget-object v4, v4, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;->mConference:Ljava/lang/String;

    invoke-virtual {v4, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_12

    add-int/2addr v1, v9

    .line 230
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getItem(I)Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;->mConference:Ljava/lang/String;

    invoke-virtual {v1, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_12

    .line 232
    iget-object v1, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mConferenceCallSeperator:Lcz/acrobits/softphone/call/widget/ConferenceCallSeperator;

    invoke-virtual {v1, v8}, Lcz/acrobits/softphone/call/widget/ConferenceCallSeperator;->setVisibility(I)V

    goto/16 :goto_c

    .line 237
    :cond_a
    iget-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mMixingView:Landroid/widget/TextView;

    const/16 v5, 0x8

    invoke-virtual {v4, v5}, Landroid/widget/TextView;->setVisibility(I)V

    .line 239
    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    .line 243
    invoke-virtual/range {p0 .. p0}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getPickType()I

    move-result v5

    const-string v7, ". "

    if-nez v5, :cond_e

    add-int/lit8 v5, v1, 0x1

    .line 246
    invoke-virtual {v0, v5}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getItem(I)Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    move-result-object v10

    check-cast v10, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;

    iget-object v10, v10, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;->mEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 247
    invoke-virtual {v10}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v11

    .line 248
    invoke-virtual {v11}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getContactLabel()Ljava/lang/String;

    move-result-object v12

    if-eqz v12, :cond_b

    goto :goto_5

    .line 249
    :cond_b
    invoke-virtual {v11}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v12

    :goto_5
    invoke-virtual {v4, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    add-int/2addr v5, v9

    .line 251
    :goto_6
    iget-object v11, v0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v11}, Ljava/util/ArrayList;->size()I

    move-result v11

    if-ge v5, v11, :cond_d

    invoke-virtual {v0, v5}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getItem(I)Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    move-result-object v11

    iget-object v11, v11, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;->mConference:Ljava/lang/String;

    invoke-virtual {v11, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v11

    if-eqz v11, :cond_d

    .line 253
    invoke-virtual {v0, v5}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getItem(I)Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    move-result-object v11

    check-cast v11, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;

    iget-object v11, v11, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;->mEvent:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v11}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v11

    .line 254
    invoke-virtual {v11}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getContactLabel()Ljava/lang/String;

    move-result-object v12

    .line 255
    invoke-virtual {v4, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    if-eqz v12, :cond_c

    goto :goto_7

    :cond_c
    invoke-virtual {v11}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v12

    :goto_7
    invoke-virtual {v4, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    add-int/lit8 v5, v5, 0x1

    goto :goto_6

    :cond_d
    sub-int/2addr v5, v1

    sub-int/2addr v5, v9

    move-object v7, v10

    goto :goto_b

    .line 262
    :cond_e
    invoke-static {v6}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v5

    .line 263
    aget-object v6, v5, v8

    .line 264
    invoke-virtual {v6}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v10

    .line 265
    invoke-virtual {v10}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getContactLabel()Ljava/lang/String;

    move-result-object v11

    invoke-static {v11}, Lcz/acrobits/theme/Strings;->get(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v11

    if-eqz v11, :cond_f

    move-object v10, v11

    goto :goto_8

    .line 267
    :cond_f
    invoke-virtual {v10}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v10

    :goto_8
    invoke-virtual {v4, v10}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    move v10, v9

    .line 268
    :goto_9
    array-length v12, v5

    if-ge v10, v12, :cond_11

    .line 270
    aget-object v12, v5, v10

    invoke-virtual {v12}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v12

    .line 272
    invoke-virtual {v4, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    if-eqz v11, :cond_10

    move-object v12, v11

    goto :goto_a

    :cond_10
    invoke-virtual {v12}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v12

    :goto_a
    invoke-virtual {v4, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    add-int/lit8 v10, v10, 0x1

    goto :goto_9

    .line 274
    :cond_11
    array-length v5, v5

    move-object v7, v6

    .line 276
    :goto_b
    iget-object v6, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mUsernameView:Landroid/widget/TextView;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v6, v4}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 277
    iget-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mUsernumberView:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v6

    sget v10, Lcz/acrobits/gui/softphone/R$string;->lbl_participants:I

    new-array v9, v9, [Ljava/lang/Object;

    .line 278
    invoke-static {v5}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v5

    aput-object v5, v9, v8

    invoke-virtual {v6, v10, v9}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v5

    .line 277
    invoke-virtual {v4, v5}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 279
    iget-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mUserPhotoContainer:Landroid/view/View;

    const/4 v5, 0x4

    invoke-virtual {v4, v5}, Landroid/view/View;->setVisibility(I)V

    if-nez v1, :cond_12

    .line 281
    iget-object v1, v0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mContext:Landroid/content/Context;

    check-cast v1, Lcz/acrobits/softphone/call/CallActivity;

    invoke-virtual {v1}, Lcz/acrobits/softphone/call/CallActivity;->setConferenceStatusBarColor()V

    .line 284
    :cond_12
    :goto_c
    invoke-virtual {v7}, Lcz/acrobits/libsoftphone/event/CallEvent;->getTimeEstablished()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v1

    if-eqz v1, :cond_13

    .line 287
    iget-object v4, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mCallTimeView:Landroid/widget/Chronometer;

    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v5

    .line 288
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v7

    sub-long/2addr v5, v7

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMilliseconds()J

    move-result-wide v7

    add-long/2addr v5, v7

    .line 287
    invoke-virtual {v4, v5, v6}, Landroid/widget/Chronometer;->setBase(J)V

    .line 289
    iget-object v1, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mCallTimeView:Landroid/widget/Chronometer;

    invoke-virtual {v1}, Landroid/widget/Chronometer;->start()V

    goto :goto_d

    .line 293
    :cond_13
    iget-object v1, v2, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;->mCallTimeView:Landroid/widget/Chronometer;

    invoke-virtual {v1}, Landroid/widget/Chronometer;->stop()V

    :goto_d
    return-object v3
.end method

.method public isEnabled(I)Z
    .locals 0

    const/4 p1, 0x1

    return p1
.end method

.method public isPickingAnotherCall()Z
    .locals 1

    .line 358
    iget v0, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mPickType:I

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public synthetic lambda$loadContactPhoto$0$cz-acrobits-softphone-call-adapter-CallAdapter(Landroid/widget/ImageView;ILandroid/graphics/Bitmap;)V
    .locals 2

    if-nez p3, :cond_0

    const-string p3, "@avatar"

    .line 314
    invoke-static {p3}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p3

    goto :goto_0

    .line 316
    :cond_0
    new-instance v0, Landroid/graphics/drawable/BitmapDrawable;

    iget-object v1, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mContext:Landroid/content/Context;

    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-direct {v0, v1, p3}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    move-object p3, v0

    .line 318
    :goto_0
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->setUserPhoto(Landroid/widget/ImageView;ILandroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public notifyDataSetChanged()V
    .locals 13

    .line 402
    iget-object v0, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->clear()V

    .line 404
    const-class v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    if-eqz v0, :cond_8

    .line 408
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/adapter/CallAdapter;->getPickType()I

    move-result v1

    const/4 v2, 0x0

    const/4 v3, 0x1

    if-eqz v1, :cond_4

    if-eq v1, v3, :cond_1

    const/4 v4, 0x2

    if-eq v1, v4, :cond_0

    const/4 v4, 0x3

    if-eq v1, v4, :cond_1

    goto/16 :goto_5

    .line 427
    :cond_0
    const-class v1, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-interface {v1, v0}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->getRedirectCapabilities(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/call/RedirectCapabilities;

    move-result-object v0

    .line 428
    iget-object v0, v0, Lcz/acrobits/libsoftphone/call/RedirectCapabilities;->attendedTransferTargets:[Lcz/acrobits/libsoftphone/event/CallEvent;

    array-length v1, v0

    :goto_0
    if-ge v2, v1, :cond_8

    aget-object v3, v0, v2

    .line 430
    invoke-static {v3}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v4

    .line 431
    iget-object v5, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mItems:Ljava/util/ArrayList;

    new-instance v6, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;

    invoke-static {v3}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->isLocallyOrRemotelyHeld(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v7

    invoke-direct {v6, v4, v3, v7}, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;-><init>(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    invoke-virtual {v5, v6}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 436
    :cond_1
    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->getAlternativeConferences(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_8

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 438
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v4

    .line 439
    array-length v5, v4

    if-nez v5, :cond_2

    goto :goto_1

    .line 441
    :cond_2
    array-length v5, v4

    if-le v5, v3, :cond_3

    .line 442
    iget-object v4, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mItems:Ljava/util/ArrayList;

    new-instance v5, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    invoke-direct {v5, v1}, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;-><init>(Ljava/lang/String;)V

    invoke-virtual {v4, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 445
    :cond_3
    iget-object v5, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mItems:Ljava/util/ArrayList;

    new-instance v6, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;

    aget-object v7, v4, v2

    aget-object v4, v4, v2

    invoke-static {v4}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->isLocallyOrRemotelyHeld(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v4

    invoke-direct {v6, v1, v7, v4}, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;-><init>(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    invoke-virtual {v5, v6}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 411
    :cond_4
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->list()[Ljava/lang/String;

    move-result-object v0

    array-length v1, v0

    move v4, v2

    :goto_2
    if-ge v4, v1, :cond_8

    aget-object v5, v0, v4

    .line 413
    new-instance v6, Ljava/util/ArrayList;

    invoke-direct {v6}, Ljava/util/ArrayList;-><init>()V

    .line 415
    invoke-static {v5}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v7

    array-length v8, v7

    move v9, v2

    :goto_3
    if-ge v9, v8, :cond_6

    aget-object v10, v7, v9

    .line 417
    invoke-static {v10}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v11

    invoke-virtual {v11}, Lcz/acrobits/libsoftphone/data/Call$State;->isTerminal()Z

    move-result v11

    if-eqz v11, :cond_5

    goto :goto_4

    .line 419
    :cond_5
    new-instance v11, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;

    invoke-static {v10}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->isLocallyOrRemotelyHeld(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v12

    invoke-direct {v11, v5, v10, v12}, Lcz/acrobits/softphone/call/adapter/CallAdapter$CallItem;-><init>(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    invoke-virtual {v6, v11}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :goto_4
    add-int/lit8 v9, v9, 0x1

    goto :goto_3

    .line 421
    :cond_6
    invoke-virtual {v6}, Ljava/util/ArrayList;->size()I

    move-result v7

    if-le v7, v3, :cond_7

    .line 422
    iget-object v7, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mItems:Ljava/util/ArrayList;

    new-instance v8, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;

    invoke-direct {v8, v5}, Lcz/acrobits/softphone/call/adapter/CallAdapter$Item;-><init>(Ljava/lang/String;)V

    invoke-virtual {v7, v8}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 423
    :cond_7
    iget-object v5, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v5, v6}, Ljava/util/ArrayList;->addAll(Ljava/util/Collection;)Z

    add-int/lit8 v4, v4, 0x1

    goto :goto_2

    .line 451
    :cond_8
    :goto_5
    invoke-super {p0}, Landroid/widget/ArrayAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public setPickType(I)V
    .locals 0

    .line 394
    iput p1, p0, Lcz/acrobits/softphone/call/adapter/CallAdapter;->mPickType:I

    return-void
.end method
