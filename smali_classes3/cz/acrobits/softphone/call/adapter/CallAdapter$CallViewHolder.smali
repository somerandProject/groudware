.class public Lcz/acrobits/softphone/call/adapter/CallAdapter$CallViewHolder;
.super Ljava/lang/Object;
.source "CallAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/adapter/CallAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "CallViewHolder"
.end annotation


# instance fields
.field public mCallTimeView:Landroid/widget/Chronometer;

.field public mCallView:Landroid/widget/RelativeLayout;

.field public mConferenceCallSeperator:Lcz/acrobits/softphone/call/widget/ConferenceCallSeperator;

.field public mMixingView:Landroid/widget/TextView;

.field public mPausedView:Landroid/widget/ImageView;

.field public mUserPhotoContainer:Landroid/view/View;

.field public mUserPhotoView:Landroid/widget/ImageView;

.field public mUsernameView:Landroid/widget/TextView;

.field public mUsernumberView:Landroid/widget/TextView;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 362
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
