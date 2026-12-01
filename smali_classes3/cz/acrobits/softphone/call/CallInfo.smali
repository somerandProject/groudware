.class public Lcz/acrobits/softphone/call/CallInfo;
.super Ljava/lang/Object;
.source "CallInfo.java"


# instance fields
.field private mBackgroundColor:I

.field private mCallHoldState:Ljava/lang/String;

.field private mCallNumber:Ljava/lang/String;

.field private mCallUsername:Ljava/lang/String;

.field private mCurrentCallState:Ljava/lang/String;

.field private mIncomingAccountTitle:Ljava/lang/String;

.field private mIsCallHd:Z

.field private mIsConferenceMode:Z

.field private mShowSwapCall:Z


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 4
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getBackgroundColor()I
    .locals 1

    .line 77
    iget v0, p0, Lcz/acrobits/softphone/call/CallInfo;->mBackgroundColor:I

    return v0
.end method

.method public getCallHoldState()Ljava/lang/String;
    .locals 1

    .line 28
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallInfo;->mCallHoldState:Ljava/lang/String;

    return-object v0
.end method

.method public getCallNumber()Ljava/lang/String;
    .locals 1

    .line 49
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallInfo;->mCallNumber:Ljava/lang/String;

    return-object v0
.end method

.method public getCallUsername()Ljava/lang/String;
    .locals 1

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallInfo;->mCallUsername:Ljava/lang/String;

    return-object v0
.end method

.method public getCurrentCallState()Ljava/lang/String;
    .locals 1

    .line 21
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallInfo;->mCurrentCallState:Ljava/lang/String;

    return-object v0
.end method

.method public getIncomingAccountTitle()Ljava/lang/String;
    .locals 1

    .line 35
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallInfo;->mIncomingAccountTitle:Ljava/lang/String;

    return-object v0
.end method

.method public isCallHd()Z
    .locals 1

    .line 63
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/CallInfo;->mIsCallHd:Z

    return v0
.end method

.method public isConferenceMode()Z
    .locals 1

    .line 56
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/CallInfo;->mIsConferenceMode:Z

    return v0
.end method

.method public isShowSwapCall()Z
    .locals 1

    .line 70
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/CallInfo;->mShowSwapCall:Z

    return v0
.end method

.method public setBackgroundColor(I)V
    .locals 0

    .line 140
    iput p1, p0, Lcz/acrobits/softphone/call/CallInfo;->mBackgroundColor:I

    return-void
.end method

.method public setCallHd(Z)V
    .locals 0

    .line 126
    iput-boolean p1, p0, Lcz/acrobits/softphone/call/CallInfo;->mIsCallHd:Z

    return-void
.end method

.method public setCallHoldState(Ljava/lang/String;)V
    .locals 0

    .line 91
    iput-object p1, p0, Lcz/acrobits/softphone/call/CallInfo;->mCallHoldState:Ljava/lang/String;

    return-void
.end method

.method public setCallNumber(Ljava/lang/String;)V
    .locals 0

    .line 112
    iput-object p1, p0, Lcz/acrobits/softphone/call/CallInfo;->mCallNumber:Ljava/lang/String;

    return-void
.end method

.method public setCallUsername(Ljava/lang/String;)V
    .locals 0

    .line 105
    iput-object p1, p0, Lcz/acrobits/softphone/call/CallInfo;->mCallUsername:Ljava/lang/String;

    return-void
.end method

.method public setConferenceMode(Z)V
    .locals 0

    .line 119
    iput-boolean p1, p0, Lcz/acrobits/softphone/call/CallInfo;->mIsConferenceMode:Z

    return-void
.end method

.method public setCurrentCallState(Ljava/lang/String;)V
    .locals 0

    .line 84
    iput-object p1, p0, Lcz/acrobits/softphone/call/CallInfo;->mCurrentCallState:Ljava/lang/String;

    return-void
.end method

.method public setIncomingAccountTitle(Ljava/lang/String;)V
    .locals 0

    .line 98
    iput-object p1, p0, Lcz/acrobits/softphone/call/CallInfo;->mIncomingAccountTitle:Ljava/lang/String;

    return-void
.end method

.method public setShowSwapCall(Z)V
    .locals 0

    .line 133
    iput-boolean p1, p0, Lcz/acrobits/softphone/call/CallInfo;->mShowSwapCall:Z

    return-void
.end method
