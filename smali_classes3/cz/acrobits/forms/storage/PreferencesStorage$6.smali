.class Lcz/acrobits/forms/storage/PreferencesStorage$6;
.super Ljava/lang/Object;
.source "PreferencesStorage.java"

# interfaces
.implements Lcz/acrobits/forms/storage/PreferencesStorage$Key;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/storage/PreferencesStorage;->getKey(Ljava/lang/String;)Lcz/acrobits/forms/storage/PreferencesStorage$Key;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final mKey:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic this$0:Lcz/acrobits/forms/storage/PreferencesStorage;

.field final synthetic val$name:Ljava/lang/String;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/storage/PreferencesStorage;Ljava/lang/String;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 253
    iput-object p1, p0, Lcz/acrobits/forms/storage/PreferencesStorage$6;->this$0:Lcz/acrobits/forms/storage/PreferencesStorage;

    iput-object p2, p0, Lcz/acrobits/forms/storage/PreferencesStorage$6;->val$name:Ljava/lang/String;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 254
    new-instance p1, Lcz/acrobits/libsoftphone/Preferences$Key;

    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    invoke-direct {p1, v0, p2}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/forms/storage/PreferencesStorage$6;->mKey:Lcz/acrobits/libsoftphone/Preferences$Key;

    return-void
.end method


# virtual methods
.method public get()Ljava/lang/Object;
    .locals 5

    .line 263
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/forms/storage/PreferencesStorage$6;->mKey:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return-object v0

    :catchall_0
    move-exception v0

    .line 267
    invoke-static {}, Lcz/acrobits/forms/storage/PreferencesStorage;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v1

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    iget-object v4, p0, Lcz/acrobits/forms/storage/PreferencesStorage$6;->val$name:Ljava/lang/String;

    aput-object v4, v2, v3

    const/4 v3, 0x1

    aput-object v0, v2, v3

    const-string v0, "Failed to load key %s: %s"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 v0, 0x0

    return-object v0
.end method

.method public reset()V
    .locals 5

    .line 294
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/forms/storage/PreferencesStorage$6;->mKey:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->reset()V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception v0

    .line 298
    invoke-static {}, Lcz/acrobits/forms/storage/PreferencesStorage;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v1

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    iget-object v4, p0, Lcz/acrobits/forms/storage/PreferencesStorage$6;->val$name:Ljava/lang/String;

    aput-object v4, v2, v3

    const/4 v3, 0x1

    aput-object v0, v2, v3

    const-string v0, "Failed to reset key %s: %s"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public set(Ljava/lang/Object;)V
    .locals 4

    .line 279
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/forms/storage/PreferencesStorage$6;->mKey:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception p1

    .line 283
    invoke-static {}, Lcz/acrobits/forms/storage/PreferencesStorage;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    iget-object v3, p0, Lcz/acrobits/forms/storage/PreferencesStorage$6;->val$name:Ljava/lang/String;

    aput-object v3, v1, v2

    const/4 v2, 0x1

    aput-object p1, v1, v2

    const-string p1, "Failed to save key %s: %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_0
    return-void
.end method
