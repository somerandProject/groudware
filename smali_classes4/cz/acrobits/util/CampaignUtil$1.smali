.class Lcz/acrobits/util/CampaignUtil$1;
.super Ljava/lang/Object;
.source "CampaignUtil.java"

# interfaces
.implements Lcom/android/installreferrer/api/InstallReferrerStateListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/util/CampaignUtil;->fetchReferrerInfo()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 91
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method static synthetic lambda$onInstallReferrerSetupFinished$0()V
    .locals 1

    .line 135
    invoke-static {}, Lcz/acrobits/util/CampaignUtil;->fetchReferrerInfo()V

    const/4 v0, 0x0

    .line 136
    invoke-static {v0}, Lcz/acrobits/util/CampaignUtil;->-$$Nest$sfputshouldFetchUrl(Z)V

    return-void
.end method


# virtual methods
.method public onInstallReferrerServiceDisconnected()V
    .locals 0

    return-void
.end method

.method public onInstallReferrerSetupFinished(I)V
    .locals 3

    const/4 v0, -0x1

    if-eq p1, v0, :cond_4

    const/4 v0, 0x0

    if-eqz p1, :cond_1

    const/4 v1, 0x1

    if-eq p1, v1, :cond_0

    const/4 v1, 0x2

    if-eq p1, v1, :cond_0

    const/4 v1, 0x3

    if-eq p1, v1, :cond_0

    goto :goto_0

    .line 128
    :cond_0
    invoke-static {v0}, Lcz/acrobits/util/CampaignUtil;->-$$Nest$sfputshouldFetchUrl(Z)V

    .line 129
    invoke-static {}, Lcz/acrobits/util/CampaignUtil;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Reached error state when fetching referrer info, response code "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    goto :goto_0

    .line 102
    :cond_1
    :try_start_0
    invoke-static {}, Lcz/acrobits/util/CampaignUtil;->-$$Nest$sfgetsReferrerClient()Lcom/android/installreferrer/api/InstallReferrerClient;

    move-result-object p1

    if-eqz p1, :cond_3

    .line 104
    invoke-static {}, Lcz/acrobits/util/CampaignUtil;->-$$Nest$sfgetsReferrerClient()Lcom/android/installreferrer/api/InstallReferrerClient;

    move-result-object p1

    .line 105
    invoke-virtual {p1}, Lcom/android/installreferrer/api/InstallReferrerClient;->getInstallReferrer()Lcom/android/installreferrer/api/ReferrerDetails;

    move-result-object p1

    .line 106
    invoke-virtual {p1}, Lcom/android/installreferrer/api/ReferrerDetails;->getInstallReferrer()Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 109
    invoke-static {p1}, Lcz/acrobits/util/CampaignUtil;->-$$Nest$smsaveCampaignTrackingUrl(Ljava/lang/String;)V

    .line 110
    invoke-static {p1}, Lcz/acrobits/util/CampaignUtil;->-$$Nest$smsetCampaignTrackingUrl(Ljava/lang/String;)V

    .line 112
    :cond_2
    invoke-static {v0}, Lcz/acrobits/util/CampaignUtil;->-$$Nest$sfputshouldFetchUrl(Z)V

    goto :goto_0

    .line 116
    :cond_3
    invoke-static {}, Lcz/acrobits/util/CampaignUtil;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v0, "Error Fetching referrer info.  ReferrerClient is null"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V
    :try_end_0
    .catch Landroid/os/RemoteException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception p1

    .line 121
    invoke-static {}, Lcz/acrobits/util/CampaignUtil;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Exception while getting install referrer:\n"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    goto :goto_0

    .line 134
    :cond_4
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    sget-object v0, Lcz/acrobits/util/CampaignUtil$1$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/util/CampaignUtil$1$$ExternalSyntheticLambda0;

    const-wide/16 v1, 0x1388

    invoke-virtual {p1, v0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 140
    :goto_0
    invoke-static {}, Lcz/acrobits/util/CampaignUtil;->-$$Nest$sfgetsReferrerClient()Lcom/android/installreferrer/api/InstallReferrerClient;

    move-result-object p1

    if-eqz p1, :cond_5

    invoke-static {}, Lcz/acrobits/util/CampaignUtil;->-$$Nest$sfgetsReferrerClient()Lcom/android/installreferrer/api/InstallReferrerClient;

    move-result-object p1

    invoke-virtual {p1}, Lcom/android/installreferrer/api/InstallReferrerClient;->isReady()Z

    move-result p1

    if-eqz p1, :cond_5

    .line 142
    invoke-static {}, Lcz/acrobits/util/CampaignUtil;->-$$Nest$sfgetsReferrerClient()Lcom/android/installreferrer/api/InstallReferrerClient;

    move-result-object p1

    invoke-virtual {p1}, Lcom/android/installreferrer/api/InstallReferrerClient;->endConnection()V

    :cond_5
    const/4 p1, 0x0

    .line 144
    invoke-static {p1}, Lcz/acrobits/util/CampaignUtil;->-$$Nest$sfputsReferrerClient(Lcom/android/installreferrer/api/InstallReferrerClient;)V

    return-void
.end method
