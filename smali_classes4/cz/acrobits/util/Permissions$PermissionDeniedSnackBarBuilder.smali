.class public final Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;
.super Ljava/lang/Object;
.source "Permissions.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/Permissions;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "PermissionDeniedSnackBarBuilder"
.end annotation


# instance fields
.field private mAction:Ljava/lang/Runnable;

.field private mActionLabel:Ljava/lang/String;

.field private mCallbacks:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/google/android/material/snackbar/Snackbar$Callback;",
            ">;"
        }
    .end annotation
.end field

.field private final mContext:Landroid/content/Context;

.field private mMessage:Ljava/lang/String;

.field private final mParent:Landroid/view/View;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/view/View;)V
    .locals 1

    .line 222
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 217
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mCallbacks:Ljava/util/Set;

    .line 223
    iput-object p1, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mContext:Landroid/content/Context;

    .line 224
    iput-object p2, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mParent:Landroid/view/View;

    return-void
.end method

.method static synthetic lambda$withActionForPermission$0(Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V
    .locals 0

    .line 288
    invoke-interface {p0, p1}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method


# virtual methods
.method public build()Lcom/google/android/material/snackbar/Snackbar;
    .locals 5

    .line 316
    iget-object v0, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mParent:Landroid/view/View;

    iget-object v1, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mMessage:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mActionLabel:Ljava/lang/String;

    iget-object v3, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mAction:Ljava/lang/Runnable;

    iget-object v4, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mCallbacks:Ljava/util/Set;

    invoke-static {v0, v1, v2, v3, v4}, Lcz/acrobits/util/Permissions;->buildPermissionDeniedSnack(Landroid/view/View;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Runnable;Ljava/util/Set;)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object v0

    return-object v0
.end method

.method public buildAndShow()Lcom/google/android/material/snackbar/Snackbar;
    .locals 1

    .line 324
    invoke-virtual {p0}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->build()Lcom/google/android/material/snackbar/Snackbar;

    move-result-object v0

    .line 325
    invoke-virtual {v0}, Lcom/google/android/material/snackbar/Snackbar;->show()V

    return-object v0
.end method

.method public withAction(ILjava/lang/Runnable;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;
    .locals 1

    .line 262
    iget-object v0, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mContext:Landroid/content/Context;

    invoke-virtual {v0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withAction(Ljava/lang/String;Ljava/lang/Runnable;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object p1

    return-object p1
.end method

.method public withAction(Ljava/lang/Runnable;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;
    .locals 2

    .line 269
    iget-object v0, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mContext:Landroid/content/Context;

    sget v1, Lcz/acrobits/gui/R$string;->grant:I

    invoke-virtual {v0, v1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withAction(Ljava/lang/String;Ljava/lang/Runnable;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object p1

    return-object p1
.end method

.method public withAction(Ljava/lang/String;Ljava/lang/Runnable;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;
    .locals 0

    .line 253
    iput-object p1, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mActionLabel:Ljava/lang/String;

    .line 254
    iput-object p2, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mAction:Ljava/lang/Runnable;

    return-object p0
.end method

.method public withActionForPermission(Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;
    .locals 2

    .line 283
    sget-object v0, Lcz/acrobits/util/Permissions$1;->$SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status:[I

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/Permission;->checkCurrentStatus()Lcz/acrobits/libsoftphone/permission/Permission$Status;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/permission/Permission$Status;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x2

    if-eq v0, v1, :cond_1

    const/4 p1, 0x3

    if-eq v0, p1, :cond_0

    return-object p0

    .line 290
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withOpenSettingsAction()Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object p1

    return-object p1

    .line 288
    :cond_1
    sget v0, Lcz/acrobits/gui/R$string;->grant:I

    new-instance v1, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withAction(ILjava/lang/Runnable;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object p1

    return-object p1
.end method

.method public withCallback(Lcom/google/android/material/snackbar/Snackbar$Callback;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;
    .locals 1

    .line 307
    iget-object v0, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mCallbacks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-object p0
.end method

.method public withMessage(I)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;
    .locals 1

    .line 239
    iget-object v0, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mContext:Landroid/content/Context;

    invoke-virtual {v0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withMessage(Ljava/lang/String;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object p1

    return-object p1
.end method

.method public withMessage(Ljava/lang/String;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;
    .locals 0

    .line 231
    iput-object p1, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mMessage:Ljava/lang/String;

    return-object p0
.end method

.method public withMessageAndActionForPermission(Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;
    .locals 0

    .line 299
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withActionForPermission(Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object p2

    .line 300
    invoke-virtual {p2, p1}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withMessageForPermission(Lcz/acrobits/libsoftphone/permission/Permission;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object p1

    return-object p1
.end method

.method public withMessageForPermission(Lcz/acrobits/libsoftphone/permission/Permission;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;
    .locals 1

    .line 246
    iget-object v0, p0, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->mContext:Landroid/content/Context;

    invoke-static {v0, p1}, Lcz/acrobits/util/Permissions;->getPermissionDeniedMessage(Landroid/content/Context;Lcz/acrobits/libsoftphone/permission/Permission;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withMessage(Ljava/lang/String;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object p1

    return-object p1
.end method

.method public withOpenSettingsAction()Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;
    .locals 2

    .line 276
    sget v0, Lcz/acrobits/gui/R$string;->settings:I

    sget-object v1, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda7;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withAction(ILjava/lang/Runnable;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object v0

    return-object v0
.end method
