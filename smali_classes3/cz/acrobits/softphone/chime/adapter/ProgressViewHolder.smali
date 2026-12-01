.class final Lcz/acrobits/softphone/chime/adapter/ProgressViewHolder;
.super Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;
.source "ChimeBaseMeetingAdapter.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004\u00a8\u0006\u0005"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/ProgressViewHolder;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;",
        "viewBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeItemProgressBinding;",
        "(Lcz/acrobits/gui/softphone/databinding/ChimeItemProgressBinding;)V",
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


# direct methods
.method public constructor <init>(Lcz/acrobits/gui/softphone/databinding/ChimeItemProgressBinding;)V
    .locals 1

    const-string v0, "viewBinding"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 102
    check-cast p1, Landroidx/viewbinding/ViewBinding;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;-><init>(Landroidx/viewbinding/ViewBinding;)V

    return-void
.end method
