.class public final synthetic Lcz/acrobits/forms/widget/FilePickerWidget$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/activity/result/ActivityResultCallback;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/widget/FilePickerWidget;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/widget/FilePickerWidget;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/FilePickerWidget$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/forms/widget/FilePickerWidget;

    return-void
.end method


# virtual methods
.method public final onActivityResult(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/forms/widget/FilePickerWidget$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/forms/widget/FilePickerWidget;

    check-cast p1, Landroid/net/Uri;

    invoke-static {v0, p1}, Lcz/acrobits/forms/widget/FilePickerWidget;->$r8$lambda$Fot99bKAP6Wf53oQbcLT1zk1dl0(Lcz/acrobits/forms/widget/FilePickerWidget;Landroid/net/Uri;)V

    return-void
.end method
