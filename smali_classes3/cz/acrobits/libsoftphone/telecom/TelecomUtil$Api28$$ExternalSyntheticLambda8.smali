.class public final synthetic Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda8;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Function;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;

.field public final synthetic f$1:Landroid/content/Context;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;Landroid/content/Context;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda8;->f$1:Landroid/content/Context;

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
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda8;->f$1:Landroid/content/Context;

    check-cast p1, Landroid/telecom/TelecomManager;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->lambda$findSystemManagedPhoneAccountHandle$5$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api28(Landroid/content/Context;Landroid/telecom/TelecomManager;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method public synthetic compose(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$compose(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method
