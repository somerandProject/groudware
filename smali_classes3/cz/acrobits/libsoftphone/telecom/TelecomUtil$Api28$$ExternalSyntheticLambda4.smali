.class public final synthetic Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;

.field public final synthetic f$1:Landroid/content/Context;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;Landroid/content/Context;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda4;->f$1:Landroid/content/Context;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda4;->f$1:Landroid/content/Context;

    check-cast p1, Landroid/telecom/TelecomManager;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->lambda$unregisterAllCallingAccounts$10$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api28(Landroid/content/Context;Landroid/telecom/TelecomManager;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
