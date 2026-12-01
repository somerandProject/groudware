.class final Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;
.super Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;
.source "AttendeeAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x12
    name = "GalleryItemDecoration"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0005\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0008\u0082\u0004\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J(\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016H\u0016R\u001a\u0010\u0003\u001a\u00020\u0004X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006\"\u0004\u0008\u0007\u0010\u0008R\u0011\u0010\t\u001a\u00020\n\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000c\u00a8\u0006\u0017"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;",
        "Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;",
        "(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)V",
        "hasFullWidthItem",
        "",
        "getHasFullWidthItem",
        "()Z",
        "setHasFullWidthItem",
        "(Z)V",
        "margin",
        "",
        "getMargin",
        "()I",
        "getItemOffsets",
        "",
        "rect",
        "Landroid/graphics/Rect;",
        "view",
        "Landroid/view/View;",
        "parent",
        "Landroidx/recyclerview/widget/RecyclerView;",
        "state",
        "Landroidx/recyclerview/widget/RecyclerView$State;",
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
.field private hasFullWidthItem:Z

.field private final margin:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 532
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;-><init>()V

    .line 535
    sget p1, Lcz/acrobits/gui/softphone/R$dimen;->chime_meeting_gallery_tile_margin:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    return-void
.end method


# virtual methods
.method public final getHasFullWidthItem()Z
    .locals 1

    .line 536
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->hasFullWidthItem:Z

    return v0
.end method

.method public getItemOffsets(Landroid/graphics/Rect;Landroid/view/View;Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$State;)V
    .locals 1

    const-string v0, "rect"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "view"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "parent"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "state"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 542
    iget-object p4, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    .line 544
    invoke-virtual {p3, p2}, Landroidx/recyclerview/widget/RecyclerView;->getChildAdapterPosition(Landroid/view/View;)I

    move-result p2

    .line 545
    invoke-static {p4, p2}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$isFullWidthItem(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;I)Z

    move-result p3

    if-nez p2, :cond_0

    .line 548
    iput-boolean p3, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->hasFullWidthItem:Z

    :cond_0
    if-eqz p3, :cond_1

    .line 554
    iget p2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    iput p2, p1, Landroid/graphics/Rect;->top:I

    .line 555
    iget p2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    iput p2, p1, Landroid/graphics/Rect;->bottom:I

    .line 556
    iget p2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    iput p2, p1, Landroid/graphics/Rect;->right:I

    .line 557
    iget p2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    iput p2, p1, Landroid/graphics/Rect;->left:I

    goto :goto_5

    .line 560
    :cond_1
    iget-boolean p3, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->hasFullWidthItem:Z

    const/4 p4, 0x0

    if-eqz p3, :cond_4

    .line 562
    iput p4, p1, Landroid/graphics/Rect;->top:I

    .line 563
    iget p3, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    iput p3, p1, Landroid/graphics/Rect;->bottom:I

    .line 564
    rem-int/lit8 p2, p2, 0x2

    iget p3, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    if-eqz p2, :cond_2

    goto :goto_0

    :cond_2
    div-int/lit8 p3, p3, 0x2

    :goto_0
    iput p3, p1, Landroid/graphics/Rect;->left:I

    if-nez p2, :cond_3

    .line 565
    iget p2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    goto :goto_1

    :cond_3
    iget p2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    div-int/lit8 p2, p2, 0x2

    :goto_1
    iput p2, p1, Landroid/graphics/Rect;->right:I

    goto :goto_5

    :cond_4
    if-eqz p2, :cond_5

    const/4 p3, 0x1

    if-eq p2, p3, :cond_5

    goto :goto_2

    .line 570
    :cond_5
    iget p4, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    :goto_2
    iput p4, p1, Landroid/graphics/Rect;->top:I

    .line 571
    iget p3, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    iput p3, p1, Landroid/graphics/Rect;->bottom:I

    .line 572
    rem-int/lit8 p2, p2, 0x2

    iget p3, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    if-nez p2, :cond_6

    goto :goto_3

    :cond_6
    div-int/lit8 p3, p3, 0x2

    :goto_3
    iput p3, p1, Landroid/graphics/Rect;->left:I

    if-eqz p2, :cond_7

    .line 573
    iget p2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    goto :goto_4

    :cond_7
    iget p2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    div-int/lit8 p2, p2, 0x2

    :goto_4
    iput p2, p1, Landroid/graphics/Rect;->right:I

    :goto_5
    return-void
.end method

.method public final getMargin()I
    .locals 1

    .line 535
    iget v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->margin:I

    return v0
.end method

.method public final setHasFullWidthItem(Z)V
    .locals 0

    .line 536
    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->hasFullWidthItem:Z

    return-void
.end method
