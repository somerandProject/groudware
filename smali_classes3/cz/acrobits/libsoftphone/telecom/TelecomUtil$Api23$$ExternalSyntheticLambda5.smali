.class public final synthetic Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda5;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Function;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;

.field public final synthetic f$1:Z

.field public final synthetic f$2:Landroid/content/ComponentName;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;ZLandroid/content/ComponentName;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda5;->f$0:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;

    iput-boolean p2, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda5;->f$1:Z

    iput-object p3, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda5;->f$2:Landroid/content/ComponentName;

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
    .locals 3

    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda5;->f$0:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;

    iget-boolean v1, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda5;->f$1:Z

    iget-object v2, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda5;->f$2:Landroid/content/ComponentName;

    check-cast p1, Landroid/telecom/TelecomManager;

    invoke-virtual {v0, v1, v2, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;->lambda$registerCallingAccount$6$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api23(ZLandroid/content/ComponentName;Landroid/telecom/TelecomManager;)Landroid/telecom/PhoneAccountHandle;

    move-result-object p1

    return-object p1
.end method

.method public synthetic compose(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$compose(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method
