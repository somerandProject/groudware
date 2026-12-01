.class Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26;
.super Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;
.source "TelecomUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/telecom/TelecomUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Api26"
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 383
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26;-><init>()V

    return-void
.end method


# virtual methods
.method public acceptRingingCall()V
    .locals 2

    const-string v0, "telecom"

    .line 392
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/telecom/TelecomManager;

    if-eqz v0, :cond_0

    const-string v1, "android.permission.ANSWER_PHONE_CALLS"

    .line 393
    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 394
    invoke-virtual {v0}, Landroid/telecom/TelecomManager;->acceptRingingCall()V

    :cond_0
    return-void
.end method
