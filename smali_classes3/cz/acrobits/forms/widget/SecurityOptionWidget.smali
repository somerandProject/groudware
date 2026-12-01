.class public Lcz/acrobits/forms/widget/SecurityOptionWidget;
.super Lcz/acrobits/forms/widget/Item;
.source "SecurityOptionWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/SecurityOptionWidget$Attributes;,
        Lcz/acrobits/forms/widget/SecurityOptionWidget$Type;,
        Lcz/acrobits/forms/widget/SecurityOptionWidget$Protocol;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mProtocol:Ljava/lang/String;

.field protected mType:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 28
    const-class v0, Lcz/acrobits/forms/widget/SecurityOptionWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/SecurityOptionWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 71
    sget-object v0, Lcz/acrobits/forms/widget/SecurityOptionWidget;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/widget/Item;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_0

    const-string v0, "protocol"

    .line 74
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/widget/SecurityOptionWidget;->mProtocol:Ljava/lang/String;

    :cond_0
    if-eqz p1, :cond_1

    const-string v0, "type"

    .line 76
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    const-string v0, "cipher"

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/SecurityOptionWidget;->mType:Ljava/lang/String;

    .line 78
    :cond_1
    iget-object p1, p0, Lcz/acrobits/forms/widget/SecurityOptionWidget;->mProtocol:Ljava/lang/String;

    if-eqz p1, :cond_2

    return-void

    .line 79
    :cond_2
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Protocol type required"

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method private disablePrefKeysUpdate()V
    .locals 2

    .line 144
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SecurityOptionWidget;->getCurrentItemsList()Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/SecurityOptionWidget$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/SecurityOptionWidget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/SecurityOptionWidget;)V

    invoke-virtual {v0, v1}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    return-void
.end method


# virtual methods
.method protected getAdapter()Lcz/acrobits/settings/DraggableAdapter;
    .locals 7

    .line 185
    new-instance v6, Lcz/acrobits/settings/ItemAdapter;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/forms/widget/SecurityOptionWidget;->mDragStartListener:Lcz/acrobits/settings/OnDragStartListener;

    .line 187
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SecurityOptionWidget;->getTitleEnabled()Ljava/lang/String;

    move-result-object v3

    .line 188
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SecurityOptionWidget;->getTitleDisabled()Ljava/lang/String;

    move-result-object v4

    const/4 v5, 0x0

    move-object v0, v6

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/settings/ItemAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;)V

    .line 190
    invoke-virtual {v6, p0}, Lcz/acrobits/settings/ItemAdapter;->setOnItemOrderChanged(Lcz/acrobits/settings/ItemAdapter$OnItemOrderChanged;)V

    return-object v6
.end method

