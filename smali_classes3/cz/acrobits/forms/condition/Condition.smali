.class public abstract Lcz/acrobits/forms/condition/Condition;
.super Lcz/acrobits/forms/Method;
.source "Condition.java"

# interfaces
.implements Lcz/acrobits/forms/Item$BindingListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/condition/Condition$Attributes;,
        Lcz/acrobits/forms/condition/Condition$Listener;
    }
.end annotation


# static fields
.field private static final INFLATER:Lcz/acrobits/forms/Inflater;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/forms/Inflater<",
            "Lcz/acrobits/forms/condition/Condition;",
            ">;"
        }
    .end annotation
.end field

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mChangedRunnable:Lj$/util/function/Consumer;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Consumer<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field private final mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/internal/ListenerHolder<",
            "Lcz/acrobits/forms/condition/Condition$Listener;",
            ">;"
        }
    .end annotation
.end field

.field protected mNegate:Z

.field private mResult:Z


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 31
    const-class v0, Lcz/acrobits/forms/condition/Condition;

    invoke-static {v0}, Lcz/acrobits/forms/Item;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v1

    sput-object v1, Lcz/acrobits/forms/condition/Condition;->LOG:Lcz/acrobits/ali/Log;

    .line 34
    new-instance v1, Lcz/acrobits/forms/Inflater;

    invoke-direct {v1, v0}, Lcz/acrobits/forms/Inflater;-><init>(Ljava/lang/Class;)V

    sput-object v1, Lcz/acrobits/forms/condition/Condition;->INFLATER:Lcz/acrobits/forms/Inflater;

    return-void
.end method

.method protected constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 103
    invoke-direct {p0, p1}, Lcz/acrobits/forms/Method;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    const/4 v0, 0x1

    .line 71
    iput-boolean v0, p0, Lcz/acrobits/forms/condition/Condition;->mResult:Z

    .line 74
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/condition/Condition;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    .line 77
    new-instance v0, Lcz/acrobits/forms/condition/Condition$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/condition/Condition$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/condition/Condition;)V

    iput-object v0, p0, Lcz/acrobits/forms/condition/Condition;->mChangedRunnable:Lj$/util/function/Consumer;

    if-eqz p1, :cond_0

    const-string v0, "negate"

    .line 106
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;Z)Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/forms/condition/Condition;->mNegate:Z

    :cond_0
    return-void
.end method

.method public static inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/condition/Condition;
    .locals 1

    .line 90
    sget-object v0, Lcz/acrobits/forms/condition/Condition;->INFLATER:Lcz/acrobits/forms/Inflater;

    invoke-static {p0, p1, v0}, Lcz/acrobits/forms/Item;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;Lcz/acrobits/forms/Inflater;)Lcz/acrobits/forms/Item;

    move-result-object p0

    check-cast p0, Lcz/acrobits/forms/condition/Condition;

    return-object p0
.end method

.method static synthetic lambda$new$0(Ljava/lang/Boolean;Lcz/acrobits/forms/condition/Condition$Listener;)V
    .locals 0

    .line 77
    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    invoke-interface {p1, p0}, Lcz/acrobits/forms/condition/Condition$Listener;->onConditionChanged(Z)V

    return-void
.end method


# virtual methods
.method public bindListener(Lcz/acrobits/forms/Item$Listener;)V
    .locals 1

    .line 146
    instance-of v0, p1, Lcz/acrobits/forms/condition/Condition$Listener;

    if-eqz v0, :cond_0

    .line 147
    iget-object v0, p0, Lcz/acrobits/forms/condition/Condition;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    check-cast p1, Lcz/acrobits/forms/condition/Condition$Listener;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->add(Ljava/lang/Object;)Lcz/acrobits/commons/Disposable;

    :cond_0
    return-void
.end method

.method protected conditionChanged(Z)V
    .locals 2

    .line 170
    iget-boolean v0, p0, Lcz/acrobits/forms/condition/Condition;->mNegate:Z

    if-eq v0, p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    .line 171
    :goto_0
    iput-boolean p1, p0, Lcz/acrobits/forms/condition/Condition;->mResult:Z

    .line 172
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/forms/condition/Condition$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/forms/condition/Condition$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/condition/Condition;Z)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method protected abstract evaluate()Z
.end method

.method public synthetic lambda$conditionChanged$2$cz-acrobits-forms-condition-Condition(Z)V
    .locals 1

    .line 172
    iget-object v0, p0, Lcz/acrobits/forms/condition/Condition;->mChangedRunnable:Lj$/util/function/Consumer;

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-interface {v0, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$new$1$cz-acrobits-forms-condition-Condition(Ljava/lang/Boolean;)V
    .locals 2

    .line 77
    iget-object v0, p0, Lcz/acrobits/forms/condition/Condition;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    new-instance v1, Lcz/acrobits/forms/condition/Condition$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/condition/Condition$$ExternalSyntheticLambda2;-><init>(Ljava/lang/Boolean;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 0

    .line 118
    invoke-virtual {p0}, Lcz/acrobits/forms/condition/Condition;->evaluate()Z

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/condition/Condition;->conditionChanged(Z)V

    return-void
.end method

.method public unbindListener(Lcz/acrobits/forms/Item$Listener;)V
    .locals 1

    .line 155
    instance-of v0, p1, Lcz/acrobits/forms/condition/Condition$Listener;

    if-eqz v0, :cond_0

    .line 156
    iget-object v0, p0, Lcz/acrobits/forms/condition/Condition;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    check-cast p1, Lcz/acrobits/forms/condition/Condition$Listener;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->remove(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method public final validate()Z
    .locals 1

    .line 130
    iget-boolean v0, p0, Lcz/acrobits/forms/condition/Condition;->mResult:Z

    return v0
.end method
