.class final Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$2;
.super Lkotlin/jvm/internal/Lambda;
.source "SoftphoneWizardFragmentCollectionFactory.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->buildFragmentCollection()Ljava/util/Collection;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Ljava/lang/String;",
        "Lkotlin/Lazy<",
        "+",
        "Lcz/acrobits/wizard/fragment/WizardFragment;",
        ">;>;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0010\u0000\u001a\u000c\u0012\u0006\u0012\u0004\u0018\u00010\u0002\u0018\u00010\u00012\u0006\u0010\u0003\u001a\u00020\u0004H\n\u00a2\u0006\u0002\u0008\u0005"
    }
    d2 = {
        "<anonymous>",
        "Lkotlin/Lazy;",
        "Lcz/acrobits/wizard/fragment/WizardFragment;",
        "key",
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
.field final synthetic this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;


# direct methods
.method constructor <init>(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$2;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 52
    check-cast p1, Ljava/lang/String;

    invoke-virtual {p0, p1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$2;->invoke(Ljava/lang/String;)Lkotlin/Lazy;

    move-result-object p1

    return-object p1
.end method

.method public final invoke(Ljava/lang/String;)Lkotlin/Lazy;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lkotlin/Lazy<",
            "Lcz/acrobits/wizard/fragment/WizardFragment;",
            ">;"
        }
    .end annotation

    const-string v0, "key"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 52
    iget-object v0, p0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$2;->this$0:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;

    invoke-static {v0}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;->access$getMFragmentFactories$p(Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;)Ljava/util/Map;

    move-result-object v0

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lkotlin/Lazy;

    return-object p1
.end method
