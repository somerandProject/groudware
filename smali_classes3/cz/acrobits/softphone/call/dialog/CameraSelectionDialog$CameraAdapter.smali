.class public Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog$CameraAdapter;
.super Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;
.source "CameraSelectionDialog.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "CameraAdapter"
.end annotation


# direct methods
.method public constructor <init>(Landroid/content/Context;Ljava/util/List;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/util/List<",
            "Landroid/text/SpannableString;",
            ">;I)V"
        }
    .end annotation

    .line 88
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;-><init>(Landroid/content/Context;Ljava/util/List;I)V

    return-void
.end method


# virtual methods
.method protected getItemDrawable(I)Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 96
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog$CameraAdapter;->getItem(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/text/SpannableString;

    invoke-virtual {p1}, Landroid/text/SpannableString;->toString()Ljava/lang/String;

    move-result-object p1

    .line 97
    sget-object v0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->LABEL_NO_CAMERA:Ljava/lang/String;

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    const-string p1, "@ic_videocam_off_24dp"

    .line 98
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    return-object p1

    .line 99
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->LABEL_FRONT_CAMERA:Ljava/lang/String;

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    const-string p1, "@ic_camera_front_24dp"

    .line 100
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    return-object p1

    .line 101
    :cond_1
    sget-object v0, Lcz/acrobits/softphone/call/dialog/CameraSelectionDialog;->LABEL_REAR_CAMERA:Ljava/lang/String;

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_2

    const-string p1, "@ic_camera_rear_24dp"

    .line 102
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    return-object p1

    :cond_2
    const/4 p1, 0x0

    return-object p1
.end method
