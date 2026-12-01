.class public Lcz/acrobits/util/SipLogPrefill;
.super Ljava/lang/Object;
.source "SipLogPrefill.java"


# instance fields
.field private final mBody:Ljava/lang/String;

.field private final mRecipient:Ljava/lang/String;

.field private final mSubject:Ljava/lang/String;


# direct methods
.method private constructor <init>(Ljava/lang/String;)V
    .locals 0

    .line 33
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 34
    iput-object p1, p0, Lcz/acrobits/util/SipLogPrefill;->mRecipient:Ljava/lang/String;

    const/4 p1, 0x0

    .line 35
    iput-object p1, p0, Lcz/acrobits/util/SipLogPrefill;->mSubject:Ljava/lang/String;

    .line 36
    iput-object p1, p0, Lcz/acrobits/util/SipLogPrefill;->mBody:Ljava/lang/String;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 23
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 24
    iput-object p1, p0, Lcz/acrobits/util/SipLogPrefill;->mRecipient:Ljava/lang/String;

    .line 25
    iput-object p2, p0, Lcz/acrobits/util/SipLogPrefill;->mSubject:Ljava/lang/String;

    .line 26
    iput-object p3, p0, Lcz/acrobits/util/SipLogPrefill;->mBody:Ljava/lang/String;

    return-void
.end method

.method public static create()Lcz/acrobits/util/SipLogPrefill;
    .locals 2

    .line 68
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    .line 69
    invoke-virtual {v0}, Lcz/acrobits/app/Application;->isProvisioned()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 70
    invoke-static {}, Lcz/acrobits/util/SipLogPrefill;->createFromProvisioning()Lcz/acrobits/util/SipLogPrefill;

    move-result-object v0

    return-object v0

    .line 71
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/app/Application;->getTroubleshootingSetting()Lcz/acrobits/util/TroubleshootingSetting;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 73
    invoke-static {v0}, Lcz/acrobits/util/SipLogPrefill;->createTroubleshootingSetting(Lcz/acrobits/util/TroubleshootingSetting;)Lcz/acrobits/util/SipLogPrefill;

    move-result-object v0

    return-object v0

    :cond_1
    const/4 v0, 0x0

    return-object v0
.end method

.method private static createFromProvisioning()Lcz/acrobits/util/SipLogPrefill;
    .locals 1

    .line 96
    :try_start_0
    invoke-static {}, Lcz/acrobits/util/SipLogPrefill;->getSipLogPrefillNative()Lcz/acrobits/util/SipLogPrefill;

    move-result-object v0
    :try_end_0
    .catch Ljava/lang/UnsatisfiedLinkError; {:try_start_0 .. :try_end_0} :catch_0

    return-object v0

    :catch_0
    const/4 v0, 0x0

    return-object v0
.end method

.method private static createTroubleshootingSetting(Lcz/acrobits/util/TroubleshootingSetting;)Lcz/acrobits/util/SipLogPrefill;
    .locals 3

    .line 82
    invoke-virtual {p0}, Lcz/acrobits/util/TroubleshootingSetting;->getDefaultAction()Lcz/acrobits/util/TroubleshootingSetting$Action;

    move-result-object p0

    .line 84
    invoke-virtual {p0}, Lcz/acrobits/util/TroubleshootingSetting$Action;->getMode()Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    move-result-object v0

    sget-object v1, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;->Email:Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    const/4 v2, 0x0

    if-ne v0, v1, :cond_0

    .line 85
    new-instance v0, Lcz/acrobits/util/SipLogPrefill;

    invoke-virtual {p0}, Lcz/acrobits/util/TroubleshootingSetting$Action;->getTarget()Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0, v2, v2}, Lcz/acrobits/util/SipLogPrefill;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-object v0

    :cond_0
    return-object v2
.end method

.method private static native getSipLogPrefillNative()Lcz/acrobits/util/SipLogPrefill;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static mock()Lcz/acrobits/util/SipLogPrefill;
    .locals 4

    .line 109
    new-instance v0, Lcz/acrobits/util/SipLogPrefill;

    const-string v1, "chuck@example.com"

    const-string v2, "Chuck Norris wants to have a word"

    const-string v3, "Now listen here boy..."

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/util/SipLogPrefill;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-object v0
.end method


# virtual methods
.method public getBody()Ljava/lang/String;
    .locals 1

    .line 60
    iget-object v0, p0, Lcz/acrobits/util/SipLogPrefill;->mBody:Ljava/lang/String;

    return-object v0
.end method

.method public getRecipient()Ljava/lang/String;
    .locals 1

    .line 44
    iget-object v0, p0, Lcz/acrobits/util/SipLogPrefill;->mRecipient:Ljava/lang/String;

    return-object v0
.end method

.method public getSubject()Ljava/lang/String;
    .locals 1

    .line 52
    iget-object v0, p0, Lcz/acrobits/util/SipLogPrefill;->mSubject:Ljava/lang/String;

    return-object v0
.end method
