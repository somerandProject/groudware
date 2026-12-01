.class public final synthetic Lcz/acrobits/softphone/notification/NotificationType$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Supplier;


# instance fields
.field public final synthetic f$0:I


# direct methods
.method public synthetic constructor <init>(I)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput p1, p0, Lcz/acrobits/softphone/notification/NotificationType$$ExternalSyntheticLambda2;->f$0:I

    return-void
.end method


# virtual methods
.method public final get()Ljava/lang/Object;
    .locals 1

    iget v0, p0, Lcz/acrobits/softphone/notification/NotificationType$$ExternalSyntheticLambda2;->f$0:I

    invoke-static {v0}, Lcz/acrobits/softphone/notification/NotificationType;->lambda$createFromId$1(I)Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    move-result-object v0

    return-object v0
.end method
