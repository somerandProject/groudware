.class public final Lcz/acrobits/data/nrewrite/RuleAction$Companion;
.super Ljava/lang/Object;
.source "RuleAction.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/data/nrewrite/RuleAction;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nRuleAction.kt\nKotlin\n*S Kotlin\n*F\n+ 1 RuleAction.kt\ncz/acrobits/data/nrewrite/RuleAction$Companion\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,122:1\n819#2:123\n847#2,2:124\n1549#2:126\n1620#2,3:127\n1045#2:130\n*S KotlinDebug\n*F\n+ 1 RuleAction.kt\ncz/acrobits/data/nrewrite/RuleAction$Companion\n*L\n67#1:123\n67#1:124,2\n68#1:126\n68#1:127,3\n69#1:130\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010 \n\u0000\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0012\u0010\u0003\u001a\u0004\u0018\u00010\u00042\u0008\u0010\u0005\u001a\u0004\u0018\u00010\u0006J\u0010\u0010\u0007\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0008\u001a\u00020\tJ\u000c\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u000b\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcz/acrobits/data/nrewrite/RuleAction$Companion;",
        "",
        "()V",
        "fromString",
        "Lcz/acrobits/data/nrewrite/RuleAction;",
        "actionString",
        "",
        "fromType",
        "actionType",
        "",
        "getAllActions",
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

    invoke-direct {p0}, Lcz/acrobits/data/nrewrite/RuleAction$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final fromString(Ljava/lang/String;)Lcz/acrobits/data/nrewrite/RuleAction;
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
    if-eqz p1, :cond_e

    .line 22
    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    move-result v0

    sparse-switch v0, :sswitch_data_0

    goto/16 :goto_1

    :sswitch_0
    const-string v0, "overrideDialAction"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    goto/16 :goto_1

    .line 30
    :cond_1
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$DialAction;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$DialAction;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto/16 :goto_0

    :sswitch_1
    const-string v0, "dialOut"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    goto/16 :goto_1

    .line 29
    :cond_2
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$DialOut;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$DialOut;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto/16 :goto_0

    :sswitch_2
    const-string v0, "forwardCall"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_3

    goto/16 :goto_1

    .line 32
    :cond_3
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$ForwardCall;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$ForwardCall;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto/16 :goto_0

    :sswitch_3
    const-string v0, "answerImmediately"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_4

    goto/16 :goto_1

    .line 34
    :cond_4
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$AnswerImmediately;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$AnswerImmediately;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto/16 :goto_0

    :sswitch_4
    const-string v0, "replace"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_5

    goto/16 :goto_1

    .line 24
    :cond_5
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$ReplaceWith;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$ReplaceWith;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto/16 :goto_0

    :sswitch_5
    const-string v0, "recordCall"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_6

    goto/16 :goto_1

    .line 28
    :cond_6
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$RecordCall;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$RecordCall;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto/16 :goto_0

    :sswitch_6
    const-string v0, "setHeader"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_7

    goto/16 :goto_1

    .line 31
    :cond_7
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$SetHeader;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$SetHeader;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto/16 :goto_0

    :sswitch_7
    const-string v0, "overrideLocationPolicy"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_8

    goto :goto_1

    .line 35
    :cond_8
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$OverrideLocationPolicy;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$OverrideLocationPolicy;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    :sswitch_8
    const-string v0, "prepend"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_9

    goto :goto_1

    .line 25
    :cond_9
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$Prepend;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$Prepend;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    :sswitch_9
    const-string v0, "continue"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_a

    goto :goto_1

    .line 27
    :cond_a
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$Continue;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$Continue;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    :sswitch_a
    const-string v0, "rejectCall"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_b

    goto :goto_1

    .line 33
    :cond_b
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$RejectCall;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$RejectCall;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    :sswitch_b
    const-string v0, "append"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_c

    goto :goto_1

    .line 26
    :cond_c
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$Append;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$Append;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    :sswitch_c
    const-string v0, "showAlert"

    .line 22
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_d

    goto :goto_1

    .line 36
    :cond_d
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$ShowCustomAlert;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$ShowCustomAlert;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    :goto_0
    return-object p1

    :cond_e
    :goto_1
    if-eqz p1, :cond_f

    .line 39
    invoke-static {p1}, Lkotlin/text/StringsKt;->toIntOrNull(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    if-eqz p1, :cond_f

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    .line 40
    invoke-virtual {p0, p1}, Lcz/acrobits/data/nrewrite/RuleAction$Companion;->fromType(I)Lcz/acrobits/data/nrewrite/RuleAction;

    move-result-object p1

    return-object p1

    :cond_f
    return-object v1

    nop

    :sswitch_data_0
    .sparse-switch
        -0x731ceba1 -> :sswitch_c
        -0x541b30e6 -> :sswitch_b
        -0x26c78563 -> :sswitch_a
        -0x21ced359 -> :sswitch_9
        -0x12f9e472 -> :sswitch_8
        -0x2ddd7cd -> :sswitch_7
        0xf81398f -> :sswitch_6
        0x2bc5ca4f -> :sswitch_5
        0x413cb2b4 -> :sswitch_4
        0x57a06260 -> :sswitch_3
        0x628296c3 -> :sswitch_2
        0x62a535be -> :sswitch_1
        0x698acab2 -> :sswitch_0
    .end sparse-switch
.end method

.method public final fromType(I)Lcz/acrobits/data/nrewrite/RuleAction;
    .locals 0

    packed-switch p1, :pswitch_data_0

    :pswitch_0
    const/4 p1, 0x0

    goto/16 :goto_0

    .line 61
    :pswitch_1
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$ShowCustomAlert;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$ShowCustomAlert;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    .line 60
    :pswitch_2
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$OverrideLocationPolicy;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$OverrideLocationPolicy;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    .line 59
    :pswitch_3
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$AnswerImmediately;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$AnswerImmediately;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    .line 58
    :pswitch_4
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$ForwardCall;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$ForwardCall;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    .line 57
    :pswitch_5
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$RejectCall;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$RejectCall;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    .line 56
    :pswitch_6
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$SetHeader;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$SetHeader;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    .line 55
    :pswitch_7
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$DialAction;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$DialAction;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    .line 54
    :pswitch_8
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$RecordCall;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$RecordCall;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    .line 53
    :pswitch_9
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$DialOut;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$DialOut;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    .line 52
    :pswitch_a
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$Continue;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$Continue;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    .line 51
    :pswitch_b
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$Append;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$Append;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    .line 50
    :pswitch_c
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$Prepend;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$Prepend;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    goto :goto_0

    .line 49
    :pswitch_d
    new-instance p1, Lcz/acrobits/data/nrewrite/RuleAction$ReplaceWith;

    invoke-direct {p1}, Lcz/acrobits/data/nrewrite/RuleAction$ReplaceWith;-><init>()V

    check-cast p1, Lcz/acrobits/data/nrewrite/RuleAction;

    :goto_0
    return-object p1

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_d
        :pswitch_c
        :pswitch_b
        :pswitch_a
        :pswitch_0
        :pswitch_9
        :pswitch_8
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
    .end packed-switch
.end method

.method public final getAllActions()Ljava/util/List;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/data/nrewrite/RuleAction;",
            ">;"
        }
    .end annotation

    const-class v0, Lcz/acrobits/data/nrewrite/RuleAction;

    invoke-static {v0}, Lkotlin/jvm/internal/Reflection;->getOrCreateKotlinClass(Ljava/lang/Class;)Lkotlin/reflect/KClass;

    move-result-object v0

    .line 66
    invoke-interface {v0}, Lkotlin/reflect/KClass;->getNestedClasses()Ljava/util/Collection;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 123
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 124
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

    .line 67
    invoke-interface {v3}, Lkotlin/reflect/KClass;->isCompanion()Z

    move-result v3

    if-nez v3, :cond_0

    .line 124
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 125
    :cond_1
    check-cast v1, Ljava/util/List;

    .line 123
    check-cast v1, Ljava/lang/Iterable;

    .line 126
    new-instance v0, Ljava/util/ArrayList;

    const/16 v2, 0xa

    invoke-static {v1, v2}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v2

    invoke-direct {v0, v2}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v0, Ljava/util/Collection;

    .line 127
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 128
    check-cast v2, Lkotlin/reflect/KClass;

    .line 68
    invoke-static {v2}, Lkotlin/reflect/full/KClasses;->createInstance(Lkotlin/reflect/KClass;)Ljava/lang/Object;

    move-result-object v2

    const-string v3, "null cannot be cast to non-null type cz.acrobits.data.nrewrite.RuleAction"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v2, Lcz/acrobits/data/nrewrite/RuleAction;

    .line 128
    invoke-interface {v0, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 129
    :cond_2
    check-cast v0, Ljava/util/List;

    .line 126
    check-cast v0, Ljava/lang/Iterable;

    .line 130
    new-instance v1, Lcz/acrobits/data/nrewrite/RuleAction$Companion$getAllActions$$inlined$sortedBy$1;

    invoke-direct {v1}, Lcz/acrobits/data/nrewrite/RuleAction$Companion$getAllActions$$inlined$sortedBy$1;-><init>()V

    check-cast v1, Ljava/util/Comparator;

    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->sortedWith(Ljava/lang/Iterable;Ljava/util/Comparator;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method
