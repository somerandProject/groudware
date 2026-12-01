.class final Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "MessageMediaErrorDialog.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessageMediaErrorDialog;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "FilesViewHolder"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0008\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0006\u0010\u0007\u00a8\u0006\u0008"
    }
    d2 = {
        "Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;",
        "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;",
        "viewBinding",
        "Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;",
        "(Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;)V",
        "binding",
        "getBinding",
        "()Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;",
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


# instance fields
.field private final binding:Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;


# direct methods
.method public constructor <init>(Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;)V
    .locals 1

    const-string v0, "viewBinding"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 169
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->getRoot()Landroidx/appcompat/widget/LinearLayoutCompat;

    move-result-object v0

    check-cast v0, Landroid/view/View;

    invoke-direct {p0, v0}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 172
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;->binding:Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;

    return-void
.end method


# virtual methods
.method public final getBinding()Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;
    .locals 1

    .line 172
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;->binding:Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;

    return-object v0
.end method
