.class public Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;
.super Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;
.source "CameraSelectionDialog.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog$CameraAdapter;
    }
.end annotation


# static fields
.field public static final LABEL_FRONT_CAMERA:Ljava/lang/String;

.field public static final LABEL_NO_CAMERA:Ljava/lang/String;

.field public static final LABEL_REAR_CAMERA:Ljava/lang/String;


# instance fields
.field private mActivePosition:I

.field private mCameraDialogListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;

.field private mCameras:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Landroid/text/SpannableString;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 26
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_no_camera:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->LABEL_NO_CAMERA:Ljava/lang/String;

    .line 27
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->front_camera:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->LABEL_FRONT_CAMERA:Ljava/lang/String;

    .line 28
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->back_camera:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->LABEL_REAR_CAMERA:Ljava/lang/String;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 23
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/CallActionDialogFragment;-><init>()V

    return-void
.end method


# virtual methods
.method protected bridge synthetic getAdapter()Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;
    .locals 1

    .line 23
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->getAdapter()Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog$CameraAdapter;

    move-result-object v0

    return-object v0
.end method

.method protected getAdapter()Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog$CameraAdapter;
    .locals 4

    .line 63
    new-instance v0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog$CameraAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->mCameras:Ljava/util/List;

    iget v3, p0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->mActivePosition:I

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog$CameraAdapter;-><init>(Landroid/content/Context;Ljava/util/List;I)V

    return-object v0
.end method

.method public init(Ljava/util/Set;Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/data/CameraInfo$Position;",
            ">;",
            "Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;",
            ")V"
        }
    .end annotation

    .line 39
    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->mCameraDialogListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;

    .line 40
    new-instance p2, Ljava/util/ArrayList;

    invoke-direct {p2}, Ljava/util/ArrayList;-><init>()V

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->mCameras:Ljava/util/List;

    .line 41
    sget-object v0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->LABEL_NO_CAMERA:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v0

    invoke-interface {p2, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 42
    invoke-static {}, Lcz/acrobits/libsoftphone/VideoInstance;->getCurrentCamera()Lcz/acrobits/libsoftphone/data/CameraInfo;

    move-result-object p2

    .line 43
    sget-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-interface {p1, v0}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_1

    if-eqz p2, :cond_0

    .line 45
    iget-object v0, p2, Lcz/acrobits/libsoftphone/data/CameraInfo;->position:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    sget-object v2, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    if-ne v0, v2, :cond_0

    .line 46
    iput v1, p0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->mActivePosition:I

    .line 47
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->mCameras:Ljava/util/List;

    sget-object v2, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->LABEL_FRONT_CAMERA:Ljava/lang/String;

    invoke-static {v2}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v2

    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 50
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Back:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-interface {p1, v0}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_4

    if-eqz p2, :cond_3

    .line 52
    iget-object p2, p2, Lcz/acrobits/libsoftphone/data/CameraInfo;->position:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    sget-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Back:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    if-ne p2, v0, :cond_3

    .line 53
    invoke-interface {p1}, Ljava/util/Set;->size()I

    move-result p1

    if-le p1, v1, :cond_2

    const/4 v1, 0x2

    :cond_2
    iput v1, p0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->mActivePosition:I

    .line 54
    :cond_3
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->mCameras:Ljava/util/List;

    sget-object p2, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->LABEL_REAR_CAMERA:Ljava/lang/String;

    invoke-static {p2}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object p2

    invoke-interface {p1, p2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_4
    return-void
.end method

.method protected onItemClick(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/widget/AdapterView<",
            "*>;",
            "Landroid/view/View;",
            "IJ)V"
        }
    .end annotation

    .line 71
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->mCameras:Ljava/util/List;

    invoke-interface {p1, p3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/text/SpannableString;

    invoke-virtual {p1}, Landroid/text/SpannableString;->toString()Ljava/lang/String;

    move-result-object p1

    .line 72
    sget-object p2, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->LABEL_NO_CAMERA:Ljava/lang/String;

    invoke-virtual {p2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_0

    .line 73
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->mCameraDialogListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;

    sget-object p2, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Unknown:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-interface {p1, p2}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;->onCameraSwitchClicked(Lcz/acrobits/libsoftphone/data/CameraInfo$Position;)V

    goto :goto_0

    .line 74
    :cond_0
    sget-object p2, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->LABEL_FRONT_CAMERA:Ljava/lang/String;

    invoke-virtual {p2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_1

    .line 75
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->mCameraDialogListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;

    sget-object p2, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-interface {p1, p2}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;->onCameraSwitchClicked(Lcz/acrobits/libsoftphone/data/CameraInfo$Position;)V

    goto :goto_0

    .line 76
    :cond_1
    sget-object p2, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->LABEL_REAR_CAMERA:Ljava/lang/String;

    invoke-virtual {p2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_2

    .line 77
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->mCameraDialogListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;

    sget-object p2, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Back:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-interface {p1, p2}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;->onCameraSwitchClicked(Lcz/acrobits/libsoftphone/data/CameraInfo$Position;)V

    :cond_2
    :goto_0
    return-void
.end method
