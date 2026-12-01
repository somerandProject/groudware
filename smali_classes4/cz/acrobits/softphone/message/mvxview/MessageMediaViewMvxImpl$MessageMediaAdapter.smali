.class public final Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "MessageMediaViewMvxImpl.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "MessageMediaAdapter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$Listener;,
        Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMessageMediaViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MessageMediaViewMvxImpl.kt\ncz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,145:1\n1#2:146\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000D\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010 \n\u0002\u0008\u0002\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u0018B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\u0008\u0010\u000b\u001a\u00020\u000cH\u0016J\u0018\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00022\u0006\u0010\u0010\u001a\u00020\u000cH\u0016J\u0018\u0010\u0011\u001a\u00020\u00022\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u000cH\u0016J\u0014\u0010\u0015\u001a\u00020\u000e2\u000c\u0010\u0016\u001a\u0008\u0012\u0004\u0012\u00020\n0\u0017R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\n0\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0019"
    }
    d2 = {
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;",
        "Landroidx/recyclerview/widget/RecyclerView$Adapter;",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;",
        "context",
        "Landroid/content/Context;",
        "listener",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$Listener;",
        "(Landroid/content/Context;Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$Listener;)V",
        "items",
        "",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
        "getItemCount",
        "",
        "onBindViewHolder",
        "",
        "holder",
        "position",
        "onCreateViewHolder",
        "parent",
        "Landroid/view/ViewGroup;",
        "viewType",
        "refreshData",
        "data",
        "",
        "Listener",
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

.field private final items:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;"
        }
    .end annotation
.end field

.field private final listener:Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$Listener;


