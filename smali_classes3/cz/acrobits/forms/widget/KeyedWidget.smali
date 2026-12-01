.class public abstract Lcz/acrobits/forms/widget/KeyedWidget;
.super Lcz/acrobits/forms/widget/Widget;
.source "KeyedWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/KeyedWidget$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mDirty:Z

.field protected mKey:Ljava/lang/Object;

.field protected mNegate:Z

.field protected mPriority:Ljava/lang/Integer;

.field protected mReadOnly:Z


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 26
    const-class v0, Lcz/acrobits/forms/widget/KeyedWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/KeyedWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method protected constructor <init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 82
    invoke-direct {p0, p2}, Lcz/acrobits/forms/widget/Widget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p2, :cond_0

    .line 86
    invoke-direct {p0, p2}, Lcz/acrobits/forms/widget/KeyedWidget;->loadKey(Lcz/acrobits/ali/Json$Dict;)Ljava/lang/Object;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mKey:Ljava/lang/Object;

    const-string p1, "negate"

    .line 87
    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;Z)Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mNegate:Z

    const-string p1, "priority"

    .line 88
    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getInt(Lcz/acrobits/ali/Json;)Ljava/lang/Integer;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mPriority:Ljava/lang/Integer;

    const-string p1, "enabled"

    .line 89
    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    const/4 p2, 0x1

    invoke-static {p1, p2}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;Z)Z

    move-result p1

    xor-int/2addr p1, p2

    iput-boolean p1, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mReadOnly:Z

    .line 92
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mKey:Ljava/lang/Object;

    if-nez p1, :cond_1

    .line 93
    sget-object p1, Lcz/acrobits/forms/widget/KeyedWidget;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Missing key"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_1
    return-void
.end method

.method private canSave(Lcz/acrobits/forms/storage/Storage;)Z
    .locals 4

    .line 266
    iget-object v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mKey:Ljava/lang/Object;

    instance-of v1, v0, Ljava/lang/String;

    if-eqz v1, :cond_0

    .line 267
    check-cast v0, Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mPriority:Ljava/lang/Integer;

    invoke-interface {p1, v0, v1}, Lcz/acrobits/forms/storage/Storage;->canSave(Ljava/lang/String;Ljava/lang/Integer;)Z

    move-result p1

    return p1

    .line 268
    :cond_0
    instance-of v1, v0, Lcz/acrobits/forms/composite/CompositeKey;

    const/4 v2, 0x0

    if-eqz v1, :cond_3

    .line 270
    check-cast v0, Lcz/acrobits/forms/composite/CompositeKey;

    invoke-virtual {v0}, Lcz/acrobits/forms/composite/CompositeKey;->getKeys()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 271
    iget-object v3, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mPriority:Ljava/lang/Integer;

    invoke-interface {p1, v1, v3}, Lcz/acrobits/forms/storage/Storage;->canSave(Ljava/lang/String;Ljava/lang/Integer;)Z

    move-result v1

    if-nez v1, :cond_1

    return v2

    :cond_2
    const/4 p1, 0x1

    return p1

    .line 276
    :cond_3
    sget-object p1, Lcz/acrobits/forms/widget/KeyedWidget;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Invalid key type!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return v2
.end method

