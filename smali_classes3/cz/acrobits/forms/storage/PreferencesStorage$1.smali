.class Lcz/acrobits/forms/storage/PreferencesStorage$1;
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

    .line 72
    iput-object p1, p0, Lcz/acrobits/forms/storage/PreferencesStorage$1;->this$0:Lcz/acrobits/forms/storage/PreferencesStorage;

    iput-object p2, p0, Lcz/acrobits/forms/storage/PreferencesStorage$1;->val$context:Lcz/acrobits/content/GuiContext;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public get()Ljava/lang/Object;
    .locals 1

    .line 78
    iget-object v0, p0, Lcz/acrobits/forms/storage/PreferencesStorage$1;->val$context:Lcz/acrobits/content/GuiContext;

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->musicOnHoldEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    return-object v0
.end method

.method public reset()V
    .locals 2

    .line 96
    iget-object v0, p0, Lcz/acrobits/forms/storage/PreferencesStorage$1;->val$context:Lcz/acrobits/content/GuiContext;

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->musicOnHoldEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 97
    iget-object v0, p0, Lcz/acrobits/forms/storage/PreferencesStorage$1;->val$context:Lcz/acrobits/content/GuiContext;

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->musicOnHold:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method

.method public set(Ljava/lang/Object;)V
    .locals 2

    .line 86
    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-nez v0, :cond_0

    .line 87
    iget-object v0, p0, Lcz/acrobits/forms/storage/PreferencesStorage$1;->val$context:Lcz/acrobits/content/GuiContext;

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->musicOnHold:Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, ""

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 88
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/storage/PreferencesStorage$1;->val$context:Lcz/acrobits/content/GuiContext;

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->musicOnHoldEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method
