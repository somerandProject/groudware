.class public Lcz/acrobits/forms/composite/CompositeValue;
.super Ljava/lang/Object;
.source "CompositeValue.java"


# static fields
.field public static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mValues:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 19
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/composite/CompositeValue;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/composite/CompositeValue;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Array;)V
    .locals 4

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 27
    new-instance v0, Ljava/util/ArrayList;

    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    iput-object v0, p0, Lcz/acrobits/forms/composite/CompositeValue;->mValues:Ljava/util/ArrayList;

    .line 28
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_4

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    .line 30
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->getType()I

    move-result v1

    const/4 v2, 0x1

    if-eq v1, v2, :cond_3

    const/4 v3, 0x4

    if-eq v1, v3, :cond_2

    const/4 v3, 0x5

    if-eq v1, v3, :cond_1

    const/4 v3, 0x6

    if-eq v1, v3, :cond_0

    .line 45
    sget-object v1, Lcz/acrobits/forms/composite/CompositeValue;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->getType()I

    move-result v0

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    aput-object v0, v2, v3

    const-string v0, "Invalid value type %d"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 42
    :cond_0
    iget-object v1, p0, Lcz/acrobits/forms/composite/CompositeValue;->mValues:Ljava/util/ArrayList;

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asDouble()Ljava/lang/Double;

    move-result-object v0

    invoke-virtual {v1, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 39
    :cond_1
    iget-object v1, p0, Lcz/acrobits/forms/composite/CompositeValue;->mValues:Ljava/util/ArrayList;

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asInt()Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v1, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 36
    :cond_2
    iget-object v1, p0, Lcz/acrobits/forms/composite/CompositeValue;->mValues:Ljava/util/ArrayList;

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asBool()Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {v1, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 33
    :cond_3
    iget-object v1, p0, Lcz/acrobits/forms/composite/CompositeValue;->mValues:Ljava/util/ArrayList;

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_4
    return-void
.end method

.method public constructor <init>(Ljava/util/ArrayList;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Ljava/lang/Object;",
            ">;)V"
        }
    .end annotation

    .line 53
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 54
    iput-object p1, p0, Lcz/acrobits/forms/composite/CompositeValue;->mValues:Ljava/util/ArrayList;

    return-void
.end method


# virtual methods
.method public asJson()Lcz/acrobits/ali/Json;
    .locals 4

    .line 79
    new-instance v0, Lcz/acrobits/ali/Json$Array;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Array;-><init>()V

    .line 80
    iget-object v1, p0, Lcz/acrobits/forms/composite/CompositeValue;->mValues:Ljava/util/ArrayList;

    invoke-virtual {v1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_4

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 82
    instance-of v3, v2, Ljava/lang/String;

    if-eqz v3, :cond_0

    .line 83
    check-cast v2, Ljava/lang/String;

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Json$Array;->add(Ljava/lang/String;)Z

    goto :goto_0

    .line 84
    :cond_0
    instance-of v3, v2, Ljava/lang/Integer;

    if-eqz v3, :cond_1

    .line 85
    check-cast v2, Ljava/lang/Integer;

    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Json$Array;->add(I)Z

    goto :goto_0

    .line 86
    :cond_1
    instance-of v3, v2, Ljava/lang/Double;

    if-eqz v3, :cond_2

    .line 87
    check-cast v2, Ljava/lang/Double;

    invoke-virtual {v2}, Ljava/lang/Double;->doubleValue()D

    move-result-wide v2

    invoke-virtual {v0, v2, v3}, Lcz/acrobits/ali/Json$Array;->add(D)Z

    goto :goto_0

    .line 88
    :cond_2
    instance-of v3, v2, Ljava/lang/Boolean;

    if-eqz v3, :cond_3

    .line 89
    check-cast v2, Ljava/lang/Boolean;

    invoke-virtual {v2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Json$Array;->add(Z)Z

    goto :goto_0

    .line 91
    :cond_3
    sget-object v2, Lcz/acrobits/forms/composite/CompositeValue;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "Unhandled value type!"

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    goto :goto_0

    .line 93
    :cond_4
    new-instance v1, Lcz/acrobits/ali/Json;

    invoke-direct {v1, v0}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Array;)V

    return-object v1
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    .line 62
    instance-of v0, p1, Lcz/acrobits/forms/composite/CompositeValue;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 64
    :cond_0
    check-cast p1, Lcz/acrobits/forms/composite/CompositeValue;

    .line 65
    iget-object v0, p1, Lcz/acrobits/forms/composite/CompositeValue;->mValues:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    iget-object v2, p0, Lcz/acrobits/forms/composite/CompositeValue;->mValues:Ljava/util/ArrayList;

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-eq v0, v2, :cond_1

    return v1

    :cond_1
    move v0, v1

    .line 67
    :goto_0
    iget-object v2, p0, Lcz/acrobits/forms/composite/CompositeValue;->mValues:Ljava/util/ArrayList;

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-ge v0, v2, :cond_3

    .line 69
    iget-object v2, p0, Lcz/acrobits/forms/composite/CompositeValue;->mValues:Ljava/util/ArrayList;

    invoke-virtual {v2, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    iget-object v3, p1, Lcz/acrobits/forms/composite/CompositeValue;->mValues:Ljava/util/ArrayList;

    invoke-virtual {v3, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v3

    invoke-static {v2, v3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_2

    return v1

    :cond_2
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_3
    const/4 p1, 0x1

    return p1
.end method

.method public getValues()Ljava/util/ArrayList;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation

    .line 100
    iget-object v0, p0, Lcz/acrobits/forms/composite/CompositeValue;->mValues:Ljava/util/ArrayList;

    return-object v0
.end method
