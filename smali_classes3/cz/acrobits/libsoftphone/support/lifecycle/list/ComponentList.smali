.class public abstract Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;
.super Ljava/lang/Object;
.source "ComponentList.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList$Observer;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<E:",
        "Landroid/content/Context;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mActive:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "TE;>;"
        }
    .end annotation
.end field

.field private final mBackground:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "TE;>;"
        }
    .end annotation
.end field

.field private final mInactive:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "TE;>;"
        }
    .end annotation
.end field

.field private mObserver:Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList$Observer;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 38
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList$Observer;)V
    .locals 1

    .line 65
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 41
    new-instance v0, Ljava/util/LinkedList;

    invoke-direct {v0}, Ljava/util/LinkedList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mBackground:Ljava/util/List;

    .line 44
    new-instance v0, Ljava/util/LinkedList;

    invoke-direct {v0}, Ljava/util/LinkedList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mInactive:Ljava/util/List;

    .line 47
    new-instance v0, Ljava/util/LinkedList;

    invoke-direct {v0}, Ljava/util/LinkedList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mActive:Ljava/util/List;

    .line 66
    iput-object p1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mObserver:Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList$Observer;

    return-void
.end method

.method private illegalStateChange(Landroid/content/Context;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TE;)V"
        }
    .end annotation

    .line 216
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mBackground:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    const-string v0, "was in background"

    goto :goto_0

    .line 218
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mInactive:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    const-string v0, "was inactive"

    goto :goto_0

    .line 220
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mActive:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    const-string v0, "was active"

    goto :goto_0

    :cond_2
    const-string v0, "was not created or already destroyed"

    .line 225
    :goto_0
    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p1, v2, v3

    const/4 p1, 0x1

    aput-object v0, v2, p1

    const-string p1, "Component %s changed state in an illegal way; %s"

    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method public getActive()Ljava/util/LinkedList;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/LinkedList<",
            "TE;>;"
        }
    .end annotation

    .line 232
    new-instance v0, Ljava/util/LinkedList;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mActive:Ljava/util/List;

    invoke-direct {v0, v1}, Ljava/util/LinkedList;-><init>(Ljava/util/Collection;)V

    return-object v0
.end method

.method public getBackground()Ljava/util/LinkedList;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/LinkedList<",
            "TE;>;"
        }
    .end annotation

    .line 246
    new-instance v0, Ljava/util/LinkedList;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mBackground:Ljava/util/List;

    invoke-direct {v0, v1}, Ljava/util/LinkedList;-><init>(Ljava/util/Collection;)V

    return-object v0
.end method

.method public getHighest()Lcz/acrobits/libsoftphone/Instance$State;
    .locals 1

    .line 78
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mActive:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_0

    .line 79
    sget-object v0, Lcz/acrobits/libsoftphone/Instance$State;->Active:Lcz/acrobits/libsoftphone/Instance$State;

    return-object v0

    .line 80
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mInactive:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_1

    .line 81
    sget-object v0, Lcz/acrobits/libsoftphone/Instance$State;->Inactive:Lcz/acrobits/libsoftphone/Instance$State;

    return-object v0

    .line 82
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mBackground:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_2

    .line 83
    sget-object v0, Lcz/acrobits/libsoftphone/Instance$State;->Background:Lcz/acrobits/libsoftphone/Instance$State;

    return-object v0

    .line 85
    :cond_2
    sget-object v0, Lcz/acrobits/libsoftphone/Instance$State;->None:Lcz/acrobits/libsoftphone/Instance$State;

    return-object v0
.end method

.method public getInactive()Ljava/util/LinkedList;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/LinkedList<",
            "TE;>;"
        }
    .end annotation

    .line 239
    new-instance v0, Ljava/util/LinkedList;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mInactive:Ljava/util/List;

    invoke-direct {v0, v1}, Ljava/util/LinkedList;-><init>(Ljava/util/Collection;)V

    return-object v0
.end method

