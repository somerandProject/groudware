.class Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$1;
.super Ljava/lang/Object;
.source "UserDeviceTypeSelectionStorage.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$-CC;->create(Landroid/content/Context;)Lcz/acrobits/commons/ref/Eventual;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic val$l:Lcz/acrobits/commons/prefs/SharedPreference;


# direct methods
.method constructor <init>(Lcz/acrobits/commons/prefs/SharedPreference;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 66
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$1;->val$l:Lcz/acrobits/commons/prefs/SharedPreference;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getUserSetDeviceType()Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;
    .locals 1

    .line 72
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$1;->val$l:Lcz/acrobits/commons/prefs/SharedPreference;

    invoke-virtual {v0}, Lcz/acrobits/commons/prefs/SharedPreference;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->fromInt(I)Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    move-result-object v0

    return-object v0
.end method

.method public setUserSetDeviceType(Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;)V
    .locals 1

    .line 80
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$1;->val$l:Lcz/acrobits/commons/prefs/SharedPreference;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->toInt()I

    move-result p1

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/prefs/SharedPreference;->set(Ljava/lang/Object;)V

    return-void
.end method
