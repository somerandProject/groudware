.class public final synthetic Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Landroid/telecom/TelecomManager;


# direct methods
.method public synthetic constructor <init>(Landroid/telecom/TelecomManager;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda0;->f$0:Landroid/telecom/TelecomManager;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda0;->f$0:Landroid/telecom/TelecomManager;

    check-cast p1, Landroid/telecom/PhoneAccountHandle;

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->lambda$unregisterAllCallingAccounts$9(Landroid/telecom/TelecomManager;Landroid/telecom/PhoneAccountHandle;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
