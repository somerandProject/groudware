.class Lcz/acrobits/forms/storage/PreferencesStorage$3;
.super Ljava/lang/Object;
.source "PreferencesStorage.java"

# interfaces
.implements Lcz/acrobits/forms/storage/PreferencesStorage$Key;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/storage/PreferencesStorage;-><init>()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/storage/PreferencesStorage;

.field final synthetic val$context:Lcz/acrobits/content/GuiContext;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/storage/PreferencesStorage;Lcz/acrobits/content/GuiContext;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 137
    iput-object p1, p0, Lcz/acrobits/forms/storage/PreferencesStorage$3;->this$0:Lcz/acrobits/forms/storage/PreferencesStorage;

    iput-object p2, p0, Lcz/acrobits/forms/storage/PreferencesStorage$3;->val$context:Lcz/acrobits/content/GuiContext;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public get()Ljava/lang/Object;
    .locals 2

    .line 143
    iget-object v0, p0, Lcz/acrobits/forms/storage/PreferencesStorage$3;->val$context:Lcz/acrobits/content/GuiContext;

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->ringerSettingOverride:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/data/RingerSetting;

    .line 144
    iget-object v1, v0, Lcz/acrobits/libsoftphone/data/RingerSetting;->sound:Ljava/lang/Boolean;

    if-nez v1, :cond_0

    const-string v0, "default"

    goto :goto_0

    .line 146
    :cond_0
    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/RingerSetting;->sound:Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_1

    const-string v0, "on"

    goto :goto_0

    :cond_1
    const-string v0, "off"

    :goto_0
    return-object v0
.end method

.method public reset()V
    .locals 2

    .line 165
    iget-object v0, p0, Lcz/acrobits/forms/storage/PreferencesStorage$3;->val$context:Lcz/acrobits/content/GuiContext;

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->ringerSettingOverride:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/data/RingerSetting;

    const/4 v1, 0x0

    .line 166
    iput-object v1, v0, Lcz/acrobits/libsoftphone/data/RingerSetting;->sound:Ljava/lang/Boolean;

    .line 167
    iget-object v1, p0, Lcz/acrobits/forms/storage/PreferencesStorage$3;->val$context:Lcz/acrobits/content/GuiContext;

    iget-object v1, v1, Lcz/acrobits/content/GuiContext;->ringerSettingOverride:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method

.method public set(Ljava/lang/Object;)V
    .locals 3

    .line 154
    iget-object v0, p0, Lcz/acrobits/forms/storage/PreferencesStorage$3;->val$context:Lcz/acrobits/content/GuiContext;

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->ringerSettingOverride:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/data/RingerSetting;

    .line 155
    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    const-string v2, "default"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    .line 156
    :cond_0
    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    const-string v1, "on"

    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    :goto_0
    iput-object p1, v0, Lcz/acrobits/libsoftphone/data/RingerSetting;->sound:Ljava/lang/Boolean;

    .line 157
    iget-object p1, p0, Lcz/acrobits/forms/storage/PreferencesStorage$3;->val$context:Lcz/acrobits/content/GuiContext;

    iget-object p1, p1, Lcz/acrobits/content/GuiContext;->ringerSettingOverride:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method
