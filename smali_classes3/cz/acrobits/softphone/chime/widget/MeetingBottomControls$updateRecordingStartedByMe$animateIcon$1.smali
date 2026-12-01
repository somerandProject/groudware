.class final Lcz/acrobits/softphone/chime/widget/MeetingBottomControls$updateRecordingStartedByMe$animateIcon$1;
.super Lkotlin/jvm/internal/Lambda;
.source "MeetingBottomControls.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;->updateRecordingStartedByMe(ZZ)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Ljava/lang/Integer;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMeetingBottomControls.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingBottomControls.kt\ncz/acrobits/softphone/chime/widget/MeetingBottomControls$updateRecordingStartedByMe$animateIcon$1\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,185:1\n1#2:186\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "it",
        "",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/widget/MeetingBottomControls$updateRecordingStartedByMe$animateIcon$1;->this$0:Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 127
    check-cast p1, Ljava/lang/Number;

    invoke-virtual {p1}, Ljava/lang/Number;->intValue()I

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/widget/MeetingBottomControls$updateRecordingStartedByMe$animateIcon$1;->invoke(I)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(I)V
    .locals 2

    .line 127
    iget-object v0, p0, Lcz/acrobits/softphone/chime/widget/MeetingBottomControls$updateRecordingStartedByMe$animateIcon$1;->this$0:Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;->getRecordingIndicator()Landroid/graphics/drawable/LayerDrawable;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/graphics/drawable/LayerDrawable;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-static {v0, p1}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    :cond_0
    return-void
.end method
