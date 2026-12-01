.class public final synthetic Lcz/acrobits/softphone/media/SAFContracts$GetFiles$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/IntFunction;


# instance fields
.field public final synthetic f$0:Landroid/content/ClipData;


# direct methods
.method public synthetic constructor <init>(Landroid/content/ClipData;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/SAFContracts$GetFiles$$ExternalSyntheticLambda0;->f$0:Landroid/content/ClipData;

    return-void
.end method


# virtual methods
.method public final apply(I)Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/media/SAFContracts$GetFiles$$ExternalSyntheticLambda0;->f$0:Landroid/content/ClipData;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/media/SAFContracts$GetFiles;->lambda$parseResult$0(Landroid/content/ClipData;I)Landroid/net/Uri;

    move-result-object p1

    return-object p1
.end method
