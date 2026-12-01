.class public Lcz/acrobits/util/ChromeClientHandler;
.super Ljava/lang/Object;
.source "ChromeClientHandler.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;,
        Lcz/acrobits/util/ChromeClientHandler$ChromeClient;
    }
.end annotation


# static fields
.field private static final PERMISSIONS:Lcz/acrobits/libsoftphone/permission/Permission;


# instance fields
.field private final mChromeClient:Lcz/acrobits/util/ChromeClientHandler$ChromeClient;

.field private final mClientHandlerListener:Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;

.field private final mFileChooserOwner:Lcz/acrobits/util/FileChooserOwner;


# direct methods
.method static bridge synthetic -$$Nest$fgetmClientHandlerListener(Lcz/acrobits/util/ChromeClientHandler;)Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/util/ChromeClientHandler;->mClientHandlerListener:Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmFileChooserOwner(Lcz/acrobits/util/ChromeClientHandler;)Lcz/acrobits/util/FileChooserOwner;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/util/ChromeClientHandler;->mFileChooserOwner:Lcz/acrobits/util/FileChooserOwner;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$sfgetPERMISSIONS()Lcz/acrobits/libsoftphone/permission/Permission;
    .locals 1

    sget-object v0, Lcz/acrobits/util/ChromeClientHandler;->PERMISSIONS:Lcz/acrobits/libsoftphone/permission/Permission;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    const-string v0, "android.permission.CAMERA"

    const-string v1, "android.permission.READ_EXTERNAL_STORAGE"

    const-string v2, "android.permission.WRITE_EXTERNAL_STORAGE"

    .line 35
    filled-new-array {v0, v1, v2}, [Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    sput-object v0, Lcz/acrobits/util/ChromeClientHandler;->PERMISSIONS:Lcz/acrobits/libsoftphone/permission/Permission;

    return-void
.end method

.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/util/FileChooserOwner;Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;)V
    .locals 0

    .line 43
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 44
    iput-object p3, p0, Lcz/acrobits/util/ChromeClientHandler;->mClientHandlerListener:Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;

    .line 45
    iput-object p2, p0, Lcz/acrobits/util/ChromeClientHandler;->mFileChooserOwner:Lcz/acrobits/util/FileChooserOwner;

    .line 46
    new-instance p2, Lcz/acrobits/util/ChromeClientHandler$ChromeClient;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/util/ChromeClientHandler$ChromeClient;-><init>(Lcz/acrobits/util/ChromeClientHandler;Landroidx/lifecycle/LifecycleOwner;)V

    iput-object p2, p0, Lcz/acrobits/util/ChromeClientHandler;->mChromeClient:Lcz/acrobits/util/ChromeClientHandler$ChromeClient;

    return-void
.end method


# virtual methods
.method public getWebChromeClient()Landroid/webkit/WebChromeClient;
    .locals 1

    .line 53
    iget-object v0, p0, Lcz/acrobits/util/ChromeClientHandler;->mChromeClient:Lcz/acrobits/util/ChromeClientHandler$ChromeClient;

    return-object v0
.end method