# direct methods
.method public static synthetic $r8$lambda$UDcWcj54FTetIzcC3ASn4xHnGPc(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->onCreateViewHolder$lambda$2$lambda$0(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$elbyOwgNNYw5B6KzyQpXnIXfyLI(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->onCreateViewHolder$lambda$2$lambda$1(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$Listener;)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "listener"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 53
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->context:Landroid/content/Context;

    iput-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->listener:Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$Listener;

    .line 56
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->items:Ljava/util/List;

    return-void
.end method

.method private static final onCreateViewHolder$lambda$2$lambda$0(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "$holder"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 67
    iget-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->listener:Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$Listener;

    iget-object p0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->items:Ljava/util/List;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;->getAdapterPosition()I

    move-result p1

    invoke-interface {p0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    invoke-interface {p2, p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$Listener;->onItemClick(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;)V

    return-void
.end method

.method private static final onCreateViewHolder$lambda$2$lambda$1(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "$holder"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 68
    iget-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->listener:Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$Listener;

    iget-object p0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->items:Ljava/util/List;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;->getAdapterPosition()I

    move-result p1

    invoke-interface {p0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    invoke-interface {p2, p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$Listener;->onItemDeleteClick(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;)V

    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 1

    .line 59
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->items:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 53
    check-cast p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->onBindViewHolder(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;I)V
    .locals 9

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 77
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->items:Ljava/util/List;

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    .line 78
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getMediaItem()Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object v0

    .line 79
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getProcessState()Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    move-result-object p2

    .line 81
    iget-object v1, p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;->itemView:Landroid/view/View;

    invoke-virtual {v1}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {v1}, Lcom/bumptech/glide/Glide;->with(Landroid/content/Context;)Lcom/bumptech/glide/RequestManager;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;->getBinding()Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;

    move-result-object v2

    iget-object v2, v2, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->thumbnail:Landroid/widget/ImageView;

    check-cast v2, Landroid/view/View;

    invoke-virtual {v1, v2}, Lcom/bumptech/glide/RequestManager;->clear(Landroid/view/View;)V

    const-string v2, "with(holder.itemView.con\u2026lder.binding.thumbnail) }"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 83
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;->getBinding()Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;

    move-result-object v2

    .line 84
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/MediaItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v3

    sget-object v4, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v3

    aget v3, v4, v3

    const/4 v4, 0x1

    const/16 v5, 0x8

    const/4 v6, 0x0

    if-eq v3, v4, :cond_0

    const/4 v7, 0x2

    if-eq v3, v7, :cond_0

    .line 102
    iget-object p1, v2, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->documentPreview:Landroid/widget/FrameLayout;

    invoke-virtual {p1, v6}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 103
    iget-object p1, v2, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->mediaPreview:Landroid/widget/FrameLayout;

    invoke-virtual {p1, v5}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 105
    iget-object p1, v2, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->extView:Landroid/widget/TextView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/MediaItem;->getMetaData()Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->getFileExtension()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/util/Utils;->toUpperCase(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_2

    .line 88
    :cond_0
    iget-object v3, v2, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->mediaPreview:Landroid/widget/FrameLayout;

    invoke-virtual {v3, v6}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 89
    iget-object v3, v2, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->documentPreview:Landroid/widget/FrameLayout;

    invoke-virtual {v3, v5}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 90
    iget-object v3, v2, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->videoIcon:Landroid/widget/ImageView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/MediaItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v7

    sget-object v8, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v7, v8, :cond_1

    move v7, v6

    goto :goto_0

    :cond_1
    move v7, v5

    :goto_0
    invoke-virtual {v3, v7}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 92
    sget v3, Lcz/acrobits/gui/softphone/R$dimen;->attachment_preview_size:I

    invoke-static {v3}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v3

    int-to-float v3, v3

    invoke-static {v3}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v3

    .line 94
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/MediaItem;->getUri()Landroid/net/Uri;

    move-result-object v7

    invoke-virtual {v1, v7}, Lcom/bumptech/glide/RequestManager;->load(Landroid/net/Uri;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object v1

    .line 95
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/MediaItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    sget-object v7, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v0, v7, :cond_2

    move v0, v4

    goto :goto_1

    :cond_2
    move v0, v6

    :goto_1
    invoke-static {v0}, Lcz/acrobits/softphone/util/MediaUtils;->getMediaPlaceHolder(Z)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcom/bumptech/glide/RequestBuilder;->placeholder(Landroid/graphics/drawable/Drawable;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object v0

    check-cast v0, Lcom/bumptech/glide/RequestBuilder;

    .line 96
    invoke-virtual {v0, v3, v3}, Lcom/bumptech/glide/RequestBuilder;->override(II)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object v0

    check-cast v0, Lcom/bumptech/glide/RequestBuilder;

    .line 97
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;->getBinding()Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->thumbnail:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Lcom/bumptech/glide/RequestBuilder;->into(Landroid/widget/ImageView;)Lcom/bumptech/glide/request/target/ViewTarget;

    .line 109
    :goto_2
    sget-object p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->IN_PROCESS:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    if-ne p2, p1, :cond_3

    move p1, v4

    goto :goto_3

    :cond_3
    move p1, v6

    .line 110
    :goto_3
    sget-object v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->ERROR:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    if-ne p2, v0, :cond_4

    goto :goto_4

    :cond_4
    move v4, v6

    .line 112
    :goto_4
    iget-object p2, v2, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->previewContainer:Lcom/google/android/material/card/MaterialCardView;

    if-nez p1, :cond_6

    if-eqz v4, :cond_5

    goto :goto_5

    :cond_5
    const/high16 v0, 0x3f800000    # 1.0f

    goto :goto_6

    :cond_6
    :goto_5
    const/high16 v0, 0x3f000000    # 0.5f

    :goto_6
    invoke-virtual {p2, v0}, Lcom/google/android/material/card/MaterialCardView;->setAlpha(F)V

    .line 113
    iget-object p2, v2, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->previewProgress:Lcom/google/android/material/progressindicator/LinearProgressIndicator;

    if-eqz p1, :cond_7

    move p1, v6

    goto :goto_7

    :cond_7
    move p1, v5

    :goto_7
    invoke-virtual {p2, p1}, Lcom/google/android/material/progressindicator/LinearProgressIndicator;->setVisibility(I)V

    .line 114
    iget-object p1, v2, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->previewError:Landroid/widget/ImageView;

    if-eqz v4, :cond_8

    move v5, v6

    :cond_8
    invoke-virtual {p1, v5}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 53
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;
    .locals 2

    const-string p2, "parent"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 64
    new-instance p2, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->context:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, p1, v1}, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;

    move-result-object p1

    const-string v0, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;-><init>(Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;)V

    .line 66
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;->getBinding()Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;

    move-result-object p1

    .line 67
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->previewContainer:Lcom/google/android/material/card/MaterialCardView;

    new-instance v1, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;)V

    invoke-virtual {v0, v1}, Lcom/google/android/material/card/MaterialCardView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 68
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->previewDelete:Landroid/widget/ImageView;

    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-object p2
.end method

.method public final refreshData(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;)V"
        }
    .end annotation

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 122
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->items:Ljava/util/List;

    .line 123
    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 124
    check-cast p1, Ljava/util/Collection;

    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 125
    invoke-static {v0}, Lkotlin/collections/CollectionsKt;->reverse(Ljava/util/List;)V

    .line 127
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->notifyDataSetChanged()V

    return-void
.end method
