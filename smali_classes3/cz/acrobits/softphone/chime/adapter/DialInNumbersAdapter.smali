.class public final Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;
.super Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter;
.source "DialInNumbersAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter<",
        "Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001B\u0017\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0008\u0008\u0002\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\u0018\u0010\u0008\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\u000c\u001a\u00020\rH\u0016J\u0018\u0010\u000e\u001a\u00020\u000b2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\rH\u0016R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;",
        "Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter;",
        "Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;",
        "context",
        "Landroid/content/Context;",
        "typeInfo",
        "",
        "(Landroid/content/Context;Z)V",
        "bindItemViewHolder",
        "",
        "holder",
        "Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;",
        "position",
        "",
        "createItemViewHolder",
        "parent",
        "Landroid/view/ViewGroup;",
        "viewType",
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
.field private final context:Landroid/content/Context;

.field private final typeInfo:Z


# direct methods
.method public constructor <init>(Landroid/content/Context;Z)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 12
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;->context:Landroid/content/Context;

    iput-boolean p2, p0, Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;->typeInfo:Z

    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;ZILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_0

    const/4 p2, 0x0

    .line 12
    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;-><init>(Landroid/content/Context;Z)V

    return-void
.end method


# virtual methods
.method public bindItemViewHolder(Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;I)V
    .locals 2

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;->getItems()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;

    .line 25
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;->getViewBinding()Landroidx/viewbinding/ViewBinding;

    move-result-object p1

    const-string v0, "null cannot be cast to non-null type cz.acrobits.gui.softphone.databinding.DialInNumberItemBinding"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Lcz/acrobits/gui/softphone/databinding/DialInNumberItemBinding;

    .line 26
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/DialInNumberItemBinding;->numberView:Landroid/widget/TextView;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;->getPhoneNumber()Ljava/lang/String;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 27
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/DialInNumberItemBinding;->descriptionView:Landroid/widget/TextView;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;->getDescription()Ljava/lang/String;

    move-result-object p2

    check-cast p2, Ljava/lang/CharSequence;

    invoke-virtual {v0, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 29
    iget-boolean p2, p0, Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;->typeInfo:Z

    if-eqz p2, :cond_0

    .line 31
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/DialInNumberItemBinding;->descriptionView:Landroid/widget/TextView;

    const/16 v0, 0x8

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setVisibility(I)V

    .line 32
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/DialInNumberItemBinding;->numberView:Landroid/widget/TextView;

    sget p2, Lcz/acrobits/gui/softphone/R$style;->ChimeMeetingInfoItemTextStyle:I

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setTextAppearance(I)V

    :cond_0
    return-void
.end method

.method public createItemViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;
    .locals 2

    const-string p2, "parent"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 17
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;->context:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, p1, v1}, Lcz/acrobits/gui/softphone/databinding/DialInNumberItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/DialInNumberItemBinding;

    move-result-object p1

    const-string v0, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/viewbinding/ViewBinding;

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;-><init>(Landroidx/viewbinding/ViewBinding;)V

    return-object p2
.end method
