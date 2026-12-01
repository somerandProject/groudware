.class final Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "MessageMediaErrorDialog.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessageMediaErrorDialog;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x12
    name = "FilesAdapter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMessageMediaErrorDialog.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MessageMediaErrorDialog.kt\ncz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,182:1\n1#2:183\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010 \n\u0000\u0008\u0082\u0004\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J\u0008\u0010\t\u001a\u00020\nH\u0016J\u0018\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u00022\u0006\u0010\u000e\u001a\u00020\nH\u0016J\u0018\u0010\u000f\u001a\u00020\u00022\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\nH\u0016J\u0014\u0010\u0013\u001a\u00020\u000c2\u000c\u0010\u0014\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u0015R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;",
        "Landroidx/recyclerview/widget/RecyclerView$Adapter;",
        "Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;",
        "context",
        "Landroid/content/Context;",
        "(Lcz/acrobits/softphone/message/MessageMediaErrorDialog;Landroid/content/Context;)V",
        "items",
        "",
        "Lcz/acrobits/softphone/message/data/MediaItem;",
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
            "Lcz/acrobits/softphone/message/data/MediaItem;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic this$0:Lcz/acrobits/softphone/message/MessageMediaErrorDialog;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/message/MessageMediaErrorDialog;Landroid/content/Context;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            ")V"
        }
    .end annotation

    const-string v0, "context"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 93
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;->this$0:Lcz/acrobits/softphone/message/MessageMediaErrorDialog;

    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    iput-object p2, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;->context:Landroid/content/Context;

    .line 96
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;->items:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 1

    .line 99
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;->items:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 93
    check-cast p1, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;->onBindViewHolder(Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;I)V
    .locals 11

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 111
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;->items:Ljava/util/List;

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/message/data/MediaItem;

    .line 112
    iget-object v0, p1, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;->itemView:Landroid/view/View;

    invoke-virtual {v0}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 113
    invoke-static {v0}, Lcom/bumptech/glide/Glide;->with(Landroid/content/Context;)Lcom/bumptech/glide/RequestManager;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;->getBinding()Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;

    move-result-object v2

    iget-object v2, v2, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->mediaPreview:Landroid/widget/ImageView;

    check-cast v2, Landroid/view/View;

    invoke-virtual {v1, v2}, Lcom/bumptech/glide/RequestManager;->clear(Landroid/view/View;)V

    const-string v2, "with(context).apply { cl\u2026r.binding.mediaPreview) }"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 114
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/MediaItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v2

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    const/4 v4, 0x0

    const/4 v5, 0x1

    if-eq v2, v3, :cond_1

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/MediaItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v2

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v2, v3, :cond_0

    goto :goto_0

    :cond_0
    move v2, v4

    goto :goto_1

    :cond_1
    :goto_0
    move v2, v5

    .line 116
    :goto_1
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;->getBinding()Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;

    move-result-object p1

    iget-object v3, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;->this$0:Lcz/acrobits/softphone/message/MessageMediaErrorDialog;

    .line 118
    iget-object v6, p1, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->errorText:Landroid/widget/TextView;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/MediaItem;->getMetaData()Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    move-result-object v7

    .line 119
    invoke-virtual {v7}, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->isEmpty()Z

    move-result v7

    if-eqz v7, :cond_2

    .line 120
    sget v3, Lcz/acrobits/gui/softphone/R$string;->message_media_unavailable_error_title:I

    invoke-virtual {v0, v3}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v3

    goto :goto_3

    .line 122
    :cond_2
    sget v7, Lcz/acrobits/gui/softphone/R$string;->message_media_size_error_title:I

    new-array v8, v5, [Ljava/lang/Object;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/MediaItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v9

    sget-object v10, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v9, v10, :cond_3

    invoke-static {v3}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->access$getMaxFileSize$p(Lcz/acrobits/softphone/message/MessageMediaErrorDialog;)I

    move-result v3

    goto :goto_2

    :cond_3
    invoke-static {v3}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->access$getMaxImageSize$p(Lcz/acrobits/softphone/message/MessageMediaErrorDialog;)I

    move-result v3

    :goto_2
    int-to-long v9, v3

    invoke-static {v9, v10}, Lcz/acrobits/softphone/util/MediaUtils;->getSizeInMb(J)D

    move-result-wide v9

    invoke-static {v9, v10}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object v3

    aput-object v3, v8, v4

    invoke-virtual {v0, v7, v8}, Landroid/content/Context;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    .line 118
    :goto_3
    check-cast v3, Ljava/lang/CharSequence;

    invoke-virtual {v6, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    if-eqz v2, :cond_4

    .line 127
    iget-object v2, p1, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->mediaPreview:Landroid/widget/ImageView;

    invoke-virtual {v2, v4}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 128
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/MediaItem;->getUri()Landroid/net/Uri;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcom/bumptech/glide/RequestManager;->load(Landroid/net/Uri;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object v1

    .line 129
    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->image_placeholder:I

    invoke-virtual {v1, v2}, Lcom/bumptech/glide/RequestBuilder;->placeholder(I)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object v1

    check-cast v1, Lcom/bumptech/glide/RequestBuilder;

    .line 130
    iget-object v2, p1, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->mediaPreview:Landroid/widget/ImageView;

    invoke-virtual {v1, v2}, Lcom/bumptech/glide/RequestBuilder;->into(Landroid/widget/ImageView;)Lcom/bumptech/glide/request/target/ViewTarget;

    goto :goto_4

    .line 133
    :cond_4
    iget-object v1, p1, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->mediaPreview:Landroid/widget/ImageView;

    const/16 v2, 0x8

    invoke-virtual {v1, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 135
    :goto_4
    iget-object v1, p1, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->mediaTypeIcon:Landroid/widget/ImageView;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/MediaItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v2

    sget-object v3, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v2

    aget v2, v3, v2

    if-eq v2, v5, :cond_8

    const/4 v3, 0x2

    if-eq v2, v3, :cond_7

    const/4 v3, 0x3

    if-eq v2, v3, :cond_6

    const/4 v3, 0x4

    if-eq v2, v3, :cond_5

    .line 141
    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_file:I

    goto :goto_5

    .line 140
    :cond_5
    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->ic_text_file:I

    goto :goto_5

    .line 139
    :cond_6
    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->audio_file:I

    goto :goto_5

    .line 138
    :cond_7
    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->video_file:I

    goto :goto_5

    .line 137
    :cond_8
    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->image_file:I

    .line 135
    :goto_5
    invoke-virtual {v1, v2}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 144
    iget-object v1, p1, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->fileName:Landroid/widget/TextView;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/MediaItem;->getMetaData()Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->getFileName()Ljava/lang/String;

    move-result-object v2

    check-cast v2, Ljava/lang/CharSequence;

    invoke-interface {v2}, Ljava/lang/CharSequence;->length()I

    move-result v3

    if-nez v3, :cond_9

    move v3, v5

    goto :goto_6

    :cond_9
    move v3, v4

    :goto_6
    if-eqz v3, :cond_a

    .line 145
    sget v2, Lcz/acrobits/gui/softphone/R$string;->unknown_file_name:I

    invoke-virtual {v0, v2}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v2

    const-string v3, "context.getString(R.string.unknown_file_name)"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 144
    :cond_a
    check-cast v2, Ljava/lang/CharSequence;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 147
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->fileSize:Landroid/widget/TextView;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/MediaItem;->getMetaData()Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->getFileSize()J

    move-result-wide v1

    const-wide/16 v6, 0x0

    cmp-long p2, v1, v6

    if-lez p2, :cond_b

    .line 149
    sget p2, Lcz/acrobits/gui/softphone/R$string;->file_size_format:I

    new-array v3, v5, [Ljava/lang/Object;

    invoke-static {v1, v2}, Lcz/acrobits/softphone/util/MediaUtils;->getSizeInMb(J)D

    move-result-wide v1

    invoke-static {v1, v2}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object v1

    aput-object v1, v3, v4

    invoke-virtual {v0, p2, v3}, Landroid/content/Context;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    goto :goto_7

    .line 151
    :cond_b
    sget p2, Lcz/acrobits/gui/softphone/R$string;->unknown_file_size:I

    invoke-virtual {v0, p2}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p2

    .line 147
    :goto_7
    check-cast p2, Ljava/lang/CharSequence;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 93
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;
    .locals 2

    const-string p2, "parent"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 104
    new-instance p2, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;->context:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, p1, v1}, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;

    move-result-object p1

    const-string v0, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;-><init>(Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorItemBinding;)V

    return-object p2
.end method

.method public final refreshData(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/MediaItem;",
            ">;)V"
        }
    .end annotation

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 160
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;->items:Ljava/util/List;

    .line 161
    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 162
    check-cast p1, Ljava/util/Collection;

    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 164
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;->notifyDataSetChanged()V

    return-void
.end method
