.class public final Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$getGalleryLookUp$1;
.super Landroidx/recyclerview/widget/GridLayoutManager$SpanSizeLookup;
.source "AttendeeAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->getGalleryLookUp()Landroidx/recyclerview/widget/GridLayoutManager$SpanSizeLookup;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0013\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0003H\u0016\u00a8\u0006\u0005"
    }
    d2 = {
        "cz/acrobits/softphone/chime/adapter/AttendeeAdapter$getGalleryLookUp$1",
        "Landroidx/recyclerview/widget/GridLayoutManager$SpanSizeLookup;",
        "getSpanSize",
        "",
        "position",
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$getGalleryLookUp$1;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    .line 410
    invoke-direct {p0}, Landroidx/recyclerview/widget/GridLayoutManager$SpanSizeLookup;-><init>()V

    return-void
.end method


# virtual methods
.method public getSpanSize(I)I
    .locals 1

    .line 412
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$getGalleryLookUp$1;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$isFullWidthItem(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;I)Z

    move-result p1

    const/4 v0, 0x1

    if-ne p1, v0, :cond_0

    const/4 v0, 0x2

    goto :goto_0

    :cond_0
    if-nez p1, :cond_1

    :goto_0
    return v0

    .line 415
    :cond_1
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1
.end method
