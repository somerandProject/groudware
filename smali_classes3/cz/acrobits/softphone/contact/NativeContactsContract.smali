.class public final Lcz/acrobits/softphone/contact/NativeContactsContract;
.super Ljava/lang/Object;
.source "NativeContactsContract.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0003\n\u0002\u0010\u0011\n\u0002\u0010\u000e\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u0008\n\u0002\u0008\u0007\u0018\u00002\u00020\u0001B\u0007\u0008\u0003\u00a2\u0006\u0002\u0010\u0002R\u0016\u0010\u0003\u001a\u00020\u00048\u0006X\u0087D\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006R\u001e\u0010\u0007\u001a\u0008\u0012\u0004\u0012\u00020\t0\u00088\u0006X\u0087\u0004\u00a2\u0006\n\n\u0002\u0010\u000c\u001a\u0004\u0008\n\u0010\u000bR\u001e\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u000e0\u00088\u0006X\u0087\u0004\u00a2\u0006\n\n\u0002\u0010\u0011\u001a\u0004\u0008\u000f\u0010\u0010R\u0016\u0010\u0012\u001a\u00020\u00138\u0006X\u0087D\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0014\u0010\u0015R\u0016\u0010\u0016\u001a\u00020\u00048\u0006X\u0087D\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0017\u0010\u0006R\u0016\u0010\u0018\u001a\u00020\u00048\u0006X\u0087D\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0019\u0010\u0006\u00a8\u0006\u001a"
    }
    d2 = {
        "Lcz/acrobits/softphone/contact/NativeContactsContract;",
        "",
        "()V",
        "allowMultipleSelection",
        "",
        "getAllowMultipleSelection",
        "()Z",
        "allowedContactSourcesArray",
        "",
        "",
        "getAllowedContactSourcesArray",
        "()[Ljava/lang/String;",
        "[Ljava/lang/String;",
        "defaultSelection",
        "Lcz/acrobits/libsoftphone/event/StreamParty;",
        "getDefaultSelection",
        "()[Lcz/acrobits/libsoftphone/event/StreamParty;",
        "[Lcz/acrobits/libsoftphone/event/StreamParty;",
        "maxNumberOfContactsToPick",
        "",
        "getMaxNumberOfContactsToPick",
        "()I",
        "shouldReturnCloudUsername",
        "getShouldReturnCloudUsername",
        "shouldReturnUri",
        "getShouldReturnUri",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final allowMultipleSelection:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private final allowedContactSourcesArray:[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private final defaultSelection:[Lcz/acrobits/libsoftphone/event/StreamParty;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private final maxNumberOfContactsToPick:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private final shouldReturnCloudUsername:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private final shouldReturnUri:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method private constructor <init>()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 6
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    new-array v1, v0, [Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 9
    iput-object v1, p0, Lcz/acrobits/softphone/contact/NativeContactsContract;->defaultSelection:[Lcz/acrobits/libsoftphone/event/StreamParty;

    new-array v0, v0, [Ljava/lang/String;

    .line 10
    iput-object v0, p0, Lcz/acrobits/softphone/contact/NativeContactsContract;->allowedContactSourcesArray:[Ljava/lang/String;

    const/4 v0, 0x1

    .line 14
    iput v0, p0, Lcz/acrobits/softphone/contact/NativeContactsContract;->maxNumberOfContactsToPick:I

    return-void
.end method


# virtual methods
.method public final getAllowMultipleSelection()Z
    .locals 1

    .line 13
    iget-boolean v0, p0, Lcz/acrobits/softphone/contact/NativeContactsContract;->allowMultipleSelection:Z

    return v0
.end method

.method public final getAllowedContactSourcesArray()[Ljava/lang/String;
    .locals 1

    .line 10
    iget-object v0, p0, Lcz/acrobits/softphone/contact/NativeContactsContract;->allowedContactSourcesArray:[Ljava/lang/String;

    return-object v0
.end method

.method public final getDefaultSelection()[Lcz/acrobits/libsoftphone/event/StreamParty;
    .locals 1

    .line 9
    iget-object v0, p0, Lcz/acrobits/softphone/contact/NativeContactsContract;->defaultSelection:[Lcz/acrobits/libsoftphone/event/StreamParty;

    return-object v0
.end method

.method public final getMaxNumberOfContactsToPick()I
    .locals 1

    .line 14
    iget v0, p0, Lcz/acrobits/softphone/contact/NativeContactsContract;->maxNumberOfContactsToPick:I

    return v0
.end method

.method public final getShouldReturnCloudUsername()Z
    .locals 1

    .line 11
    iget-boolean v0, p0, Lcz/acrobits/softphone/contact/NativeContactsContract;->shouldReturnCloudUsername:Z

    return v0
.end method

.method public final getShouldReturnUri()Z
    .locals 1

    .line 12
    iget-boolean v0, p0, Lcz/acrobits/softphone/contact/NativeContactsContract;->shouldReturnUri:Z

    return v0
.end method
