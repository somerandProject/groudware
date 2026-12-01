.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$special$$inlined$doOnTextChanged$1;
.super Ljava/lang/Object;
.source "TextView.kt"

# interfaces
.implements Landroid/text/TextWatcher;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Lkotlin/jvm/functions/Function1;Z)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nTextView.kt\nKotlin\n*S Kotlin\n*F\n+ 1 TextView.kt\nandroidx/core/widget/TextViewKt$addTextChangedListener$textWatcher$1\n+ 2 TextView.kt\nandroidx/core/widget/TextViewKt$addTextChangedListener$3\n+ 3 TextView.kt\nandroidx/core/widget/TextViewKt$addTextChangedListener$1\n+ 4 ChimeConversationFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl\n+ 5 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,97:1\n78#2:98\n71#3:99\n70#4:100\n1851#5,2:101\n*S KotlinDebug\n*F\n+ 1 ChimeConversationFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl\n*L\n70#1:101,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\'\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\r\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0006*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u0012\u0010\u0002\u001a\u00020\u00032\u0008\u0010\u0004\u001a\u0004\u0018\u00010\u0005H\u0016J*\u0010\u0006\u001a\u00020\u00032\u0008\u0010\u0007\u001a\u0004\u0018\u00010\u00082\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\n2\u0006\u0010\u000c\u001a\u00020\nH\u0016J*\u0010\r\u001a\u00020\u00032\u0008\u0010\u0007\u001a\u0004\u0018\u00010\u00082\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000e\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\nH\u0016\u00a8\u0006\u000f\u00b8\u0006\u0010"
    }
    d2 = {
        "androidx/core/widget/TextViewKt$addTextChangedListener$textWatcher$1",
        "Landroid/text/TextWatcher;",
        "afterTextChanged",
        "",
        "s",
        "Landroid/text/Editable;",
        "beforeTextChanged",
        "text",
        "",
        "start",
        "",
        "count",
        "after",
        "onTextChanged",
        "before",
        "core-ktx_release",
        "androidx/core/widget/TextViewKt$doOnTextChanged$$inlined$addTextChangedListener$default$1"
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$special$$inlined$doOnTextChanged$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;

    .line 80
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public afterTextChanged(Landroid/text/Editable;)V
    .locals 0

    return-void
.end method

.method public beforeTextChanged(Ljava/lang/CharSequence;III)V
    .locals 0

    return-void
.end method

.method public onTextChanged(Ljava/lang/CharSequence;III)V
    .locals 0

    .line 100
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$special$$inlined$doOnTextChanged$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;

    invoke-static {p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->access$getListeners(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;)Ljava/util/Set;

    move-result-object p2

    const-string p3, "listeners"

    invoke-static {p2, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p2, Ljava/lang/Iterable;

    .line 101
    invoke-interface {p2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :goto_0
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result p3

    if-eqz p3, :cond_0

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p3

    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;

    .line 100
    invoke-static {p1}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p4

    invoke-interface {p3, p4}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;->onMessageInput(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method
