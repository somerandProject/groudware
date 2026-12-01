.class public Lcz/acrobits/util/CampaignUtil;
.super Ljava/lang/Object;
.source "CampaignUtil.java"


# static fields
.field public static final CAMPAIGN_RECEIVER_PREFERENCES:Ljava/lang/String; = "CAMPAIGN_RECEIVER_PREFERENCES"

.field public static final CAMPAIGN_URL:Ljava/lang/String; = "campaign_url"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static sCampaignTrackingUrl:Ljava/lang/String;

.field private static sReferrerClient:Lcom/android/installreferrer/api/InstallReferrerClient;

.field private static shouldFetchUrl:Z


# direct methods
.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/util/CampaignUtil;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static bridge synthetic -$$Nest$sfgetsReferrerClient()Lcom/android/installreferrer/api/InstallReferrerClient;
    .locals 1

    sget-object v0, Lcz/acrobits/util/CampaignUtil;->sReferrerClient:Lcom/android/installreferrer/api/InstallReferrerClient;

    return-object v0
.end method

.method static bridge synthetic -$$Nest$sfputsReferrerClient(Lcom/android/installreferrer/api/InstallReferrerClient;)V
    .locals 0

    sput-object p0, Lcz/acrobits/util/CampaignUtil;->sReferrerClient:Lcom/android/installreferrer/api/InstallReferrerClient;

    return-void
.end method

.method static bridge synthetic -$$Nest$sfputshouldFetchUrl(Z)V
    .locals 0

    sput-boolean p0, Lcz/acrobits/util/CampaignUtil;->shouldFetchUrl:Z

    return-void
.end method

.method static bridge synthetic -$$Nest$smsaveCampaignTrackingUrl(Ljava/lang/String;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/util/CampaignUtil;->saveCampaignTrackingUrl(Ljava/lang/String;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$smsetCampaignTrackingUrl(Ljava/lang/String;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/util/CampaignUtil;->setCampaignTrackingUrl(Ljava/lang/String;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 25
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/util/CampaignUtil;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/util/CampaignUtil;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x1

    .line 29
    sput-boolean v0, Lcz/acrobits/util/CampaignUtil;->shouldFetchUrl:Z

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static fetchReferrerInfo()V
    .locals 2

    .line 70
    sget-object v0, Lcz/acrobits/util/CampaignUtil;->sCampaignTrackingUrl:Ljava/lang/String;

    if-nez v0, :cond_3

    invoke-static {}, Lcz/acrobits/util/CampaignUtil;->loadReferrer()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/util/CampaignUtil;->sCampaignTrackingUrl:Ljava/lang/String;

    if-eqz v0, :cond_0

    goto :goto_0

    .line 77
    :cond_0
    sget-object v0, Lcz/acrobits/util/CampaignUtil;->sReferrerClient:Lcom/android/installreferrer/api/InstallReferrerClient;

    if-eqz v0, :cond_1

    .line 79
    sget-object v0, Lcz/acrobits/util/CampaignUtil;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Already fetching referrer info, returning."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-void

    .line 83
    :cond_1
    sget-boolean v0, Lcz/acrobits/util/CampaignUtil;->shouldFetchUrl:Z

    if-nez v0, :cond_2

    .line 85
    sget-object v0, Lcz/acrobits/util/CampaignUtil;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "We already attempted to fetch referrer info, returning."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-void

    .line 89
    :cond_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Lcom/android/installreferrer/api/InstallReferrerClient;->newBuilder(Landroid/content/Context;)Lcom/android/installreferrer/api/InstallReferrerClient$Builder;

    move-result-object v0

    invoke-virtual {v0}, Lcom/android/installreferrer/api/InstallReferrerClient$Builder;->build()Lcom/android/installreferrer/api/InstallReferrerClient;

    move-result-object v0

    sput-object v0, Lcz/acrobits/util/CampaignUtil;->sReferrerClient:Lcom/android/installreferrer/api/InstallReferrerClient;

    .line 90
    new-instance v1, Lcz/acrobits/util/CampaignUtil$1;

    invoke-direct {v1}, Lcz/acrobits/util/CampaignUtil$1;-><init>()V

    invoke-virtual {v0, v1}, Lcom/android/installreferrer/api/InstallReferrerClient;->startConnection(Lcom/android/installreferrer/api/InstallReferrerStateListener;)V

    return-void

    .line 72
    :cond_3
    :goto_0
    sget-object v0, Lcz/acrobits/util/CampaignUtil;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Already have referrer info, returning."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 73
    sget-object v0, Lcz/acrobits/util/CampaignUtil;->sCampaignTrackingUrl:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/util/CampaignUtil;->setCampaignTrackingUrl(Ljava/lang/String;)V

    return-void
.end method

.method public static getCampaignTrackingUrl()Ljava/lang/String;
    .locals 1

    .line 35
    sget-object v0, Lcz/acrobits/util/CampaignUtil;->sCampaignTrackingUrl:Ljava/lang/String;

    return-object v0
.end method

.method private static loadReferrer()Ljava/lang/String;
    .locals 3

    .line 52
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "CAMPAIGN_RECEIVER_PREFERENCES"

    const/4 v2, 0x0

    .line 53
    invoke-virtual {v0, v1, v2}, Landroid/content/Context;->getSharedPreferences(Ljava/lang/String;I)Landroid/content/SharedPreferences;

    move-result-object v0

    const-string v1, "campaign_url"

    const/4 v2, 0x0

    .line 55
    invoke-interface {v0, v1, v2}, Landroid/content/SharedPreferences;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public static native native_setCampaignTrackingUrl(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private static saveCampaignTrackingUrl(Ljava/lang/String;)V
    .locals 3

    .line 42
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "CAMPAIGN_RECEIVER_PREFERENCES"

    const/4 v2, 0x0

    .line 43
    invoke-virtual {v0, v1, v2}, Landroid/content/Context;->getSharedPreferences(Ljava/lang/String;I)Landroid/content/SharedPreferences;

    move-result-object v0

    .line 44
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 45
    invoke-interface {v0}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object v0

    const-string v1, "campaign_url"

    invoke-interface {v0, v1, p0}, Landroid/content/SharedPreferences$Editor;->putString(Ljava/lang/String;Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    invoke-interface {p0}, Landroid/content/SharedPreferences$Editor;->apply()V

    :cond_0
    return-void
.end method

.method private static setCampaignTrackingUrl(Ljava/lang/String;)V
    .locals 0

    .line 62
    sput-object p0, Lcz/acrobits/util/CampaignUtil;->sCampaignTrackingUrl:Ljava/lang/String;

    .line 63
    invoke-static {p0}, Lcz/acrobits/util/CampaignUtil;->native_setCampaignTrackingUrl(Ljava/lang/String;)V

    return-void
.end method
