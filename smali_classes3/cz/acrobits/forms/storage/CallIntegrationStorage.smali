.class public Lcz/acrobits/forms/storage/CallIntegrationStorage;
.super Lcz/acrobits/forms/storage/PreferencesStorage;
.source "CallIntegrationStorage.java"


# static fields
.field private static final HIVE_CALL_INTEGRATION:Ljava/lang/String; = "hive_call_integration"

.field private static final KEY_ORIGINAL_VALUE:Ljava/lang/String; = "key_original_value"


# direct methods
.method public constructor <init>()V
    .locals 3

    .line 20
    invoke-direct {p0}, Lcz/acrobits/forms/storage/PreferencesStorage;-><init>()V

    .line 22
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    const-string v1, "hive_call_integration"

    const-string v2, "key_original_value"

    .line 21
    invoke-static {v1, v2, v0}, Lcz/acrobits/libsoftphone/Instance$Settings;->setPrivateValue(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public load(Ljava/lang/String;)Ljava/lang/Object;
    .locals 1

    .line 31
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    .line 32
    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    const-string v0, "managed"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method

.method public reset(Ljava/lang/String;)V
    .locals 1

    const-string p1, "hive_call_integration"

    const-string v0, "key_original_value"

    .line 56
    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/Instance$Settings;->getPrivateValue(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 57
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method

.method public save(Ljava/lang/String;Ljava/lang/Object;Ljava/lang/Integer;)V
    .locals 0

    const-string p1, "hive_call_integration"

    const-string p3, "key_original_value"

    .line 43
    invoke-static {p1, p3}, Lcz/acrobits/libsoftphone/Instance$Settings;->getPrivateValue(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    .line 44
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p3

    .line 45
    iget-object p3, p3, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-static {p2}, Lcz/acrobits/util/Types;->toBool(Ljava/lang/Object;)Ljava/lang/Boolean;

    move-result-object p2

    invoke-virtual {p2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p2

    if-eqz p2, :cond_0

    const-string p1, "managed"

    :cond_0
    invoke-virtual {p3, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method
