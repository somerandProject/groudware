.class public abstract Lcz/acrobits/forms/Item;
.super Lcz/acrobits/reflect/PublicContextWrapper;
.source "Item.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/Item$Attributes;,
        Lcz/acrobits/forms/Item$BindingListener;,
        Lcz/acrobits/forms/Item$Listener;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final NULL_PARAM:[Ljava/lang/Object;


# instance fields
.field protected mId:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 4

    .line 24
    new-instance v0, Lcz/acrobits/ali/Log;

    const/4 v1, 0x0

    new-array v2, v1, [Ljava/lang/String;

    const-string v3, "Forms"

    invoke-direct {v0, v3, v2}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/String;[Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/forms/Item;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object v2, v0, v1

    .line 27
    sput-object v0, Lcz/acrobits/forms/Item;->NULL_PARAM:[Ljava/lang/Object;

    return-void
.end method

.method protected constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 166
    invoke-direct {p0}, Lcz/acrobits/reflect/PublicContextWrapper;-><init>()V

    if-eqz p1, :cond_0

    const-string v0, "@id"

    .line 168
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/Item;->mId:Ljava/lang/String;

    :cond_0
    return-void
.end method

.method public static createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "*>;)",
            "Lcz/acrobits/ali/Log;"
        }
    .end annotation

    .line 142
    sget-object v0, Lcz/acrobits/forms/Item;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v0, p0}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object p0

    return-object p0
.end method

.method public static createLog(Ljava/lang/String;)Lcz/acrobits/ali/Log;
    .locals 1

    .line 155
    sget-object v0, Lcz/acrobits/forms/Item;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v0, p0}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/String;)Lcz/acrobits/ali/Log;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;Lcz/acrobits/forms/Inflater;)Lcz/acrobits/forms/Item;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Lcz/acrobits/ali/Json;",
            "Lcz/acrobits/forms/Inflater<",
            "+",
            "Lcz/acrobits/forms/Item;",
            ">;)",
            "Lcz/acrobits/forms/Item;"
        }
    .end annotation

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return-object v0

    .line 99
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v1

    const/4 v2, 0x2

    const/4 v3, 0x0

    const/4 v4, 0x1

    if-eqz v1, :cond_3

    const-string p1, "@"

    .line 102
    invoke-virtual {v1, p1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    if-nez p1, :cond_1

    .line 105
    sget-object p0, Lcz/acrobits/forms/Item;->LOG:Lcz/acrobits/ali/Log;

    const-string p1, "Missing \u201c@\u201d attribute"

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-object v0

    :cond_1
    new-array v5, v4, [Ljava/lang/Object;

    aput-object v1, v5, v3

    .line 109
    invoke-virtual {p2, p0, p1, v5}, Lcz/acrobits/forms/Inflater;->inflate(Landroid/content/Context;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/forms/Item;

    if-eqz p0, :cond_2

    return-object p0

    .line 112
    :cond_2
    sget-object p0, Lcz/acrobits/forms/Item;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v2, [Ljava/lang/Object;

    invoke-virtual {p2}, Lcz/acrobits/forms/Inflater;->getExtension()Ljava/lang/String;

    move-result-object p2

    aput-object p2, v1, v3

    aput-object p1, v1, v4

    const-string p1, "Unknown %s in \u201c@\u201d attribute: %s"

    invoke-virtual {p0, p1, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 116
    :cond_3
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v1

    if-nez v1, :cond_4

    .line 119
    sget-object p0, Lcz/acrobits/forms/Item;->LOG:Lcz/acrobits/ali/Log;

    new-array p2, v4, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getType()I

    move-result p1

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    aput-object p1, p2, v3

    const-string p1, "Unexpected JSON type: %d"

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v0

    .line 123
    :cond_4
    sget-object p1, Lcz/acrobits/forms/Item;->NULL_PARAM:[Ljava/lang/Object;

    invoke-virtual {p2, p0, v1, p1}, Lcz/acrobits/forms/Inflater;->inflate(Landroid/content/Context;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/forms/Item;

    if-eqz p0, :cond_5

    return-object p0

    .line 126
    :cond_5
    sget-object p0, Lcz/acrobits/forms/Item;->LOG:Lcz/acrobits/ali/Log;

    new-array p1, v2, [Ljava/lang/Object;

    invoke-virtual {p2}, Lcz/acrobits/forms/Inflater;->getExtension()Ljava/lang/String;

    move-result-object p2

    aput-object p2, p1, v3

    aput-object v1, p1, v4

    const-string p2, "Unknown %s: %s"

    invoke-virtual {p0, p2, p1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_0
    return-object v0
.end method


# virtual methods
.method public bindListener(Lcz/acrobits/forms/Item$Listener;)V
    .locals 0

    return-void
.end method

.method public bindListeners(Ljava/util/Set;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/forms/Item$BindingListener;",
            ">;)V"
        }
    .end annotation

    .line 193
    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/Item$BindingListener;

    .line 194
    invoke-interface {v0, p0}, Lcz/acrobits/forms/Item$BindingListener;->bind(Lcz/acrobits/forms/Item;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public collectListeners(Ljava/util/Set;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/forms/Item$BindingListener;",
            ">;)V"
        }
    .end annotation

    .line 180
    instance-of v0, p0, Lcz/acrobits/forms/Item$BindingListener;

    if-eqz v0, :cond_0

    .line 181
    move-object v0, p0

    check-cast v0, Lcz/acrobits/forms/Item$BindingListener;

    invoke-interface {p1, v0}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    :cond_0
    return-void
.end method

.method public getId()Ljava/lang/String;
    .locals 1

    .line 221
    iget-object v0, p0, Lcz/acrobits/forms/Item;->mId:Ljava/lang/String;

    return-object v0
.end method

.method public unbindListener(Lcz/acrobits/forms/Item$Listener;)V
    .locals 0

    return-void
.end method
