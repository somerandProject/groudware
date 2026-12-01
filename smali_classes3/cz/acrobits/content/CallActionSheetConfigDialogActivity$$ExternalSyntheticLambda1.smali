.class public final synthetic Lcz/acrobits/content/CallActionSheetConfigDialogActivity$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/content/DialogInterface$OnClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/content/CallActionSheetConfigDialogActivity;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/content/CallActionSheetConfigDialogActivity;Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/content/CallActionSheetConfigDialogActivity$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/content/CallActionSheetConfigDialogActivity;

    iput-object p2, p0, Lcz/acrobits/content/CallActionSheetConfigDialogActivity$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/content/DialogInterface;I)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/content/CallActionSheetConfigDialogActivity$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/content/CallActionSheetConfigDialogActivity;

    iget-object v1, p0, Lcz/acrobits/content/CallActionSheetConfigDialogActivity$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;

    invoke-virtual {v0, v1, p1, p2}, Lcz/acrobits/content/CallActionSheetConfigDialogActivity;->lambda$onCreate$0$cz-acrobits-content-CallActionSheetConfigDialogActivity(Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;Landroid/content/DialogInterface;I)V

    return-void
.end method
