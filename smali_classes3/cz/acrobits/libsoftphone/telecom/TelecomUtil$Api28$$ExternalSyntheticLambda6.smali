.class public final synthetic Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda6;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Function;


# instance fields
.field public final synthetic f$0:Landroid/telecom/PhoneAccountHandle;


# direct methods
.method public synthetic constructor <init>(Landroid/telecom/PhoneAccountHandle;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda6;->f$0:Landroid/telecom/PhoneAccountHandle;

    return-void
.end method


# virtual methods
.method public synthetic andThen(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$andThen(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method

.method public final apply(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda6;->f$0:Landroid/telecom/PhoneAccountHandle;

    check-cast p1, Landroid/telecom/TelecomManager;

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->lambda$isSystemManaged$1(Landroid/telecom/PhoneAccountHandle;Landroid/telecom/TelecomManager;)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method

.method public synthetic compose(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$compose(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method