.method private doLoad(Lcz/acrobits/forms/storage/Storage;)Ljava/lang/Object;
    .locals 3

    .line 178
    iget-object v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mKey:Ljava/lang/Object;

    instance-of v1, v0, Ljava/lang/String;

    if-eqz v1, :cond_0

    .line 179
    check-cast v0, Ljava/lang/String;

    invoke-interface {p1, v0}, Lcz/acrobits/forms/storage/Storage;->load(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p1

    return-object p1

    .line 180
    :cond_0
    instance-of v0, v0, Lcz/acrobits/forms/composite/CompositeKey;

    if-eqz v0, :cond_2

    .line 182
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 183
    iget-object v1, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mKey:Ljava/lang/Object;

    check-cast v1, Lcz/acrobits/forms/composite/CompositeKey;

    invoke-virtual {v1}, Lcz/acrobits/forms/composite/CompositeKey;->getKeys()Ljava/util/ArrayList;

    move-result-object v1

    invoke-virtual {v1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    .line 184
    invoke-interface {p1, v2}, Lcz/acrobits/forms/storage/Storage;->load(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v2

    invoke-virtual {v0, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 185
    :cond_1
    new-instance p1, Lcz/acrobits/forms/composite/CompositeValue;

    invoke-direct {p1, v0}, Lcz/acrobits/forms/composite/CompositeValue;-><init>(Ljava/util/ArrayList;)V

    return-object p1

    .line 189
    :cond_2
    sget-object p1, Lcz/acrobits/forms/widget/KeyedWidget;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Invalid key type!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1
.end method

.method private doSave(Lcz/acrobits/forms/storage/Storage;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Integer;)V
    .locals 3

    .line 243
    instance-of v0, p2, Ljava/lang/String;

    if-eqz v0, :cond_0

    .line 244
    check-cast p2, Ljava/lang/String;

    invoke-interface {p1, p2, p3, p4}, Lcz/acrobits/forms/storage/Storage;->save(Ljava/lang/String;Ljava/lang/Object;Ljava/lang/Integer;)V

    goto :goto_1

    .line 245
    :cond_0
    instance-of v0, p2, Lcz/acrobits/forms/composite/CompositeKey;

    if-eqz v0, :cond_1

    instance-of v0, p3, Lcz/acrobits/forms/composite/CompositeValue;

    if-eqz v0, :cond_1

    .line 247
    check-cast p2, Lcz/acrobits/forms/composite/CompositeKey;

    invoke-virtual {p2}, Lcz/acrobits/forms/composite/CompositeKey;->getKeys()Ljava/util/ArrayList;

    move-result-object p2

    .line 248
    check-cast p3, Lcz/acrobits/forms/composite/CompositeValue;

    const/4 v0, 0x0

    .line 249
    :goto_0
    invoke-virtual {p2}, Ljava/util/ArrayList;->size()I

    move-result v1

    if-ge v0, v1, :cond_2

    .line 251
    invoke-virtual {p2, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 252
    invoke-virtual {p3}, Lcz/acrobits/forms/composite/CompositeValue;->getValues()Ljava/util/ArrayList;

    move-result-object v2

    invoke-virtual {v2, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    .line 253
    invoke-interface {p1, v1, v2, p4}, Lcz/acrobits/forms/storage/Storage;->save(Ljava/lang/String;Ljava/lang/Object;Ljava/lang/Integer;)V

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 258
    :cond_1
    sget-object p1, Lcz/acrobits/forms/widget/KeyedWidget;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Invalid key type!"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_2
    :goto_1
    return-void
.end method

.method private loadKey(Lcz/acrobits/ali/Json$Dict;)Ljava/lang/Object;
    .locals 3

    const/4 v0, 0x0

    if-nez p1, :cond_0

    .line 102
    sget-object p1, Lcz/acrobits/forms/widget/KeyedWidget;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Cannot load error from null dictionary!"

    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-object v0

    :cond_0
    const-string v1, "key"

    .line 105
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    if-nez v2, :cond_1

    .line 108
    sget-object p1, Lcz/acrobits/forms/widget/KeyedWidget;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Key attribute not specified!"

    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-object v0

    .line 111
    :cond_1
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->isArray()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 114
    new-instance p1, Lcz/acrobits/forms/composite/CompositeKey;

    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object v0

    invoke-direct {p1, v0}, Lcz/acrobits/forms/composite/CompositeKey;-><init>(Lcz/acrobits/ali/Json$Array;)V

    return-object p1

    .line 119
    :cond_2
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method


# virtual methods
.method public clearDirty()V
    .locals 1

    const/4 v0, 0x0

    .line 211
    iput-boolean v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mDirty:Z

    return-void
.end method

.method public collectKeys(Ljava/util/Set;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/forms/widget/KeyedWidget;",
            ">;)V"
        }
    .end annotation

    .line 305
    invoke-interface {p1, p0}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method protected doSave(Lcz/acrobits/forms/storage/Storage;)V
    .locals 3

    .line 229
    iget-object v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mKey:Ljava/lang/Object;

    if-eqz v0, :cond_1

    iget-boolean v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mDirty:Z

    if-eqz v0, :cond_1

    .line 231
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/KeyedWidget;->getValue()Ljava/lang/Object;

    move-result-object v0

    .line 232
    iget-boolean v1, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mNegate:Z

    if-eqz v1, :cond_0

    instance-of v1, v0, Ljava/lang/Boolean;

    if-eqz v1, :cond_0

    .line 233
    iget-object v1, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mKey:Ljava/lang/Object;

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    iget-object v2, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mPriority:Ljava/lang/Integer;

    invoke-direct {p0, p1, v1, v0, v2}, Lcz/acrobits/forms/widget/KeyedWidget;->doSave(Lcz/acrobits/forms/storage/Storage;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Integer;)V

    goto :goto_0

    .line 235
    :cond_0
    iget-object v1, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mKey:Ljava/lang/Object;

    iget-object v2, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mPriority:Ljava/lang/Integer;

    invoke-direct {p0, p1, v1, v0, v2}, Lcz/acrobits/forms/widget/KeyedWidget;->doSave(Lcz/acrobits/forms/storage/Storage;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Integer;)V

    :cond_1
    :goto_0
    return-void
.end method

.method public getKey()Ljava/lang/Object;
    .locals 1

    .line 331
    iget-object v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mKey:Ljava/lang/Object;

    return-object v0
.end method

.method public getPriority()Ljava/lang/Integer;
    .locals 1

    .line 338
    iget-object v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mPriority:Ljava/lang/Integer;

    return-object v0
.end method

.method public isDirty()Z
    .locals 1

    .line 345
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mDirty:Z

    return v0
.end method

.method public isNegate()Z
    .locals 1

    .line 317
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mNegate:Z

    return v0
.end method

.method public isReadOnly()Z
    .locals 1

    .line 324
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mReadOnly:Z

    return v0
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 4

    .line 147
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Widget;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 148
    iget-object v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mKey:Ljava/lang/Object;

    if-eqz v0, :cond_4

    const/4 v0, 0x0

    .line 152
    :try_start_0
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->doLoad(Lcz/acrobits/forms/storage/Storage;)Ljava/lang/Object;

    move-result-object v1

    const/4 v2, 0x1

    if-eqz v1, :cond_2

    .line 156
    invoke-virtual {v1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v3

    invoke-virtual {p0, v3}, Lcz/acrobits/forms/widget/KeyedWidget;->setValueType(Ljava/lang/Class;)V

    .line 157
    iget-boolean v3, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mNegate:Z

    if-eqz v3, :cond_1

    instance-of v3, v1, Ljava/lang/Boolean;

    if-eqz v3, :cond_1

    .line 158
    check-cast v1, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    if-nez v1, :cond_0

    move v1, v2

    goto :goto_0

    :cond_0
    move v1, v0

    :goto_0
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {p0, v1}, Lcz/acrobits/forms/widget/KeyedWidget;->valueChanged(Ljava/lang/Object;)V

    goto :goto_1

    .line 160
    :cond_1
    invoke-virtual {p0, v1}, Lcz/acrobits/forms/widget/KeyedWidget;->valueChanged(Ljava/lang/Object;)V

    .line 163
    :cond_2
    :goto_1
    iget-boolean v1, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mReadOnly:Z

    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->canSave(Lcz/acrobits/forms/storage/Storage;)Z

    move-result p1

    if-nez p1, :cond_3

    goto :goto_2

    :cond_3
    move v2, v0

    :goto_2
    or-int p1, v1, v2

    iput-boolean p1, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mReadOnly:Z

    .line 165
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/KeyedWidget;->onReadOnlyChanged()V
    :try_end_0
    .catch Lcz/acrobits/libsoftphone/Preferences$NoSuchKeyException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_3

    .line 169
    :catch_0
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/KeyedWidget;->showView(Z)V

    :cond_4
    :goto_3
    return-void
.end method

.method protected onReadOnlyChanged()V
    .locals 0

    return-void
.end method

.method public postValue(Ljava/lang/Object;)V
    .locals 0

    .line 127
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->valueChanged(Ljava/lang/Object;)V

    return-void
.end method

.method public reset(Lcz/acrobits/forms/storage/Storage;)V
    .locals 2

    .line 286
    iget-object v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mKey:Ljava/lang/Object;

    instance-of v1, v0, Ljava/lang/String;

    if-eqz v1, :cond_0

    .line 287
    check-cast v0, Ljava/lang/String;

    invoke-interface {p1, v0}, Lcz/acrobits/forms/storage/Storage;->reset(Ljava/lang/String;)V

    goto :goto_1

    .line 288
    :cond_0
    instance-of v1, v0, Lcz/acrobits/forms/composite/CompositeKey;

    if-eqz v1, :cond_1

    .line 290
    check-cast v0, Lcz/acrobits/forms/composite/CompositeKey;

    invoke-virtual {v0}, Lcz/acrobits/forms/composite/CompositeKey;->getKeys()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 291
    invoke-interface {p1, v1}, Lcz/acrobits/forms/storage/Storage;->reset(Ljava/lang/String;)V

    goto :goto_0

    .line 295
    :cond_1
    sget-object p1, Lcz/acrobits/forms/widget/KeyedWidget;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Invalid key type!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_2
    :goto_1
    return-void
.end method

.method public save(Lcz/acrobits/forms/storage/Storage;)V
    .locals 1

    .line 219
    iget-object v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mCondition:Lcz/acrobits/forms/condition/Condition;

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mCondition:Lcz/acrobits/forms/condition/Condition;

    invoke-virtual {v0}, Lcz/acrobits/forms/condition/Condition;->validate()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 222
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->doSave(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method

.method public validate(Lcz/acrobits/forms/storage/Storage;)Z
    .locals 0

    .line 200
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Widget;->validate(Lcz/acrobits/forms/storage/Storage;)Z

    move-result p1

    if-nez p1, :cond_0

    const/4 p1, 0x0

    return p1

    :cond_0
    const/4 p1, 0x1

    return p1
.end method

.method protected valueChanged(Ljava/lang/Object;)V
    .locals 1

    .line 135
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/KeyedWidget;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-virtual {p1, v0}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x1

    .line 138
    iput-boolean v0, p0, Lcz/acrobits/forms/widget/KeyedWidget;->mDirty:Z

    .line 139
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Widget;->valueChanged(Ljava/lang/Object;)V

    return-void
.end method
