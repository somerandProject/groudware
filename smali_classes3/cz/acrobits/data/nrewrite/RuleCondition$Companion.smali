.class public final Lcz/acrobits/data/nrewrite/RuleCondition$Companion;
.super Ljava/lang/Object;
.source "RuleCondition.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/nrewrite/RuleCondition;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nRuleCondition.kt\nKotlin\n*S Kotlin\n*F\n+ 1 RuleCondition.kt\ncz/acrobits/data/nrewrite/RuleCondition$Companion\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,102:1\n819#2:103\n847#2,2:104\n1549#2:106\n1620#2,3:107\n1045#2:110\n*S KotlinDebug\n*F\n+ 1 RuleCondition.kt\ncz/acrobits/data/nrewrite/RuleCondition$Companion\n*L\n61#1:103\n61#1:104,2\n62#1:106\n62#1:107,3\n63#1:110\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010 \n\u0000\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0012\u0010\u0003\u001a\u0004\u0018\u00010\u00042\u0008\u0010\u0005\u001a\u0004\u0018\u00010\u0006J\u0010\u0010\u0007\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0008\u001a\u00020\tJ\u000c\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u000b\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcz/acrobits/data/nrewrite/RuleCondition$Companion;",
        "",
        "()V",
        "fromString",
        "Lcz/acrobits/data/nrewrite/RuleCondition;",
        "conditionString",
        "",
        "fromType",
        "conditionType",
        "",
        "getAllConditions",
        "",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/data/nrewrite/RuleCondition$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final fromString(Ljava/lang/String;)Lcz/acrobits/data/nrewrite/RuleCondition;
    .locals 2

    .line 20
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    return-object v1

    :cond_0
    if-eqz p1, :cond_a

    .line 22
    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    move-result v0

    sparse-switch v0, :sswitch_data_0

    goto/16 :goto_1

    :sswitch_0
    const-string v0, "shorterThan"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    goto/16 :goto_1

    .line 28
    :cond_1
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$ShorterThen;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$ShorterThen;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto/16 :goto_0

    :sswitch_1
    const-string v0, "doesntStartWith"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    goto/16 :goto_1

    .line 25
    :cond_2
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$DoesNotStartWith;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$DoesNotStartWith;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto/16 :goto_0

    :sswitch_2
    const-string v0, "ssid"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_3

    goto/16 :goto_1

    .line 31
    :cond_3
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$SSID;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$SSID;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto/16 :goto_0

    :sswitch_3
    const-string v0, "longerThan"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_4

    goto/16 :goto_1

    .line 29
    :cond_4
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$LongerThen;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$LongerThen;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto/16 :goto_0

    :sswitch_4
    const-string v0, "contains"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_5

    goto :goto_1

    .line 32
    :cond_5
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$Contains;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$Contains;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto :goto_0

    :sswitch_5
    const-string v0, "equals"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_6

    goto :goto_1

    .line 26
    :cond_6
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$Equals;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$Equals;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto :goto_0

    :sswitch_6
    const-string v0, "lengthEquals"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_7

    goto :goto_1

    .line 27
    :cond_7
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$LengthEquals;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$LengthEquals;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto :goto_0

    :sswitch_7
    const-string v0, "startsWith"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_a

    .line 24
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$StartWith;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$StartWith;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto :goto_0

    :sswitch_8
    const-string v0, "networkType"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_8

    goto :goto_1

    .line 30
    :cond_8
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$NetworkType;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$NetworkType;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto :goto_0

    :sswitch_9
    const-string v0, "numeric"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_9

    goto :goto_1

    .line 33
    :cond_9
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$Numeric;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$Numeric;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    :goto_0
    return-object p1

    :cond_a
    :goto_1
    if-eqz p1, :cond_b

    .line 36
    invoke-static {p1}, Lkotlin/text/StringsKt;->toIntOrNull(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    if-eqz p1, :cond_b

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    .line 37
    invoke-virtual {p0, p1}, Lcz/acrobits/data/nrewrite/RuleCondition$Companion;->fromType(I)Lcz/acrobits/data/nrewrite/RuleCondition;

    move-result-object p1

    return-object p1

    :cond_b
    return-object v1

    nop

    :sswitch_data_0
    .sparse-switch
        -0x773be4f3 -> :sswitch_9
        -0x73ab6978 -> :sswitch_8
        -0x5cb7a349 -> :sswitch_7
        -0x57fe9dbb -> :sswitch_6
        -0x4d378041 -> :sswitch_5
        -0x21d289e1 -> :sswitch_4
        -0x92d5696 -> :sswitch_3
        0x36037b -> :sswitch_2
        0x3b73e109 -> :sswitch_1
        0x579ee76a -> :sswitch_0
    .end sparse-switch
.end method

.method public final fromType(I)Lcz/acrobits/data/nrewrite/RuleCondition;
    .locals 0

    packed-switch p1, :pswitch_data_0

    const/4 p1, 0x0

    goto :goto_0

    .line 55
    :pswitch_0
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$Numeric;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$Numeric;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto :goto_0

    .line 54
    :pswitch_1
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$Contains;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$Contains;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto :goto_0

    .line 53
    :pswitch_2
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$SSID;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$SSID;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto :goto_0

    .line 52
    :pswitch_3
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$NetworkType;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$NetworkType;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto :goto_0

    .line 51
    :pswitch_4
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$LongerThen;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$LongerThen;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto :goto_0

    .line 50
    :pswitch_5
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$ShorterThen;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$ShorterThen;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto :goto_0

    .line 49
    :pswitch_6
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$LengthEquals;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$LengthEquals;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto :goto_0

    .line 48
    :pswitch_7
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$Equals;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$Equals;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto :goto_0

    .line 47
    :pswitch_8
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$DoesNotStartWith;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$DoesNotStartWith;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    goto :goto_0

    .line 46
    :pswitch_9
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleCondition$StartWith;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleCondition$StartWith;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleCondition;

    :goto_0
    return-object p1

    nop

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_9
        :pswitch_8
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public final getAllConditions()Ljava/util/List;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/data/nrewrite/RuleCondition;",
            ">;"
        }
    .end annotation

    const-class v0, Lcz/acrobits/data/nrewrite/RuleCondition;

    invoke-static {v0}, Lkotlin/jvm/internal/Reflection;->getOrCreateKotlinClass(Ljava/lang/Class;)Lkotlin/reflect/KClass;

    move-result-object v0

    .line 60
    invoke-interface {v0}, Lkotlin/reflect/KClass;->getNestedClasses()Ljava/util/Collection;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 103
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 104
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v3, v2

    check-cast v3, Lkotlin/reflect/KClass;

    .line 61
    invoke-interface {v3}, Lkotlin/reflect/KClass;->isCompanion()Z

    move-result v3

    if-nez v3, :cond_0

    .line 104
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 105
    :cond_1
    check-cast v1, Ljava/util/List;

    .line 103
    check-cast v1, Ljava/lang/Iterable;

    .line 106
    new-instance v0, Ljava/util/ArrayList;

    const/16 v2, 0xa

    invoke-static {v1, v2}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v2

    invoke-direct {v0, v2}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v0, Ljava/util/Collection;

    .line 107
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 108
    check-cast v2, Lkotlin/reflect/KClass;

    .line 62
    invoke-static {v2}, Lkotlin/reflect/full/KClasses;->createInstance(Lkotlin/reflect/KClass;)Ljava/lang/Object;

    move-result-object v2

    const-string v3, "null cannot be cast to non-null type cz.acrobits.data.nrewrite.RuleCondition"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v2, Lcz/acrobits/data/nrewrite/RuleCondition;

    .line 108
    invoke-interface {v0, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 109
    :cond_2
    check-cast v0, Ljava/util/List;

    .line 106
    check-cast v0, Ljava/lang/Iterable;

    .line 110
    new-instance v1, Lcz/acrobits/data/nrewrite/RuleCondition$Companion$getAllConditions$$inlined$sortedBy$1;

    invoke-direct {v1}, Lcz/acrobits/data/nrewrite/RuleCondition$Companion$getAllConditions$$inlined$sortedBy$1;-><init>()V

    check-cast v1, Ljava/util/Comparator;

    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->sortedWith(Ljava/lang/Iterable;Ljava/util/Comparator;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method
