.class public final synthetic Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda5;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Supplier;


# instance fields
.field public final synthetic f$0:Ljava/util/List;


# direct methods
.method public synthetic constructor <init>(Ljava/util/List;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda5;->f$0:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public final get()Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda5;->f$0:Ljava/util/List;

    invoke-static {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->lambda$tryFindCallToNotify$7(Ljava/util/List;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method
