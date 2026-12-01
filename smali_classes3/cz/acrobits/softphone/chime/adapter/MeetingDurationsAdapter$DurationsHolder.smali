.class public final Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "MeetingDurationsAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x11
    name = "DurationsHolder"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0008\u0086\u0004\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006\u00a8\u0006\u0007"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder;",
        "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;",
        "itemBinding",
        "Landroidx/viewbinding/ViewBinding;",
        "(Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter;Landroidx/viewbinding/ViewBinding;)V",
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

.field final synthetic this$0:Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter;


# direct methods
.method public static synthetic $r8$lambda$NyDOu5jAuWjEYOaFN2c65ngCLGA(Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter;Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder;->_init_$lambda$0(Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter;Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter;Landroidx/viewbinding/ViewBinding;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/viewbinding/ViewBinding;",
            ")V"
        }
    .end annotation

    const-string v0, "itemBinding"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 55
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder;->this$0:Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter;

    invoke-interface {p2}, Landroidx/viewbinding/ViewBinding;->getRoot()Landroid/view/View;

    move-result-object v0

    invoke-direct {p0, v0}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder;->itemBinding:Landroidx/viewbinding/ViewBinding;

    .line 60
    iget-object p2, p0, Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder;->itemView:Landroid/view/View;

    new-instance v0, Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder$$ExternalSyntheticLambda0;

    invoke-direct {v0, p1, p0}, Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter;Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder;)V

    invoke-virtual {p2, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private static final _init_$lambda$0(Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter;Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "this$1"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 60
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter;->getCallback()Lkotlin/jvm/functions/Function1;

    move-result-object p2

    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter;->access$getDurations$p(Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter;)Ljava/util/List;

    move-result-object p0

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder;->getAdapterPosition()I

    move-result p1

    invoke-interface {p0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p0

    invoke-interface {p2, p0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public final getItemBinding()Landroidx/viewbinding/ViewBinding;
    .locals 1

    .line 55
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder;->itemBinding:Landroidx/viewbinding/ViewBinding;

    return-object v0
.end method
