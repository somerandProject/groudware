.class synthetic Lcz/acrobits/softphone/contact/ContactPickerActivity$2;
.super Ljava/lang/Object;
.source "ContactPickerActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/ContactPickerActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$libsoftphone$contacts$ContactSource:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 313
    invoke-static {}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->values()[Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/softphone/contact/ContactPickerActivity$2;->$SwitchMap$cz$acrobits$libsoftphone$contacts$ContactSource:[I

    :try_start_0
    sget-object v1, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    return-void
.end method
