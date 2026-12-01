.class public Lcz/acrobits/forms/widget/RecordingStorageWidget;
.super Lcz/acrobits/forms/widget/SelectWidget;
.source "RecordingStorageWidget.java"


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 17
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/SelectWidget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method


# virtual methods
.method protected getItemPositionByValue(Ljava/lang/Object;)I
    .locals 3

    .line 39
    const-class v0, Ljava/lang/String;

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->convertTo(Ljava/lang/Object;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    const-string v0, "external"

    .line 40
    invoke-virtual {p1, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v1

    const-string v2, "internal"

    if-eqz v1, :cond_0

    move-object p1, v0

    goto :goto_0

    .line 42
    :cond_0
    invoke-virtual {p1, v2}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_1

    move-object p1, v2

    .line 44
    :cond_1
    :goto_0
    new-instance v0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    invoke-super {p0, v0}, Lcz/acrobits/forms/widget/SelectWidget;->getItemPositionByValue(Ljava/lang/Object;)I

    move-result p1

    return p1
.end method

.method protected valueChanged(Ljava/lang/Object;)V
    .locals 2

    .line 26
    const-class v0, Ljava/lang/String;

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->convertTo(Ljava/lang/Object;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    const-string v0, "external"

    .line 28
    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_0

    const-string v1, "internal"

    invoke-virtual {v1, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 29
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getExpandableRecordingPath(Z)Ljava/lang/String;

    move-result-object p1

    .line 31
    :cond_1
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/SelectWidget;->valueChanged(Ljava/lang/Object;)V

    return-void
.end method
