.class public final Lcz/acrobits/softphone/message/MessagesDeleteDialog;
.super Landroidx/fragment/app/DialogFragment;
.source "MessagesDeleteDialog.kt"

# interfaces
.implements Lcz/acrobits/app/ClientFragment;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/MessagesDeleteDialog$Companion;,
        Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;,
        Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;,
        Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;,
        Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;,
        Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/fragment/app/DialogFragment;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\"\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0007\u0018\u0000 \n2\u00020\u00012\u0008\u0012\u0004\u0012\u00020\u00030\u0002:\u0006\n\u000b\u000c\r\u000e\u000fB\u0005\u00a2\u0006\u0002\u0010\u0004J\n\u0010\u0005\u001a\u0004\u0018\u00010\u0003H\u0016J\u0012\u0010\u0006\u001a\u00020\u00072\u0008\u0010\u0008\u001a\u0004\u0018\u00010\tH\u0016\u00a8\u0006\u0010"
    }
    d2 = {
        "Lcz/acrobits/softphone/message/MessagesDeleteDialog;",
        "Landroidx/fragment/app/DialogFragment;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;",
        "()V",
        "getParentInterface",
        "onCreateDialog",
        "Landroid/app/Dialog;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "Companion",
        "DeleteAttachment",
        "DeleteMessages",
        "DeleteOperation",
        "DeleteStream",
        "DialogInterface",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final Companion:Lcz/acrobits/softphone/message/MessagesDeleteDialog$Companion;

.field public static final DELETE_OPERATION:Ljava/lang/String; = "delete_operation"

.field public static final TAG:Ljava/lang/String; = "MessagesDeleteDialog"


# direct methods
.method public static synthetic $r8$lambda$_FYUkow9hNUBQY0Zi8i1katOpI8(Lcz/acrobits/softphone/message/MessagesDeleteDialog;Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;Landroid/content/DialogInterface;I)V
    .locals 0

    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->onCreateDialog$lambda$3$lambda$2(Lcz/acrobits/softphone/message/MessagesDeleteDialog;Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;Landroid/content/DialogInterface;I)V

    return-void
.end method

.method public static synthetic $r8$lambda$tjiLde45EpYWEsilrzq6Ox3-QDw(Landroid/content/DialogInterface;I)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->onCreateDialog$lambda$3$lambda$1(Landroid/content/DialogInterface;I)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->Companion:Lcz/acrobits/softphone/message/MessagesDeleteDialog$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Landroidx/fragment/app/DialogFragment;-><init>()V

    return-void
.end method

.method private static final onCreateDialog$lambda$3$lambda$1(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 65
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method private static final onCreateDialog$lambda$3$lambda$2(Lcz/acrobits/softphone/message/MessagesDeleteDialog;Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;Landroid/content/DialogInterface;I)V
    .locals 0

    const-string p4, "this$0"

    invoke-static {p0, p4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p4, "$deleteOperation"

    invoke-static {p1, p4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p4, "$dialogBinding"

    invoke-static {p2, p4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 67
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->getParentInterface()Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;

    move-result-object p0

    if-eqz p0, :cond_0

    iget-object p2, p2, Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;->messagesDeleteConfirmationCheckbox:Landroid/widget/CheckBox;

    invoke-virtual {p2}, Landroid/widget/CheckBox;->isChecked()Z

    move-result p2

    invoke-interface {p0, p1, p2}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;->onMessagesDeleteConfirmed(Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;Z)V

    .line 68
    :cond_0
    invoke-interface {p3}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method


# virtual methods
.method public getParentInterface()Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;
    .locals 2

    .line 74
    const-class v0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;

    return-object v0
.end method

.method public getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;",
            ">;",
            "Landroidx/fragment/app/Fragment;",
            ")",
            "Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;"
        }
    .end annotation

    .line 16
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 16
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->getParentInterface()Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 16
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/message/MessagesDeleteDialog$DialogInterface;

    move-result-object p1

    return-object p1
.end method

.method public onCreateDialog(Landroid/os/Bundle;)Landroid/app/Dialog;
    .locals 4

    .line 40
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->getArguments()Landroid/os/Bundle;

    move-result-object p1

    if-eqz p1, :cond_0

    const-string v0, "delete_operation"

    invoke-virtual {p1, v0}, Landroid/os/Bundle;->getParcelable(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    .line 41
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->requireContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;->inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;

    move-result-object v0

    .line 44
    instance-of v1, p1, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;

    if-eqz v1, :cond_1

    .line 46
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;->messagesDeleteTitle:Landroid/widget/TextView;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->delete_messages_dialog_title:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->getString(I)Ljava/lang/String;

    move-result-object v2

    check-cast v2, Ljava/lang/CharSequence;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 47
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;->messagesDeleteDescription:Landroid/widget/TextView;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->delete_messages_dialog_description:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->getString(I)Ljava/lang/String;

    move-result-object v2

    check-cast v2, Ljava/lang/CharSequence;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_1

    .line 49
    :cond_1
    instance-of v1, p1, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;

    if-eqz v1, :cond_2

    .line 51
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;->messagesDeleteTitle:Landroid/widget/TextView;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->delete_attachment_dialog_title:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->getString(I)Ljava/lang/String;

    move-result-object v2

    check-cast v2, Ljava/lang/CharSequence;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 52
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;->messagesDeleteDescription:Landroid/widget/TextView;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->delete_attachment_dialog_description:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->getString(I)Ljava/lang/String;

    move-result-object v2

    check-cast v2, Ljava/lang/CharSequence;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_1

    .line 54
    :cond_2
    instance-of v1, p1, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;

    if-eqz v1, :cond_3

    .line 56
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;->messagesDeleteTitle:Landroid/widget/TextView;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->delete_messages_stream_dialog_title:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->getString(I)Ljava/lang/String;

    move-result-object v2

    check-cast v2, Ljava/lang/CharSequence;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 57
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;->messagesDeleteDescription:Landroid/widget/TextView;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->delete_messages_stream_dialog_description:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->getString(I)Ljava/lang/String;

    move-result-object v2

    check-cast v2, Ljava/lang/CharSequence;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 60
    :cond_3
    :goto_1
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;->messagesDeleteConfirmationCheckbox:Landroid/widget/CheckBox;

    invoke-interface {p1}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;->getDeleteForAllEnabled()Z

    move-result v2

    if-eqz v2, :cond_4

    const/4 v2, 0x0

    goto :goto_2

    :cond_4
    const/16 v2, 0x8

    :goto_2
    invoke-virtual {v1, v2}, Landroid/widget/CheckBox;->setVisibility(I)V

    const-string v1, "inflate(LayoutInflater.f\u2026 else View.GONE\n        }"

    .line 41
    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 63
    new-instance v1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesDeleteDialog;->requireContext()Landroid/content/Context;

    move-result-object v2

    invoke-direct {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 64
    invoke-virtual {v0}, Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v2

    check-cast v2, Landroid/view/View;

    invoke-virtual {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    const/high16 v2, 0x1040000

    .line 65
    sget-object v3, Lcz/acrobits/softphone/message/MessagesDeleteDialog$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/softphone/message/MessagesDeleteDialog$$ExternalSyntheticLambda1;

    invoke-virtual {v1, v2, v3}, Landroidx/appcompat/app/AlertDialog$Builder;->setNeutralButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 66
    sget v2, Lcz/acrobits/gui/softphone/R$string;->delete:I

    new-instance v3, Lcz/acrobits/softphone/message/MessagesDeleteDialog$$ExternalSyntheticLambda0;

    invoke-direct {v3, p0, p1, v0}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/MessagesDeleteDialog;Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;Lcz/acrobits/gui/softphone/databinding/MessagesDeleteDialogBinding;)V

    invoke-virtual {v1, v2, v3}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 70
    invoke-virtual {v1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    const-string v0, "Builder(requireContext()\u2026     }\n        }.create()"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/app/Dialog;

    return-object p1
.end method
