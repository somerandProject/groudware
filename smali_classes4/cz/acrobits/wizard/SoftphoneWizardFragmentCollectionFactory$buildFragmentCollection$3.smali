.class final Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$3;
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
        "Lkotlin/Lazy<",
        "+",
        "Lcz/acrobits/wizard/fragment/WizardFragment;",
        ">;",
        "Lcz/acrobits/wizard/fragment/WizardFragment;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u0004\u0018\u00010\u00012\u000e\u0010\u0002\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00010\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "Lcz/acrobits/wizard/fragment/WizardFragment;",
        "it",
        "Lkotlin/Lazy;",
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


# static fields
.field public static final INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$3;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$3;

    invoke-direct {v0}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$3;-><init>()V

    sput-object v0, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$3;->INSTANCE:Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$3;

    return-void
.end method

.method constructor <init>()V
    .locals 1

    const/4 v0, 0x1

    invoke-direct {p0, v0}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public final invoke(Lkotlin/Lazy;)Lcz/acrobits/wizard/fragment/WizardFragment;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/Lazy<",
            "+",
            "Lcz/acrobits/wizard/fragment/WizardFragment;",
            ">;)",
            "Lcz/acrobits/wizard/fragment/WizardFragment;"
        }
    .end annotation

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 54
    invoke-interface {p1}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/wizard/fragment/WizardFragment;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 54
    check-cast p1, Lkotlin/Lazy;

    invoke-virtual {p0, p1}, Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory$buildFragmentCollection$3;->invoke(Lkotlin/Lazy;)Lcz/acrobits/wizard/fragment/WizardFragment;

    move-result-object p1

    return-object p1
.end method
