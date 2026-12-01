.class public Lcz/acrobits/forms/storage/PreferencesStorage;
.super Ljava/lang/Object;
.source "PreferencesStorage.java"

# interfaces
.implements Lcz/acrobits/forms/storage/Storage;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/storage/PreferencesStorage$Key;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected final mKeys:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/forms/storage/PreferencesStorage$Key;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/forms/storage/PreferencesStorage;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 28
    const-class v0, Lcz/acrobits/forms/storage/PreferencesStorage;

    invoke-static {v0}, Lcz/acrobits/forms/Item;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/storage/PreferencesStorage;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 4

    .line 68
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 31
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/storage/PreferencesStorage;->mKeys:Ljava/util/Map;

    .line 69
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v1

    .line 71
    iget-object v2, v1, Lcz/acrobits/content/GuiContext;->musicOnHoldEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    iget-object v2, v2, Lcz/acrobits/libsoftphone/Preferences$Key;->name:Ljava/lang/String;

    new-instance v3, Lcz/acrobits/forms/storage/PreferencesStorage$1;

    invoke-direct {v3, p0, v1}, Lcz/acrobits/forms/storage/PreferencesStorage$1;-><init>(Lcz/acrobits/forms/storage/PreferencesStorage;Lcz/acrobits/content/GuiContext;)V

    invoke-interface {v0, v2, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 101
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    iget-object v3, v1, Lcz/acrobits/content/GuiContext;->ringerSettingOverride:Lcz/acrobits/libsoftphone/Preferences$Key;

    iget-object v3, v3, Lcz/acrobits/libsoftphone/Preferences$Key;->name:Ljava/lang/String;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v3, ".vibrate"

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    new-instance v3, Lcz/acrobits/forms/storage/PreferencesStorage$2;

    invoke-direct {v3, p0, v1}, Lcz/acrobits/forms/storage/PreferencesStorage$2;-><init>(Lcz/acrobits/forms/storage/PreferencesStorage;Lcz/acrobits/content/GuiContext;)V

    invoke-interface {v0, v2, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 136
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    iget-object v3, v1, Lcz/acrobits/content/GuiContext;->ringerSettingOverride:Lcz/acrobits/libsoftphone/Preferences$Key;

    iget-object v3, v3, Lcz/acrobits/libsoftphone/Preferences$Key;->name:Ljava/lang/String;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v3, ".sound"

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    new-instance v3, Lcz/acrobits/forms/storage/PreferencesStorage$3;

    invoke-direct {v3, p0, v1}, Lcz/acrobits/forms/storage/PreferencesStorage$3;-><init>(Lcz/acrobits/forms/storage/PreferencesStorage;Lcz/acrobits/content/GuiContext;)V

    invoke-interface {v0, v2, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 171
    new-instance v1, Lcz/acrobits/forms/storage/PreferencesStorage$4;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/storage/PreferencesStorage$4;-><init>(Lcz/acrobits/forms/storage/PreferencesStorage;)V

    const-string v2, "language"

    invoke-interface {v0, v2, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 198
    new-instance v1, Lcz/acrobits/forms/storage/PreferencesStorage$5;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/storage/PreferencesStorage$5;-><init>(Lcz/acrobits/forms/storage/PreferencesStorage;)V

    const-string v2, "deviceType"

    invoke-interface {v0, v2, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public canSave(Ljava/lang/String;Ljava/lang/Integer;)Z
    .locals 0

    const/4 p1, 0x1

    return p1
.end method

.method protected getKey(Ljava/lang/String;)Lcz/acrobits/forms/storage/PreferencesStorage$Key;
    .locals 2

    .line 248
    iget-object v0, p0, Lcz/acrobits/forms/storage/PreferencesStorage;->mKeys:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/storage/PreferencesStorage$Key;

    if-nez v0, :cond_0

    .line 252
    new-instance v0, Lcz/acrobits/forms/storage/PreferencesStorage$6;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/forms/storage/PreferencesStorage$6;-><init>(Lcz/acrobits/forms/storage/PreferencesStorage;Ljava/lang/String;)V

    .line 302
    iget-object v1, p0, Lcz/acrobits/forms/storage/PreferencesStorage;->mKeys:Ljava/util/Map;

    invoke-interface {v1, p1, v0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_0
    return-object v0
.end method

.method public load(Ljava/lang/String;)Ljava/lang/Object;
    .locals 0

    .line 312
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/storage/PreferencesStorage;->getKey(Ljava/lang/String;)Lcz/acrobits/forms/storage/PreferencesStorage$Key;

    move-result-object p1

    invoke-interface {p1}, Lcz/acrobits/forms/storage/PreferencesStorage$Key;->get()Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public reset(Ljava/lang/String;)V
    .locals 0

    .line 320
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/storage/PreferencesStorage;->getKey(Ljava/lang/String;)Lcz/acrobits/forms/storage/PreferencesStorage$Key;

    move-result-object p1

    invoke-interface {p1}, Lcz/acrobits/forms/storage/PreferencesStorage$Key;->reset()V

    return-void
.end method

.method public save(Ljava/lang/String;Ljava/lang/Object;Ljava/lang/Integer;)V
    .locals 0

    if-nez p2, :cond_0

    .line 331
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/storage/PreferencesStorage;->reset(Ljava/lang/String;)V

    goto :goto_0

    .line 333
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/storage/PreferencesStorage;->getKey(Ljava/lang/String;)Lcz/acrobits/forms/storage/PreferencesStorage$Key;

    move-result-object p1

    invoke-interface {p1, p2}, Lcz/acrobits/forms/storage/PreferencesStorage$Key;->set(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method
