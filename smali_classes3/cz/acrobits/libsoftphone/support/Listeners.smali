.class public abstract Lcz/acrobits/libsoftphone/support/Listeners;
.super Ljava/lang/Object;
.source "Listeners.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/Observer;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/support/Listeners$OnAudioRouteChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnAudioAvailableRoutesChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnBalance;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnCallHoldStateChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnCallRate;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnMissedCalls;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnCallThroughResult;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnCertificateVerification;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnComposingInfo;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnContactsChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceLoginStateChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceStateChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceIndexChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnDialogEvent;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnDndActiveChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnNewEvent;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnMediaStatusChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkConditions;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnSipMessageCapture;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnPushTestArrived;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnPushTestScheduled;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationErrorMessage;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationStateChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnSecurityStatusChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnSimulatedMicrophoneStopped;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnSmartContactsChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnSubscriptionNotify;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnSubscriptionStateChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnTransferOffered;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnTransferResult;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnVideoFlowChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnVoicemail;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnSettingsChanged;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnPushMessageArrived;,
        Lcz/acrobits/libsoftphone/support/Listeners$SpecificOnNewEvent;,
        Lcz/acrobits/libsoftphone/support/Listeners$GenericAndSpecificListenerException;,
        Lcz/acrobits/libsoftphone/support/Listeners$Any;,
        Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;,
        Lcz/acrobits/libsoftphone/support/Listeners$AlreadyRegisteredException;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnNewMessage;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnNewLocation;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnNewFileTransfer;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnNewCall;,
        Lcz/acrobits/libsoftphone/support/Listeners$OnPermissionDenied;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mAudioAvailableRoutesChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnAudioAvailableRoutesChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mAudioRouteChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnAudioRouteChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mBalance:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnBalance;",
            ">;"
        }
    .end annotation
.end field

.field private final mCallHoldStateChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnCallHoldStateChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mCallMissed:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnMissedCalls;",
            ">;"
        }
    .end annotation
.end field

.field private final mCallRate:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnCallRate;",
            ">;"
        }
    .end annotation
.end field

.field private final mCallRepositoryChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mCallStateChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mCallThroughResult:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnCallThroughResult;",
            ">;"
        }
    .end annotation
.end field

.field private final mCertificateVerification:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnCertificateVerification;",
            ">;"
        }
    .end annotation
.end field

.field private final mComposingInfo:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnComposingInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final mContactSourceIndexChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceIndexChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mContactSourceLoginStateChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceLoginStateChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mContactSourceStateChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceStateChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mContactsChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnContactsChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mDialogEvent:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnDialogEvent;",
            ">;"
        }
    .end annotation
.end field

.field private final mDndActiveChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnDndActiveChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mEventsChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mMediaStatusChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnMediaStatusChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mNetworkChangeDetected:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;",
            ">;"
        }
    .end annotation
.end field

.field private final mNetworkConditionss:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkConditions;",
            ">;"
        }
    .end annotation
.end field

.field private final mNewEvent:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnNewEvent;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnPushMessageArrived:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnPushMessageArrived;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnSettingsChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnSettingsChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnSimulatedMicrophoneStopped:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnSimulatedMicrophoneStopped;",
            ">;"
        }
    .end annotation
.end field

.field private final mPushTestArrived:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnPushTestArrived;",
            ">;"
        }
    .end annotation
.end field

.field private final mPushTestScheduled:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnPushTestScheduled;",
            ">;"
        }
    .end annotation
.end field

.field private final mRegistrationErrorMessage:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationErrorMessage;",
            ">;"
        }
    .end annotation
.end field

.field private final mRegistrationStateChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationStateChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mSecurityStatusChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnSecurityStatusChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mSipMessageCapture:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnSipMessageCapture;",
            ">;"
        }
    .end annotation
.end field

.field private final mSmartContactsChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnSmartContactsChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mSubscriptionNotify:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnSubscriptionNotify;",
            ">;"
        }
    .end annotation
.end field

.field private final mSubscriptionStateChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnSubscriptionStateChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mTransferOffered:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnTransferOffered;",
            ">;"
        }
    .end annotation
.end field

.field private final mTransferResult:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnTransferResult;",
            ">;"
        }
    .end annotation
