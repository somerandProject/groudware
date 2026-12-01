.class Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$1;
.super Ljava/lang/Object;
.source "PrivilegedContextHolder.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;-><init>(Landroid/content/Context;Landroid/content/pm/PackageManager;Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;)V
    .locals 0

    .line 63
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$1;->this$0:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onFailedBind(Landroid/content/ComponentName;Ljava/lang/Throwable;)V
    .locals 9

    .line 69
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    .line 70
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$1;->this$0:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->-$$Nest$fgetmContexts(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;)Ljava/util/Map;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_0
    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_4

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Map$Entry;

    .line 72
    new-instance v3, Ljava/util/HashSet;

    invoke-direct {v3}, Ljava/util/HashSet;-><init>()V

    .line 73
    invoke-interface {v2}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/util/Set;

    invoke-interface {v4}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v4

    :cond_1
    :goto_1
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_2

    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/lang/Class;

    .line 75
    invoke-virtual {p1}, Landroid/content/ComponentName;->getClassName()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v5}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v6, v7}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-eqz v6, :cond_1

    .line 76
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->-$$Nest$sfgetPOSSIBLE_SERVICES()Ljava/util/Map;

    move-result-object v6

    invoke-interface {v6, v5}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcz/acrobits/libsoftphone/internal/process/Privilege;

    invoke-interface {v3, v5}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 78
    :cond_2
    invoke-interface {v3}, Ljava/util/Set;->isEmpty()Z

    move-result v4

    if-nez v4, :cond_0

    .line 80
    invoke-interface {v2}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;

    .line 81
    invoke-interface {v0, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 82
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;->getLifecycleRegistry()Landroidx/lifecycle/LifecycleRegistry;

    move-result-object v4

    .line 83
    sget-object v5, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v6, Ljava/lang/StringBuilder;

    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    const-string v7, "Failed to bind to "

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 85
    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/process/ComponentNameUtil;->getSimpleName(Landroid/content/ComponentName;)Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v7, " for "

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 87
    invoke-virtual {v2}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v7

    invoke-virtual {v7}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v7, " for privileges "

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 89
    invoke-static {v3}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v7

    sget-object v8, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$1$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$1$$ExternalSyntheticLambda0;

    invoke-interface {v7, v8}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v7

    const-string v8, ", "

    invoke-static {v8}, Lj$/util/stream/Collectors;->joining(Ljava/lang/CharSequence;)Lj$/util/stream/Collector;

    move-result-object v8

    invoke-interface {v7, v8}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Ljava/lang/String;

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v7, ". Current state: "

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 91
    invoke-virtual {v4}, Landroidx/lifecycle/LifecycleRegistry;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v7

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v6

    .line 83
    invoke-virtual {v5, v6}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 93
    invoke-virtual {v4}, Landroidx/lifecycle/LifecycleRegistry;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v5

    sget-object v6, Landroidx/lifecycle/Lifecycle$State;->CREATED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v5, v6}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result v5

    if-eqz v5, :cond_3

    .line 95
    sget-object v5, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v6, "Resetting state to CREATED"

    invoke-virtual {v5, v6}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 96
    sget-object v5, Landroidx/lifecycle/Lifecycle$State;->CREATED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v4, v5}, Landroidx/lifecycle/LifecycleRegistry;->setCurrentState(Landroidx/lifecycle/Lifecycle$State;)V

    .line 98
    :cond_3
    invoke-static {v3}, Ljava/util/EnumSet;->copyOf(Ljava/util/Collection;)Ljava/util/EnumSet;

    move-result-object v3

    invoke-virtual {v2, v3, p2}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;->onStartFailed(Ljava/util/EnumSet;Ljava/lang/Throwable;)V

    goto/16 :goto_0

    .line 102
    :cond_4
    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_2
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_5

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;

    .line 103
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$1;->this$0:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->-$$Nest$fgetmContexts(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;)Ljava/util/Map;

    move-result-object v0

    invoke-interface {v0, p2}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_2

    .line 105
    :cond_5
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$1;->this$0:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->-$$Nest$mdowngradeContext(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;)V

    return-void
.end method

.method public synthetic onSuccessfulBind(Landroid/content/ComponentName;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener$-CC;->$default$onSuccessfulBind(Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;Landroid/content/ComponentName;)V

    return-void
.end method

.method public synthetic onUnbind(Landroid/content/ComponentName;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener$-CC;->$default$onUnbind(Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;Landroid/content/ComponentName;)V

    return-void
.end method
