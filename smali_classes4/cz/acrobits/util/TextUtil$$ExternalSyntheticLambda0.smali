.class public final synthetic Lcz/acrobits/util/TextUtil$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/IntFunction;


# instance fields
.field public final synthetic f$0:Landroid/content/res/Resources;

.field public final synthetic f$1:Ljava/util/List;


# direct methods
.method public synthetic constructor <init>(Landroid/content/res/Resources;Ljava/util/List;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/TextUtil$$ExternalSyntheticLambda0;->f$0:Landroid/content/res/Resources;

    iput-object p2, p0, Lcz/acrobits/util/TextUtil$$ExternalSyntheticLambda0;->f$1:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public final apply(I)Ljava/lang/Object;
    .locals 2

    iget-object v0, p0, Lcz/acrobits/util/TextUtil$$ExternalSyntheticLambda0;->f$0:Landroid/content/res/Resources;

    iget-object v1, p0, Lcz/acrobits/util/TextUtil$$ExternalSyntheticLambda0;->f$1:Ljava/util/List;

    invoke-static {v0, v1, p1}, Lcz/acrobits/util/TextUtil;->lambda$getStrings$0(Landroid/content/res/Resources;Ljava/util/List;I)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method
