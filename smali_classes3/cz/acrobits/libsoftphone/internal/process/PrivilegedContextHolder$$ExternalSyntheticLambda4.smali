.class public final synthetic Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Function;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;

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

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;

    check-cast p1, Ljava/lang/Class;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->lambda$getTargetComponentNames$0$cz-acrobits-libsoftphone-internal-process-PrivilegedContextHolder(Ljava/lang/Class;)Landroid/content/ComponentName;

    move-result-object p1

    return-object p1
.end method

.method public synthetic compose(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$compose(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method
