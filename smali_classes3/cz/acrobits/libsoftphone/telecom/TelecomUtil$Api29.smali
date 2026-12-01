.class public Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api29;
.super Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;
.source "TelecomUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/telecom/TelecomUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api29"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 571
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;-><init>()V

    return-void
.end method


# virtual methods
.method protected isEmergencyNumber(Landroid/net/Uri;)Z
    .locals 1

    .line 578
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getTelephonyManager()Landroid/telephony/TelephonyManager;

    move-result-object v0

    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/telephony/TelephonyManager;->isEmergencyNumber(Ljava/lang/String;)Z

    move-result p1

    return p1
.end method