.end field

.field private final mVideoFlowChanged:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnVideoFlowChanged;",
            ">;"
        }
    .end annotation
.end field

.field private final mVoicemail:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/Listeners$OnVoicemail;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 80
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/Listeners;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 75
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 84
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mAudioRouteChanged:Ljava/util/Set;

    .line 85
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mAudioAvailableRoutesChanged:Ljava/util/Set;

    .line 86
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mBalance:Ljava/util/Set;

    .line 87
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallHoldStateChanged:Ljava/util/Set;

    .line 88
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallRate:Ljava/util/Set;

    .line 89
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallRepositoryChanged:Ljava/util/Set;

    .line 90
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallStateChanged:Ljava/util/Set;

    .line 91
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallMissed:Ljava/util/Set;

    .line 92
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallThroughResult:Ljava/util/Set;

    .line 93
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCertificateVerification:Ljava/util/Set;

    .line 94
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mComposingInfo:Ljava/util/Set;

    .line 95
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactsChanged:Ljava/util/Set;

    .line 96
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactSourceStateChanged:Ljava/util/Set;

    .line 97
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactSourceLoginStateChanged:Ljava/util/Set;

    .line 98
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactSourceIndexChanged:Ljava/util/Set;

    .line 99
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mDialogEvent:Ljava/util/Set;

    .line 100
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mDndActiveChanged:Ljava/util/Set;

    .line 101
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mEventsChanged:Ljava/util/Set;

    .line 102
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mNewEvent:Ljava/util/Set;

    .line 103
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mMediaStatusChanged:Ljava/util/Set;

    .line 104
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mNetworkChangeDetected:Ljava/util/Set;

    .line 105
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mNetworkConditionss:Ljava/util/Set;

    .line 106
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSipMessageCapture:Ljava/util/Set;

    .line 107
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mPushTestArrived:Ljava/util/Set;

    .line 108
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mPushTestScheduled:Ljava/util/Set;

    .line 109
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mRegistrationErrorMessage:Ljava/util/Set;

    .line 110
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mRegistrationStateChanged:Ljava/util/Set;

    .line 111
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSecurityStatusChanged:Ljava/util/Set;

    .line 112
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mOnSimulatedMicrophoneStopped:Ljava/util/Set;

    .line 113
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSmartContactsChanged:Ljava/util/Set;

    .line 114
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSubscriptionNotify:Ljava/util/Set;

    .line 115
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSubscriptionStateChanged:Ljava/util/Set;

    .line 116
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mTransferOffered:Ljava/util/Set;

    .line 117
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mTransferResult:Ljava/util/Set;

    .line 118
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mVideoFlowChanged:Ljava/util/Set;

    .line 119
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mVoicemail:Ljava/util/Set;

    .line 120
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mOnSettingsChanged:Ljava/util/Set;

    .line 121
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mOnPushMessageArrived:Ljava/util/Set;

    return-void
.end method


