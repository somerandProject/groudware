.class final Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeSettingsFragmentViewMvxImpl.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeSettingsFragmentViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeSettingsFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl$1\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,117:1\n1851#2,2:118\n*S KotlinDebug\n*F\n+ 1 ChimeSettingsFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl$1\n*L\n31#1:118,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "data",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;",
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 29
    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl$1;->invoke(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;)V
    .locals 2

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 31
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl;->access$getListeners(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl;)Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 118
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$Listener;

    .line 31
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$Listener;->onCalendarSingInClicked(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;)V

    goto :goto_0

    :cond_0
    return-void
.end method