.method public getLast()Landroid/content/Context;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TE;"
        }
    .end annotation

    .line 143
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mActive:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    .line 144
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mActive:Ljava/util/List;

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/content/Context;

    return-object v0

    .line 146
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mInactive:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_1

    .line 147
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mInactive:Ljava/util/List;

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/content/Context;

    return-object v0

    .line 149
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mBackground:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_2

    .line 150
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mBackground:Ljava/util/List;

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/content/Context;

    return-object v0

    :cond_2
    const/4 v0, 0x0

    return-object v0
.end method

.method public getLast(Ljava/lang/Class;)Landroid/content/Context;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:TE;>(",
            "Ljava/lang/Class<",
            "TT;>;)TT;"
        }
    .end annotation

    .line 165
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mActive:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/content/Context;

    .line 166
    invoke-virtual {p1, v1}, Ljava/lang/Class;->isInstance(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    .line 167
    invoke-virtual {p1, v1}, Ljava/lang/Class;->cast(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/content/Context;

    return-object p1

    .line 169
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mInactive:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_2
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/content/Context;

    .line 170
    invoke-virtual {p1, v1}, Ljava/lang/Class;->isInstance(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_2

    .line 171
    invoke-virtual {p1, v1}, Ljava/lang/Class;->cast(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/content/Context;

    return-object p1

    .line 173
    :cond_3
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mBackground:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_4
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_5

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/content/Context;

    .line 174
    invoke-virtual {p1, v1}, Ljava/lang/Class;->isInstance(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_4

    .line 175
    invoke-virtual {p1, v1}, Ljava/lang/Class;->cast(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/content/Context;

    return-object p1

    :cond_5
    const/4 p1, 0x0

    return-object p1
.end method

.method public isAnyActive()Z
    .locals 1

    .line 189
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mActive:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method

.method public isEmpty()Z
    .locals 1

    .line 201
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mBackground:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mInactive:Ljava/util/List;

    .line 202
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mActive:Ljava/util/List;

    .line 203
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public update(Landroid/content/Context;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TE;",
            "Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;",
            ")V"
        }
    .end annotation

    .line 97
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList$1;->$SwitchMap$cz$acrobits$libsoftphone$Instance$State:[I

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->toState()Lcz/acrobits/libsoftphone/Instance$State;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Instance$State;->ordinal()I

    move-result p2

    aget p2, v0, p2

    const/4 v0, 0x1

    if-eq p2, v0, :cond_4

    const/4 v0, 0x2

    const/4 v1, 0x0

    if-eq p2, v0, :cond_3

    const/4 v0, 0x3

    if-eq p2, v0, :cond_1

    const/4 v0, 0x4

    if-eq p2, v0, :cond_0

    goto :goto_0

    .line 121
    :cond_0
    iget-object p2, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mInactive:Ljava/util/List;

    invoke-interface {p2, p1}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    .line 126
    iget-object p2, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mActive:Ljava/util/List;

    invoke-interface {p2, v1, p1}, Ljava/util/List;->add(ILjava/lang/Object;)V

    goto :goto_0

    .line 112
    :cond_1
    iget-object p2, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mBackground:Ljava/util/List;

    invoke-interface {p2, p1}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_2

    iget-object p2, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mActive:Ljava/util/List;

    invoke-interface {p2, p1}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    .line 117
    :cond_2
    iget-object p2, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mInactive:Ljava/util/List;

    invoke-interface {p2, v1, p1}, Ljava/util/List;->add(ILjava/lang/Object;)V

    goto :goto_0

    .line 107
    :cond_3
    iget-object p2, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mInactive:Ljava/util/List;

    invoke-interface {p2, p1}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    .line 108
    iget-object p2, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mBackground:Ljava/util/List;

    invoke-interface {p2, v1, p1}, Ljava/util/List;->add(ILjava/lang/Object;)V

    goto :goto_0

    .line 101
    :cond_4
    iget-object p2, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mBackground:Ljava/util/List;

    invoke-interface {p2, p1}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    .line 130
    :goto_0
    iget-object p1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;->mObserver:Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList$Observer;

    if-eqz p1, :cond_5

    .line 131
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList$Observer;->onComponentListChanged()V

    :cond_5
    return-void
.end method
