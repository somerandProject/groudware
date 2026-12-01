.class public Lcz/acrobits/forms/widget/CodecWidget;
.super Lcz/acrobits/forms/widget/Item;
.source "CodecWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/CodecWidget$Attributes;,
        Lcz/acrobits/forms/widget/CodecWidget$Type;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mType:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 22
    const-class v0, Lcz/acrobits/forms/widget/CodecWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/CodecWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 54
    sget-object v0, Lcz/acrobits/forms/widget/CodecWidget;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/widget/Item;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_0

    const-string v0, "type"

    .line 57
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    const-string v0, "audio"

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/CodecWidget;->mType:Ljava/lang/String;

    .line 59
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/widget/CodecWidget;->mType:Ljava/lang/String;

    if-eqz p1, :cond_1

    return-void

    .line 60
    :cond_1
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Type required"

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method


# virtual methods
.method public isItemLocked(Ljava/lang/String;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method

.method public loadItems()Lcz/acrobits/data/ItemsList;
    .locals 15
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/data/ItemsList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 76
    new-instance v0, Lcz/acrobits/data/ItemsList$Builder;

    invoke-direct {v0}, Lcz/acrobits/data/ItemsList$Builder;-><init>()V

    .line 79
    iget-object v1, p0, Lcz/acrobits/forms/widget/CodecWidget;->mType:Ljava/lang/String;

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    const-string v2, "audio"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_1

    const-string v2, "video"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_0

    const/4 v1, 0x0

    goto :goto_0

    .line 85
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$System;->getVideoCodecs()[Lcz/acrobits/libsoftphone/data/CodecInfo;

    move-result-object v1

    goto :goto_0

    .line 82
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$System;->getAudioCodecs()[Lcz/acrobits/libsoftphone/data/CodecInfo;

    move-result-object v1

    :goto_0
    if-eqz v1, :cond_b

    .line 92
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/CodecWidget;->getValue()Ljava/lang/Object;

    move-result-object v2

    const-string v3, ""

    invoke-static {v2, v3}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    const-string v3, ","

    invoke-virtual {v2, v3}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v2

    .line 93
    new-instance v3, Ljava/util/HashMap;

    invoke-direct {v3}, Ljava/util/HashMap;-><init>()V

    .line 94
    array-length v4, v2

    const/4 v5, 0x0

    move v6, v5

    :goto_1
    const/4 v7, 0x1

    if-ge v6, v4, :cond_5

    aget-object v8, v2, v6

    .line 95
    array-length v9, v1

    move v10, v5

    :goto_2
    if-ge v10, v9, :cond_4

    aget-object v11, v1, v10

    .line 96
    iget-object v12, v11, Lcz/acrobits/libsoftphone/data/CodecInfo;->payloadNumber:Ljava/lang/String;

    invoke-virtual {v12, v8}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v12

    if-eqz v12, :cond_3

    .line 98
    iget-object v12, v11, Lcz/acrobits/libsoftphone/data/CodecInfo;->payloadNumber:Ljava/lang/String;

    invoke-virtual {p0, v12}, Lcz/acrobits/forms/widget/CodecWidget;->isItemLocked(Ljava/lang/String;)Z

    move-result v12

    if-nez v12, :cond_2

    .line 100
    new-instance v7, Lcz/acrobits/data/ItemData;

    iget-object v8, v11, Lcz/acrobits/libsoftphone/data/CodecInfo;->displayName:Ljava/lang/String;

    iget-object v9, v11, Lcz/acrobits/libsoftphone/data/CodecInfo;->payloadNumber:Ljava/lang/String;

    invoke-direct {v7, v8, v9, v5}, Lcz/acrobits/data/ItemData;-><init>(Ljava/lang/String;Ljava/lang/Object;Z)V

    invoke-virtual {v0, v7}, Lcz/acrobits/data/ItemsList$Builder;->addEnabledItem(Lcz/acrobits/data/ItemData;)Lcz/acrobits/data/ItemsList$Builder;

    goto :goto_3

    .line 104
    :cond_2
    iget-object v12, v11, Lcz/acrobits/libsoftphone/data/CodecInfo;->payloadNumber:Ljava/lang/String;

    new-instance v13, Lcz/acrobits/data/ItemData;

    iget-object v14, v11, Lcz/acrobits/libsoftphone/data/CodecInfo;->displayName:Ljava/lang/String;

    iget-object v11, v11, Lcz/acrobits/libsoftphone/data/CodecInfo;->payloadNumber:Ljava/lang/String;

    invoke-direct {v13, v14, v11, v7}, Lcz/acrobits/data/ItemData;-><init>(Ljava/lang/String;Ljava/lang/Object;Z)V

    invoke-virtual {v3, v12, v13}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_3
    add-int/lit8 v10, v10, 0x1

    goto :goto_2

    :cond_4
    :goto_3
    add-int/lit8 v6, v6, 0x1

    goto :goto_1

    .line 108
    :cond_5
    array-length v4, v1

    move v6, v5

    :goto_4
    if-ge v6, v4, :cond_a

    aget-object v8, v1, v6

    .line 111
    iget-object v9, v8, Lcz/acrobits/libsoftphone/data/CodecInfo;->payloadNumber:Ljava/lang/String;

    invoke-virtual {p0, v9}, Lcz/acrobits/forms/widget/CodecWidget;->isItemLocked(Ljava/lang/String;)Z

    move-result v9

    if-nez v9, :cond_9

    .line 113
    array-length v9, v2

    move v10, v5

    :goto_5
    if-ge v10, v9, :cond_7

    aget-object v11, v2, v10

    .line 114
    iget-object v12, v8, Lcz/acrobits/libsoftphone/data/CodecInfo;->payloadNumber:Ljava/lang/String;

    invoke-virtual {v12, v11}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v11

    if-eqz v11, :cond_6

    move v9, v7

    goto :goto_6

    :cond_6
    add-int/lit8 v10, v10, 0x1

    goto :goto_5

    :cond_7
    move v9, v5

    :goto_6
    if-eqz v9, :cond_8

    goto :goto_7

    .line 123
    :cond_8
    new-instance v9, Lcz/acrobits/data/ItemData;

    iget-object v10, v8, Lcz/acrobits/libsoftphone/data/CodecInfo;->displayName:Ljava/lang/String;

    iget-object v8, v8, Lcz/acrobits/libsoftphone/data/CodecInfo;->payloadNumber:Ljava/lang/String;

    invoke-direct {v9, v10, v8, v5}, Lcz/acrobits/data/ItemData;-><init>(Ljava/lang/String;Ljava/lang/Object;Z)V

    invoke-virtual {v0, v9}, Lcz/acrobits/data/ItemsList$Builder;->addDisabledItem(Lcz/acrobits/data/ItemData;)Lcz/acrobits/data/ItemsList$Builder;

    goto :goto_7

    .line 126
    :cond_9
    iget-object v9, v8, Lcz/acrobits/libsoftphone/data/CodecInfo;->payloadNumber:Ljava/lang/String;

    new-instance v10, Lcz/acrobits/data/ItemData;

    iget-object v11, v8, Lcz/acrobits/libsoftphone/data/CodecInfo;->displayName:Ljava/lang/String;

    iget-object v8, v8, Lcz/acrobits/libsoftphone/data/CodecInfo;->payloadNumber:Ljava/lang/String;

    invoke-direct {v10, v11, v8, v7}, Lcz/acrobits/data/ItemData;-><init>(Ljava/lang/String;Ljava/lang/Object;Z)V

    invoke-virtual {v3, v9, v10}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :goto_7
    add-int/lit8 v6, v6, 0x1

    goto :goto_4

    .line 128
    :cond_a
    new-instance v1, Ljava/util/ArrayList;

    invoke-virtual {v3}, Ljava/util/HashMap;->values()Ljava/util/Collection;

    move-result-object v2

    invoke-direct {v1, v2}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/data/ItemsList$Builder;->addDisabledItems(Ljava/util/Collection;)Lcz/acrobits/data/ItemsList$Builder;

    .line 130
    invoke-virtual {v0}, Lcz/acrobits/data/ItemsList$Builder;->build()Lcz/acrobits/data/ItemsList;

    move-result-object v0

    return-object v0

    .line 90
    :cond_b
    new-instance v0, Ljava/lang/IllegalArgumentException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Invalid codec type: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v2, p0, Lcz/acrobits/forms/widget/CodecWidget;->mType:Ljava/lang/String;

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public onOrderChanged(Ljava/lang/String;)V
    .locals 0

    .line 68
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/CodecWidget;->valueChanged(Ljava/lang/Object;)V

    return-void
.end method
