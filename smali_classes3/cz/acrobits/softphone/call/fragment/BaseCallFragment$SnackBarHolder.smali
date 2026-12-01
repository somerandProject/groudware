.class Lcz/acrobits/softphone/call/fragment/BaseCallFragment$SnackBarHolder;
.super Ljava/lang/Object;
.source "BaseCallFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/fragment/BaseCallFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "SnackBarHolder"
.end annotation


# instance fields
.field private final snack:Lcom/google/android/material/snackbar/Snackbar;

.field private final snackPermission:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/lang/String;Lcom/google/android/material/snackbar/Snackbar;)V
    .locals 0

    .line 84
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 85
    iput-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$SnackBarHolder;->snackPermission:Ljava/lang/String;

    .line 86
    iput-object p2, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$SnackBarHolder;->snack:Lcom/google/android/material/snackbar/Snackbar;

    return-void
.end method


# virtual methods
.method protected canDismissSnackForPermission(Ljava/lang/String;)Z
    .locals 1

    .line 93
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$SnackBarHolder;->snackPermission:Ljava/lang/String;

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_0

    const/4 p1, 0x0

    return p1

    .line 95
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$SnackBarHolder;->snack:Lcom/google/android/material/snackbar/Snackbar;

    invoke-virtual {p1}, Lcom/google/android/material/snackbar/Snackbar;->dismiss()V

    const/4 p1, 0x1

    return p1
.end method
