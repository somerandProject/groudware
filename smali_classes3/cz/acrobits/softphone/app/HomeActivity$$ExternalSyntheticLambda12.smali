.class public final synthetic Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda12;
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

    iput-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda12;->f$0:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public final get()Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda12;->f$0:Ljava/util/List;

    invoke-static {v0}, Lcz/acrobits/softphone/app/HomeActivity;->lambda$setRegistrationState$9(Ljava/util/List;)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method