# virtual methods
.method public handleThrowable(Ljava/lang/Throwable;)V
    .locals 3

    .line 962
    new-instance v0, Ljava/io/ByteArrayOutputStream;

    invoke-direct {v0}, Ljava/io/ByteArrayOutputStream;-><init>()V

    .line 963
    new-instance v1, Ljava/io/PrintStream;

    invoke-direct {v1, v0}, Ljava/io/PrintStream;-><init>(Ljava/io/OutputStream;)V

    invoke-virtual {p1, v1}, Ljava/lang/Throwable;->printStackTrace(Ljava/io/PrintStream;)V

    .line 964
    sget-object p1, Lcz/acrobits/libsoftphone/support/Listeners;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object v0, v1, v2

    const-string v0, "Exception in Observer: %s"

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$registerDisposing$0$cz-acrobits-libsoftphone-support-Listeners(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V
    .locals 0

    .line 947
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/support/Listeners;->unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    return-void
.end method

.method public final onAudioAvailableRoutesChanged([Lcz/acrobits/libsoftphone/data/AudioRoute;)V
    .locals 3

    .line 999
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mAudioAvailableRoutesChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnAudioAvailableRoutesChanged;

    .line 1000
    array-length v2, p1

    invoke-static {p1, v2}, Ljava/util/Arrays;->copyOf([Ljava/lang/Object;I)[Ljava/lang/Object;

    move-result-object v2

    check-cast v2, [Lcz/acrobits/libsoftphone/data/AudioRoute;

    invoke-interface {v1, v2}, Lcz/acrobits/libsoftphone/support/Listeners$OnAudioAvailableRoutesChanged;->onAudioAvailableRoutesChanged([Lcz/acrobits/libsoftphone/data/AudioRoute;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onAudioRouteChanged(Lcz/acrobits/libsoftphone/data/AudioRoute;)V
    .locals 2

    .line 989
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mAudioRouteChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnAudioRouteChanged;

    .line 990
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnAudioRouteChanged;->onAudioRouteChanged(Lcz/acrobits/libsoftphone/data/AudioRoute;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onBalance(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/Balance$Record;)V
    .locals 2

    .line 1010
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mBalance:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnBalance;

    .line 1011
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners$OnBalance;->onBalance(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/Balance$Record;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onCallHoldStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$HoldStates;)V
    .locals 2

    .line 1021
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallHoldStateChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnCallHoldStateChanged;

    .line 1022
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners$OnCallHoldStateChanged;->onCallHoldStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$HoldStates;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onCallRate(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Rate$Record$Call;)V
    .locals 2

    .line 1032
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallRate:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnCallRate;

    .line 1033
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners$OnCallRate;->onCallRate(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Rate$Record$Call;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onCallRepositoryChanged()V
    .locals 2

    .line 1042
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallRepositoryChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;

    .line 1043
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;->onCallRepositoryChanged()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 2

    .line 1053
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallStateChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;

    .line 1054
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;->onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onCallThroughResult(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/ali/PeerAddress;)Z
    .locals 3

    .line 1074
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallThroughResult:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->isEmpty()Z

    move-result v0

    const/4 v1, 0x1

    if-nez v0, :cond_2

    .line 1076
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallThroughResult:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnCallThroughResult;

    .line 1077
    invoke-interface {v2, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners$OnCallThroughResult;->onCallThroughResult(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/ali/PeerAddress;)Z

    move-result v2

    if-eqz v2, :cond_0

    return v1

    :cond_1
    const/4 p1, 0x0

    return p1

    :cond_2
    return v1
.end method

.method public final onCertificateVerificationFailed(Ljava/lang/String;Ljava/lang/String;)V
    .locals 2

    .line 1091
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCertificateVerification:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnCertificateVerification;

    .line 1092
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners$OnCertificateVerification;->onCertificateVerificationFailed(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onComposingInfo(Lcz/acrobits/libsoftphone/event/InboundComposingInfo;)V
    .locals 2

    .line 1101
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mComposingInfo:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnComposingInfo;

    .line 1102
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnComposingInfo;->onComposingInfo(Lcz/acrobits/libsoftphone/event/InboundComposingInfo;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onContactSourceIndexChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 2

    .line 1141
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactSourceIndexChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceIndexChanged;

    .line 1142
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceIndexChanged;->onContactSourceIndexChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onContactSourceLoginStateChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 2

    .line 1121
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactSourceLoginStateChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceLoginStateChanged;

    .line 1122
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceLoginStateChanged;->onContactSourceLoginStateChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onContactSourceStateChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 2

    .line 1131
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactSourceStateChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceStateChanged;

    .line 1132
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceStateChanged;->onContactSourceStateChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onContactsChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 2

    .line 1111
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactsChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnContactsChanged;

    .line 1112
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnContactsChanged;->onContactsChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onDialogEvent(Ljava/lang/String;)V
    .locals 2

    .line 1390
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mDialogEvent:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnDialogEvent;

    .line 1391
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnDialogEvent;->onDialogEvent(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onDndActiveChanged(Ljava/lang/String;Z)V
    .locals 2

    .line 1152
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mDndActiveChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnDndActiveChanged;

    .line 1153
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners$OnDndActiveChanged;->onDndActiveChanged(Ljava/lang/String;Z)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onDnsSrvQueryDone(J[Lcz/acrobits/libsoftphone/data/DnsSrvRecord;)V
    .locals 1

    .line 1164
    sget-object p3, Lcz/acrobits/libsoftphone/support/Listeners;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    const/4 p2, 0x0

    aput-object p1, v0, p2

    const-string p1, "Unsupported: DNS SRV query %ld done"

    invoke-virtual {p3, p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public final onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .locals 2

    .line 1174
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mEventsChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;

    .line 1175
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;->onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onMediaStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 2

    .line 1194
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mMediaStatusChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnMediaStatusChanged;

    .line 1195
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnMediaStatusChanged;->onMediaStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onMissedCalls([Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 2

    .line 1063
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallMissed:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnMissedCalls;

    .line 1064
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnMissedCalls;->onMissedCalls([Lcz/acrobits/libsoftphone/event/CallEvent;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onNetworkChangeDetected(Lcz/acrobits/libsoftphone/network/Network;)V
    .locals 2

    .line 1204
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mNetworkChangeDetected:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;

    .line 1205
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;->onNetworkChangeDetected(Lcz/acrobits/libsoftphone/network/Network;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onNetworkConditions(Lcz/acrobits/libsoftphone/network/NetworkConditions;)V
    .locals 2

    .line 1214
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mNetworkConditionss:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkConditions;

    .line 1215
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkConditions;->onNetworkConditions(Lcz/acrobits/libsoftphone/network/NetworkConditions;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onNewEvent(Lcz/acrobits/libsoftphone/event/Event;)V
    .locals 2

    .line 1184
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mNewEvent:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnNewEvent;

    .line 1185
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnNewEvent;->onNewEvent(Lcz/acrobits/libsoftphone/event/Event;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onPermissionRequested(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V
    .locals 1

    .line 1234
    invoke-static {p2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v0, Lcz/acrobits/libsoftphone/support/Listeners$$ExternalSyntheticLambda0;

    invoke-direct {v0, p2}, Lcz/acrobits/libsoftphone/support/Listeners$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->request(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/OnSinglePermissionResult;)V

    return-void
.end method

.method public onPushMessageArrived(Lcz/acrobits/libsoftphone/data/push/MessageVariant;)V
    .locals 2

    .line 1410
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mOnPushMessageArrived:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnPushMessageArrived;

    .line 1411
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnPushMessageArrived;->onPushMessageArrived(Lcz/acrobits/libsoftphone/data/push/MessageVariant;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onPushTestArrived(Ljava/lang/String;)V
    .locals 2

    .line 1243
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mPushTestArrived:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnPushTestArrived;

    .line 1244
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnPushTestArrived;->onPushTestArrived(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onPushTestScheduled(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;)V
    .locals 2

    .line 1254
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mPushTestScheduled:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnPushTestScheduled;

    .line 1255
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners$OnPushTestScheduled;->onPushTestScheduled(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onRegistrationErrorMessage(Ljava/lang/String;Ljava/lang/String;)V
    .locals 2

    .line 1265
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mRegistrationErrorMessage:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationErrorMessage;

    .line 1266
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationErrorMessage;->onRegistrationErrorMessage(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onRegistrationStateChanged(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/RegistrationState;)V
    .locals 2

    .line 1276
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mRegistrationStateChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationStateChanged;

    .line 1277
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationStateChanged;->onRegistrationStateChanged(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/RegistrationState;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onSecurityStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 2

    .line 1286
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSecurityStatusChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnSecurityStatusChanged;

    .line 1287
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnSecurityStatusChanged;->onSecurityStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onSettingsChanged()V
    .locals 2

    .line 1400
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mOnSettingsChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnSettingsChanged;

    .line 1401
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/support/Listeners$OnSettingsChanged;->onSettingsChanged()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onSimulatedMicrophoneStopped()V
    .locals 2

    .line 1296
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mOnSimulatedMicrophoneStopped:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnSimulatedMicrophoneStopped;

    .line 1297
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/support/Listeners$OnSimulatedMicrophoneStopped;->onSimulatedMicrophoneStopped()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onSipMessageCapture(Lcz/acrobits/libsoftphone/network/SipMessage;)V
    .locals 2

    .line 1224
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSipMessageCapture:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnSipMessageCapture;

    .line 1225
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnSipMessageCapture;->onSipMessageCapture(Lcz/acrobits/libsoftphone/network/SipMessage;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onSmartContactsChanged()V
    .locals 2

    .line 1306
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSmartContactsChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnSmartContactsChanged;

    .line 1307
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/support/Listeners$OnSmartContactsChanged;->onSmartContactsChanged()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onSubscriptionNotify(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 2

    .line 1319
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSubscriptionNotify:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnSubscriptionNotify;

    .line 1320
    invoke-interface {v1, p1, p2, p3, p4}, Lcz/acrobits/libsoftphone/support/Listeners$OnSubscriptionNotify;->onSubscriptionNotify(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onSubscriptionStateChanged(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/SubscriptionState;)V
    .locals 2

    .line 1331
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSubscriptionStateChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnSubscriptionStateChanged;

    .line 1332
    invoke-interface {v1, p1, p2, p3}, Lcz/acrobits/libsoftphone/support/Listeners$OnSubscriptionStateChanged;->onSubscriptionStateChanged(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/SubscriptionState;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onTransferOffered(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 2

    .line 1341
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mTransferOffered:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 1343
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->rejectOfferedTransfer(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    return-void

    .line 1347
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mTransferOffered:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnTransferOffered;

    .line 1348
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnTransferOffered;->onTransferOffered(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    goto :goto_0

    :cond_1
    return-void
.end method

.method public final onTransferResult(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
    .locals 2

    .line 1358
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mTransferResult:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnTransferResult;

    .line 1359
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners$OnTransferResult;->onTransferResult(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onVideoFlowChanged(ZZ)V
    .locals 2

    .line 1369
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mVideoFlowChanged:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnVideoFlowChanged;

    .line 1370
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners$OnVideoFlowChanged;->onVideoFlowChanged(ZZ)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final onVoicemail(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/Voicemail$Record;)V
    .locals 2

    .line 1380
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mVoicemail:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnVoicemail;

    .line 1381
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/Listeners$OnVoicemail;->onVoicemail(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/Voicemail$Record;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public overrideNetworkPriorities([Lcz/acrobits/ali/NetworkInterface;)[Lcz/acrobits/ali/NetworkInterface;
    .locals 0

    const/4 p1, 0x0

    return-object p1
.end method

.method public final register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V
    .locals 5
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/libsoftphone/support/Listeners$AlreadyRegisteredException;,
            Lcz/acrobits/libsoftphone/support/Listeners$GenericAndSpecificListenerException;
        }
    .end annotation

    .line 769
    new-instance v0, Lcz/acrobits/libsoftphone/support/Counter;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/support/Counter;-><init>()V

    .line 771
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnAudioRouteChanged;

    if-eqz v1, :cond_0

    .line 772
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mAudioRouteChanged:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnAudioRouteChanged;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 773
    :cond_0
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnAudioAvailableRoutesChanged;

    if-eqz v1, :cond_1

    .line 774
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mAudioAvailableRoutesChanged:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnAudioAvailableRoutesChanged;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 775
    :cond_1
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnBalance;

    if-eqz v1, :cond_2

    .line 776
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mBalance:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnBalance;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 777
    :cond_2
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnCallHoldStateChanged;

    if-eqz v1, :cond_3

    .line 778
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallHoldStateChanged:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnCallHoldStateChanged;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 779
    :cond_3
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnCallRate;

    if-eqz v1, :cond_4

    .line 780
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallRate:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnCallRate;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 781
    :cond_4
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;

    if-eqz v1, :cond_5

    .line 782
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallRepositoryChanged:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 783
    :cond_5
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;

    if-eqz v1, :cond_6

    .line 784
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallStateChanged:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 785
    :cond_6
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnMissedCalls;

    if-eqz v1, :cond_7

    .line 786
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallMissed:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnMissedCalls;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 787
    :cond_7
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnCallThroughResult;

    if-eqz v1, :cond_8

    .line 788
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallThroughResult:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnCallThroughResult;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 789
    :cond_8
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnCertificateVerification;

    if-eqz v1, :cond_9

    .line 790
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCertificateVerification:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnCertificateVerification;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 791
    :cond_9
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnComposingInfo;

    if-eqz v1, :cond_a

    .line 792
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mComposingInfo:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnComposingInfo;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 793
    :cond_a
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnContactsChanged;

    if-eqz v1, :cond_b

    .line 794
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactsChanged:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnContactsChanged;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 795
    :cond_b
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceLoginStateChanged;

    if-eqz v1, :cond_c

    .line 796
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactSourceLoginStateChanged:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceLoginStateChanged;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 797
    :cond_c
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceStateChanged;

    if-eqz v1, :cond_d

    .line 798
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactSourceStateChanged:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceStateChanged;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 799
    :cond_d
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceIndexChanged;

    if-eqz v1, :cond_e

    .line 800
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactSourceIndexChanged:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceIndexChanged;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 801
    :cond_e
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnDialogEvent;

    if-eqz v1, :cond_f

    .line 802
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mDialogEvent:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnDialogEvent;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 803
    :cond_f
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnDndActiveChanged;

    if-eqz v1, :cond_10

    .line 804
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mDndActiveChanged:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnDndActiveChanged;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 805
    :cond_10
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;

    if-eqz v1, :cond_11

    .line 806
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mEventsChanged:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 807
    :cond_11
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnNewEvent;

    if-eqz v1, :cond_12

    .line 808
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mNewEvent:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnNewEvent;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 809
    :cond_12
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnMediaStatusChanged;

    if-eqz v2, :cond_13

    .line 810
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mMediaStatusChanged:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnMediaStatusChanged;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 811
    :cond_13
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;

    if-eqz v2, :cond_14

    .line 812
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mNetworkChangeDetected:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 813
    :cond_14
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkConditions;

    if-eqz v2, :cond_15

    .line 814
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mNetworkConditionss:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkConditions;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 815
    :cond_15
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnSipMessageCapture;

    if-eqz v2, :cond_16

    .line 816
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSipMessageCapture:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnSipMessageCapture;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 817
    :cond_16
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnPushTestArrived;

    if-eqz v2, :cond_17

    .line 818
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mPushTestArrived:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnPushTestArrived;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 819
    :cond_17
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnPushTestScheduled;

    if-eqz v2, :cond_18

    .line 820
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mPushTestScheduled:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnPushTestScheduled;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 821
    :cond_18
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationErrorMessage;

    if-eqz v2, :cond_19

    .line 822
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mRegistrationErrorMessage:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationErrorMessage;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 823
    :cond_19
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationStateChanged;

    if-eqz v2, :cond_1a

    .line 824
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mRegistrationStateChanged:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationStateChanged;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 825
    :cond_1a
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnSecurityStatusChanged;

    if-eqz v2, :cond_1b

    .line 826
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSecurityStatusChanged:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnSecurityStatusChanged;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 827
    :cond_1b
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnSimulatedMicrophoneStopped;

    if-eqz v2, :cond_1c

    .line 828
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mOnSimulatedMicrophoneStopped:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnSimulatedMicrophoneStopped;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 829
    :cond_1c
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnSmartContactsChanged;

    if-eqz v2, :cond_1d

    .line 830
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSmartContactsChanged:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnSmartContactsChanged;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 831
    :cond_1d
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnSubscriptionNotify;

    if-eqz v2, :cond_1e

    .line 832
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSubscriptionNotify:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnSubscriptionNotify;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 833
    :cond_1e
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnSubscriptionStateChanged;

    if-eqz v2, :cond_1f

    .line 834
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSubscriptionStateChanged:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnSubscriptionStateChanged;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 835
    :cond_1f
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnTransferOffered;

    if-eqz v2, :cond_20

    .line 836
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mTransferOffered:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnTransferOffered;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 837
    :cond_20
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnTransferResult;

    if-eqz v2, :cond_21

    .line 838
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mTransferResult:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnTransferResult;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 839
    :cond_21
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnVideoFlowChanged;

    if-eqz v2, :cond_22

    .line 840
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mVideoFlowChanged:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnVideoFlowChanged;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 841
    :cond_22
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnVoicemail;

    if-eqz v2, :cond_23

    .line 842
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mVoicemail:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnVoicemail;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 843
    :cond_23
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnSettingsChanged;

    if-eqz v2, :cond_24

    .line 844
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mOnSettingsChanged:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnSettingsChanged;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 845
    :cond_24
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnPushMessageArrived;

    if-eqz v2, :cond_25

    .line 846
    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mOnPushMessageArrived:Ljava/util/Set;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$OnPushMessageArrived;

    invoke-interface {v2, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 848
    :cond_25
    instance-of v2, p1, Lcz/acrobits/libsoftphone/support/Listeners$SpecificOnNewEvent;

    if-eqz v2, :cond_27

    if-nez v1, :cond_26

    .line 853
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mNewEvent:Ljava/util/Set;

    new-instance v2, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$SpecificOnNewEvent;

    invoke-direct {v2, v3}, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;-><init>(Lcz/acrobits/libsoftphone/support/Listeners$SpecificOnNewEvent;)V

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    goto :goto_0

    .line 851
    :cond_26
    new-instance v0, Lcz/acrobits/libsoftphone/support/Listeners$GenericAndSpecificListenerException;

    const-string v1, "onNewEvent"

    invoke-direct {v0, p1, v1}, Lcz/acrobits/libsoftphone/support/Listeners$GenericAndSpecificListenerException;-><init>(Lcz/acrobits/libsoftphone/support/Listeners$Any;Ljava/lang/String;)V

    throw v0

    .line 857
    :cond_27
    :goto_0
    sget-object v1, Lcz/acrobits/libsoftphone/support/Listeners;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x3

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    .line 858
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v4

    invoke-virtual {v4}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v4

    aput-object v4, v2, v3

    const/4 v3, 0x1

    aput-object p1, v2, v3

    const/4 p1, 0x2

    iget v0, v0, Lcz/acrobits/libsoftphone/support/Counter;->success:I

    .line 860
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    aput-object v0, v2, p1

    const-string p1, "%s(%H): %d callbacks registered"

    .line 857
    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public final registerDisposing(Lcz/acrobits/libsoftphone/support/Listeners$Any;)Lcz/acrobits/commons/Disposable;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/libsoftphone/support/Listeners$AlreadyRegisteredException;,
            Lcz/acrobits/libsoftphone/support/Listeners$GenericAndSpecificListenerException;
        }
    .end annotation

    .line 946
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 947
    new-instance v0, Lcz/acrobits/libsoftphone/support/Listeners$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/support/Listeners$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/support/Listeners;Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    invoke-static {v0}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public final unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V
    .locals 5

    .line 879
    new-instance v0, Lcz/acrobits/libsoftphone/support/Counter;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/support/Counter;-><init>()V

    .line 881
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mAudioRouteChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 882
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mAudioAvailableRoutesChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 883
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mBalance:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 884
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallHoldStateChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 885
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallRate:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 886
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallRepositoryChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 887
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallStateChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 888
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallMissed:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 889
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCallThroughResult:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 890
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mCertificateVerification:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 891
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mComposingInfo:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 892
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactsChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 893
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactSourceLoginStateChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 894
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactSourceStateChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 895
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mContactSourceIndexChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 896
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mDialogEvent:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 897
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mEventsChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 898
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mNewEvent:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 899
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mMediaStatusChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 900
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mNetworkChangeDetected:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 901
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mNetworkConditionss:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 902
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSipMessageCapture:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 903
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mPushTestArrived:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 904
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mPushTestScheduled:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 905
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mRegistrationErrorMessage:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 906
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mRegistrationStateChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 907
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSecurityStatusChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 908
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mOnSimulatedMicrophoneStopped:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 909
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSmartContactsChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 910
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSubscriptionNotify:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 911
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mSubscriptionStateChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 912
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mTransferOffered:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 913
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mTransferResult:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 914
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mVideoFlowChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 915
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mVoicemail:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 916
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mOnSettingsChanged:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 917
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mOnPushMessageArrived:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 919
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/Listeners$SpecificOnNewEvent;

    if-eqz v1, :cond_0

    .line 920
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners;->mNewEvent:Ljava/util/Set;

    new-instance v2, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;

    move-object v3, p1

    check-cast v3, Lcz/acrobits/libsoftphone/support/Listeners$SpecificOnNewEvent;

    invoke-direct {v2, v3}, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;-><init>(Lcz/acrobits/libsoftphone/support/Listeners$SpecificOnNewEvent;)V

    invoke-interface {v1, v2}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 923
    :cond_0
    sget-object v1, Lcz/acrobits/libsoftphone/support/Listeners;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x3

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    .line 924
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v4

    invoke-virtual {v4}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v4

    aput-object v4, v2, v3

    const/4 v3, 0x1

    aput-object p1, v2, v3

    const/4 p1, 0x2

    iget v0, v0, Lcz/acrobits/libsoftphone/support/Counter;->success:I

    .line 926
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    aput-object v0, v2, p1

    const-string p1, "%s(%H): %d callbacks unregistered"

    .line 923
    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method
