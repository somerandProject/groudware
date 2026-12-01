.class public Lcz/acrobits/softphone/quickdial/DragCallback;
.super Landroidx/recyclerview/widget/ItemTouchHelper$Callback;
.source "DragCallback.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 14
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/quickdial/DragCallback;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/quickdial/DragCallback;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;)V
    .locals 0

    .line 21
    invoke-direct {p0}, Landroidx/recyclerview/widget/ItemTouchHelper$Callback;-><init>()V

    .line 22
    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/DragCallback;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    return-void
.end method


# virtual methods
.method public clearView(Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V
    .locals 3

    .line 83
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->save()V

    .line 84
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/DragCallback;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v2, Lcz/acrobits/softphone/quickdial/DragCallback$$ExternalSyntheticLambda0;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/quickdial/DragCallback$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;)V

    invoke-virtual {v0, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    .line 85
    invoke-super {p0, p1, p2}, Landroidx/recyclerview/widget/ItemTouchHelper$Callback;->clearView(Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V

    return-void
.end method

.method public getMovementFlags(Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)I
    .locals 0

    const/16 p1, 0xf

    const/4 p2, 0x0

    .line 50
    invoke-static {p1, p2}, Lcz/acrobits/softphone/quickdial/DragCallback;->makeMovementFlags(II)I

    move-result p1

    return p1
.end method

.method public isItemViewSwipeEnabled()Z
    .locals 1

    .line 38
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/DragCallback;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->isEditMode()Z

    move-result v0

    return v0
.end method

.method public isLongPressDragEnabled()Z
    .locals 1

    .line 30
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/DragCallback;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->isEditMode()Z

    move-result v0

    return v0
.end method

.method public onMove(Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)Z
    .locals 0

    .line 61
    invoke-virtual {p2}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result p1

    .line 62
    invoke-virtual {p3}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result p2

    .line 63
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object p3

    invoke-virtual {p3, p1, p2}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->moveItem(II)V

    .line 64
    iget-object p3, p0, Lcz/acrobits/softphone/quickdial/DragCallback;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-virtual {p3, p1, p2}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->notifyItemMoved(II)V

    const/4 p1, 0x1

    return p1
.end method

.method public onSwiped(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 75
    sget-object p1, Lcz/acrobits/softphone/quickdial/DragCallback;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Swiping not supported."

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    return-void
.end method