.method public synthetic lambda$disablePrefKeysUpdate$0$cz-acrobits-forms-widget-SecurityOptionWidget(Lcz/acrobits/data/ItemsList;)V
    .locals 3

    .line 145
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 146
    invoke-virtual {p1}, Lcz/acrobits/data/ItemsList;->getDisabledItems()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/data/ItemData;

    .line 147
    invoke-virtual {v1}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ","

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_0

    .line 149
    :cond_0
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 151
    iget-object v0, p0, Lcz/acrobits/forms/widget/SecurityOptionWidget;->mProtocol:Ljava/lang/String;

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    const/4 v1, -0x1

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v2

    sparse-switch v2, :sswitch_data_0

    goto :goto_1

    :sswitch_0
    const-string v2, "sdes"

    invoke-virtual {v0, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    goto :goto_1

    :cond_1
    const/4 v1, 0x2

    goto :goto_1

    :sswitch_1
    const-string v2, "dtls"

    invoke-virtual {v0, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    goto :goto_1

    :cond_2
    const/4 v1, 0x1

    goto :goto_1

    :sswitch_2
    const-string v2, "tls"

    invoke-virtual {v0, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_3

    goto :goto_1

    :cond_3
    const/4 v1, 0x0

    :goto_1
    packed-switch v1, :pswitch_data_0

    goto :goto_2

    .line 157
    :pswitch_0
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->sdesDisabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    goto :goto_2

    .line 154
    :pswitch_1
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->dtlsDisabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    goto :goto_2

    .line 160
    :pswitch_2
    iget-object v0, p0, Lcz/acrobits/forms/widget/SecurityOptionWidget;->mType:Ljava/lang/String;

    const-string v1, "elliptic"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_4

    .line 161
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->tlsDisabledNamedEllipticCurves:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    goto :goto_2

    .line 163
    :cond_4
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->tlsDisabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    :goto_2
    return-void

    :sswitch_data_0
    .sparse-switch
        0x1c0fb -> :sswitch_2
        0x2f3617 -> :sswitch_1
        0x35cabf -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method protected loadItems()Lcz/acrobits/data/ItemsList;
    .locals 11
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/data/ItemsList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 95
    new-instance v0, Lcz/acrobits/data/ItemsList$Builder;

    invoke-direct {v0}, Lcz/acrobits/data/ItemsList$Builder;-><init>()V

    const/4 v1, 0x0

    new-array v2, v1, [Ljava/lang/String;

    .line 99
    iget-object v3, p0, Lcz/acrobits/forms/widget/SecurityOptionWidget;->mProtocol:Ljava/lang/String;

    invoke-virtual {v3}, Ljava/lang/String;->hashCode()I

    invoke-virtual {v3}, Ljava/lang/String;->hashCode()I

    move-result v4

    const/4 v5, 0x1

    const/4 v6, -0x1

    sparse-switch v4, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v4, "sdes"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-nez v3, :cond_0

    goto :goto_0

    :cond_0
    const/4 v6, 0x2

    goto :goto_0

    :sswitch_1
    const-string v4, "dtls"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-nez v3, :cond_1

    goto :goto_0

    :cond_1
    move v6, v5

    goto :goto_0

    :sswitch_2
    const-string v4, "tls"

    invoke-virtual {v3, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-nez v3, :cond_2

    goto :goto_0

    :cond_2
    move v6, v1

    :goto_0
    const-string v3, ","

    packed-switch v6, :pswitch_data_0

    goto :goto_1

    .line 105
    :pswitch_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Security$SDES;->getAllCipherSuites()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v2, v3}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v2

    goto :goto_1

    .line 102
    :pswitch_1
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Security$DTLS;->getAllCipherSuites()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v2, v3}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v2

    goto :goto_1

    .line 108
    :pswitch_2
    iget-object v2, p0, Lcz/acrobits/forms/widget/SecurityOptionWidget;->mType:Ljava/lang/String;

    const-string v4, "elliptic"

    invoke-virtual {v2, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_3

    .line 109
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Security$TLS;->getAllNamedEllipticCurves()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v2, v3}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v2

    goto :goto_1

    .line 111
    :cond_3
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Security$TLS;->getAllCipherSuites()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v2, v3}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v2

    .line 115
    :goto_1
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SecurityOptionWidget;->getValue()Ljava/lang/Object;

    move-result-object v4

    const-string v6, ""

    invoke-static {v4, v6}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v4, v3}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v3

    .line 118
    array-length v4, v2

    move v6, v1

    :goto_2
    if-ge v6, v4, :cond_7

    aget-object v7, v2, v6

    .line 121
    array-length v8, v3

    move v9, v1

    :goto_3
    if-ge v9, v8, :cond_5

    aget-object v10, v3, v9

    .line 123
    invoke-virtual {v7, v10}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_4

    move v8, v5

    goto :goto_4

    :cond_4
    add-int/lit8 v9, v9, 0x1

    goto :goto_3

    :cond_5
    move v8, v1

    :goto_4
    if-eqz v8, :cond_6

    .line 132
    new-instance v8, Lcz/acrobits/data/ItemData;

    invoke-direct {v8, v7, v7, v1}, Lcz/acrobits/data/ItemData;-><init>(Ljava/lang/String;Ljava/lang/Object;Z)V

    invoke-virtual {v0, v8}, Lcz/acrobits/data/ItemsList$Builder;->addEnabledItem(Lcz/acrobits/data/ItemData;)Lcz/acrobits/data/ItemsList$Builder;

    goto :goto_5

    .line 134
    :cond_6
    new-instance v8, Lcz/acrobits/data/ItemData;

    invoke-direct {v8, v7, v7, v1}, Lcz/acrobits/data/ItemData;-><init>(Ljava/lang/String;Ljava/lang/Object;Z)V

    invoke-virtual {v0, v8}, Lcz/acrobits/data/ItemsList$Builder;->addDisabledItem(Lcz/acrobits/data/ItemData;)Lcz/acrobits/data/ItemsList$Builder;

    :goto_5
    add-int/lit8 v6, v6, 0x1

    goto :goto_2

    .line 137
    :cond_7
    invoke-virtual {v0}, Lcz/acrobits/data/ItemsList$Builder;->build()Lcz/acrobits/data/ItemsList;

    move-result-object v0

    return-object v0

    nop

    :sswitch_data_0
    .sparse-switch
        0x1c0fb -> :sswitch_2
        0x2f3617 -> :sswitch_1
        0x35cabf -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public onOrderChanged(Ljava/lang/String;)V
    .locals 0

    .line 87
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/SecurityOptionWidget;->valueChanged(Ljava/lang/Object;)V

    return-void
.end method

.method public save(Lcz/acrobits/forms/storage/Storage;)V
    .locals 0

    .line 175
    invoke-direct {p0}, Lcz/acrobits/forms/widget/SecurityOptionWidget;->disablePrefKeysUpdate()V

    .line 176
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Item;->save(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method
