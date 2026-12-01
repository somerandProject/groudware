.class public final Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "ListItemPickerDialog.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "ListItemPickerHolder"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0006\u0010\u0007\u00a8\u0006\u0008"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;",
        "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;",
        "viewBinding",
        "Landroidx/viewbinding/ViewBinding;",
        "(Landroidx/viewbinding/ViewBinding;)V",
        "itemBinding",
        "getItemBinding",
        "()Landroidx/viewbinding/ViewBinding;",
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
.field private final itemBinding:Landroidx/viewbinding/ViewBinding;


# direct methods
.method public constructor <init>(Landroidx/viewbinding/ViewBinding;)V
    .locals 1

    const-string v0, "viewBinding"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 206
    invoke-interface {p1}, Landroidx/viewbinding/ViewBinding;->getRoot()Landroid/view/View;

    move-result-object v0

    invoke-direct {p0, v0}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 209
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;->itemBinding:Landroidx/viewbinding/ViewBinding;

    return-void
.end method


# virtual methods
.method public final getItemBinding()Landroidx/viewbinding/ViewBinding;
    .locals 1

    .line 209
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;->itemBinding:Landroidx/viewbinding/ViewBinding;

    return-object v0
.end method
