.class final Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;
.super Landroid/os/Handler;
.source "AttendeeAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x12
    name = "DisplayHandler"
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nAttendeeAdapter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 AttendeeAdapter.kt\ncz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,613:1\n1#2:614\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0010\t\n\u0002\u0008\u0003\u0008\u0082\u0004\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0006\u0010\n\u001a\u00020\u000bJ\u0016\u0010\u000c\u001a\u00020\u000b2\u0006\u0010\r\u001a\u00020\u00062\u0006\u0010\u000e\u001a\u00020\u000fJ\r\u0010\u0010\u001a\u0004\u0018\u00010\u0006\u00a2\u0006\u0002\u0010\u0011R\u0012\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u000e\u00a2\u0006\u0004\n\u0002\u0010\u0007R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;",
        "Landroid/os/Handler;",
        "looper",
        "Landroid/os/Looper;",
        "(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Landroid/os/Looper;)V",
        "displayPosition",
        "",
        "Ljava/lang/Integer;",
        "displayRunnable",
        "Ljava/lang/Runnable;",
        "cancelDisplay",
        "",
        "displayAtPosition",
        "position",
        "displayTime",
        "",
        "getDisplayPosition",
        "()Ljava/lang/Integer;",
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
.field private displayPosition:Ljava/lang/Integer;

.field private final displayRunnable:Ljava/lang/Runnable;

.field final synthetic this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;


# direct methods
.method public static synthetic $r8$lambda$q3GBvaLe1FI-2O6wgg1RihGBZeQ(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->displayRunnable$lambda$0(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Landroid/os/Looper;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/os/Looper;",
            ")V"
        }
    .end annotation

    const-string v0, "looper"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 581
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-direct {p0, p2}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    .line 585
    new-instance p1, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->displayRunnable:Ljava/lang/Runnable;

    return-void
.end method

.method private static final displayRunnable$lambda$0(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 585
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->cancelDisplay()V

    return-void
.end method


# virtual methods
.method public final cancelDisplay()V
    .locals 2

    .line 603
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->displayPosition:Ljava/lang/Integer;

    const/4 v1, 0x0

    .line 604
    iput-object v1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->displayPosition:Ljava/lang/Integer;

    if-eqz v0, :cond_0

    .line 605
    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    check-cast v0, Ljava/lang/Number;

    invoke-virtual {v0}, Ljava/lang/Number;->intValue()I

    move-result v0

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->notifyItemChanged(I)V

    :cond_0
    return-void
.end method

.method public final displayAtPosition(IJ)V
    .locals 1

    .line 591
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->displayRunnable:Ljava/lang/Runnable;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 592
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->cancelDisplay()V

    .line 594
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->displayPosition:Ljava/lang/Integer;

    .line 595
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->displayRunnable:Ljava/lang/Runnable;

    invoke-virtual {p0, v0, p2, p3}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 596
    iget-object p2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->notifyItemChanged(I)V

    return-void
.end method

.method public final getDisplayPosition()Ljava/lang/Integer;
    .locals 1

    .line 609
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->displayPosition:Ljava/lang/Integer;

    return-object v0
.end method
