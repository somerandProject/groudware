.class public Lcz/acrobits/softphone/call/RateCallQuality;
.super Lcz/acrobits/ali/Pointer;
.source "RateCallQuality.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/RateCallQuality$RateSurveyCallback;
    }
.end annotation


# instance fields
.field private mRateSurveyCallback:Lcz/acrobits/softphone/call/RateCallQuality$RateSurveyCallback;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 26
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    return-void
.end method

.method public static native isCallRateServiceAvailable()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public onResponse(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 49
    iget-object v0, p0, Lcz/acrobits/softphone/call/RateCallQuality;->mRateSurveyCallback:Lcz/acrobits/softphone/call/RateCallQuality$RateSurveyCallback;

    if-eqz v0, :cond_0

    .line 50
    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/call/RateCallQuality$RateSurveyCallback;->onSuccess(Ljava/lang/String;Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public native postRateSurvey(Ljava/util/HashMap;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;)Z"
        }
    .end annotation
.end method

.method public postRateSurvey(Ljava/util/HashMap;Lcz/acrobits/softphone/call/RateCallQuality$RateSurveyCallback;)Z
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;",
            "Lcz/acrobits/softphone/call/RateCallQuality$RateSurveyCallback;",
            ")Z"
        }
    .end annotation

    .line 39
    iput-object p2, p0, Lcz/acrobits/softphone/call/RateCallQuality;->mRateSurveyCallback:Lcz/acrobits/softphone/call/RateCallQuality$RateSurveyCallback;

    .line 40
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/RateCallQuality;->postRateSurvey(Ljava/util/HashMap;)Z

    move-result p1

    return p1
.end method

.method public setRateSurveyCallback(Lcz/acrobits/softphone/call/RateCallQuality$RateSurveyCallback;)V
    .locals 0

    .line 57
    iput-object p1, p0, Lcz/acrobits/softphone/call/RateCallQuality;->mRateSurveyCallback:Lcz/acrobits/softphone/call/RateCallQuality$RateSurveyCallback;

    return-void
.end method
