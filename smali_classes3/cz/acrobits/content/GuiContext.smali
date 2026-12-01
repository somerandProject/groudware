.class public abstract Lcz/acrobits/content/GuiContext;
.super Lcz/acrobits/libsoftphone/Preferences;
.source "GuiContext.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnSettingsChanged;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/content/GuiContext$OnKeyChanged;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field public final allowEditKeypadNumber:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final allowIPCInCustomTab:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final allowWebViewPermissions:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final blurScreenWhenInactive:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final callBackUsingSameAccount:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final campaignTrackingUrl:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final catchNewNativeOutgoingCall:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final catchNewNativeOutgoingCallAction:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;"
        }
    .end annotation
.end field

.field public final confirmExit:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final contactDisplayOrder:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final defaultUriDialAction:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final dialActionOnDoubleTap:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;"
        }
    .end annotation
.end field

.field public final dialActionOnLongPress:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;"
        }
    .end annotation
.end field

.field public final dialActionOnTap:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;"
        }
    .end annotation
.end field

.field public final dtlsDisabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final dtlsEnabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final enableBlf:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final eulaAgreed:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final eulaUrl:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final facebookShareUrl:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final gsmCallInterruptionBehavior:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final gsmDialActionOnDoubleTap:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;"
        }
    .end annotation
.end field

.field public final gsmDialActionOnLongPress:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;"
        }
    .end annotation
.end field

.field public final gsmDialActionOnTap:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;"
        }
    .end annotation
.end field

.field public final gsmInterruptionEvent:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final gsmInterruptionMessage:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/io/File;",
            ">;"
        }
    .end annotation
.end field

.field public final iddPrefix:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final incomingEventsUpdateStreamParty:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final lastEmailAddress:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final legacyMusicOnHold:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/io/File;",
            ">;"
        }
    .end annotation
.end field

.field public final locationPermissionText:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final locationPolicy:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mKeyChangedListeners:Lj$/util/concurrent/ConcurrentHashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/concurrent/ConcurrentHashMap<",
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "*>;",
            "Ljava/util/Set<",
            "Lcz/acrobits/content/GuiContext$OnKeyChanged;",
            ">;>;"
        }
    .end annotation
.end field

.field public final maxAccounts:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field public final messageActivationPageUrl:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final messageActivationState:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final messageAutoDeleteEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final messageProtectionEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final mmmsgImageResolution:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field public final mmmsgMaxImageSizeInKilobytes:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field public final musicOnHold:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final musicOnHoldEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final notificationTone:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final outgoingCallBehavior:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final prevMonthCallCount:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field public final prevMonthTalkTimeInSeconds:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field public final rebootStart:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final recordingDisabled:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final regLocationPolicy:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final rejectEverywhereCode:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final rejectEverywherePhrase:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final remoteDebugWebview:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final requireUnlock:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final ringTone:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final sdesDisabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final sdesEnabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final selectedContactFilter:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final selectedContactSource:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final showAccountTitleInHistory:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final showAcrobits:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final showContactsPhotoList:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final showContactsWithoutNumber:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final showDialerCallButtonAnimation:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final showGsmButton:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final supportEmail:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final swipeBetweenTabs:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final tabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final thisMonthCallCount:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field public final thisMonthTalkTimeInSeconds:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field public final tlsDisabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final tlsDisabledNamedEllipticCurves:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final tlsEnabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final tlsEnabledNamedEllipticCurves:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final totalCallCount:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field public final totalTalkTimeInSeconds:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field public final webCallbackAutoAnswer:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final webUserAgent:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final wizardDone:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 51
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/content/GuiContext;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/content/GuiContext;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 515
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/Preferences;-><init>()V

    .line 53
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "campaignTrackingUrl"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->campaignTrackingUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 54
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "defaultUriDialAction"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->defaultUriDialAction:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 55
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "showAcrobits"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->showAcrobits:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 56
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "maxAccounts"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->maxAccounts:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 57
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "showDialerCallButtonAnimation"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->showDialerCallButtonAnimation:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 59
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "dialActionOnTap"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->dialActionOnTap:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 60
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "dialActionOnDoubleTap"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->dialActionOnDoubleTap:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 61
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "dialActionOnLongPress"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->dialActionOnLongPress:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 63
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "gsmDialActionOnTap"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->gsmDialActionOnTap:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 64
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "gsmDialActionOnDoubleTap"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->gsmDialActionOnDoubleTap:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 65
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "gsmDialActionOnLongPress"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->gsmDialActionOnLongPress:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 67
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "incomingEventsUpdateStreamParty"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->incomingEventsUpdateStreamParty:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 69
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "iddPrefix"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->iddPrefix:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 71
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "contactDisplayOrder"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->contactDisplayOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 72
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "eulaAgreed"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->eulaAgreed:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 73
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "eulaUrl"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->eulaUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 75
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "selectedContactSource"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->selectedContactSource:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 76
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "selectedContactFilter"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->selectedContactFilter:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 77
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "showContactsWithoutNumber"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->showContactsWithoutNumber:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 78
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "showContactsPhotoList"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->showContactsPhotoList:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 79
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "tabOrder"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->tabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 80
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "musicOnHoldEnabled"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->musicOnHoldEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 82
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "mohFile"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->legacyMusicOnHold:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 83
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "mohTone"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->musicOnHold:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 85
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "showGSMButton"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->showGsmButton:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 86
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "swipeBetweenTabs"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->swipeBetweenTabs:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 87
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "confirmExit"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->confirmExit:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 88
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "webCallbackAutoAnswer"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->webCallbackAutoAnswer:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 89
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "totalTalkTimeInSeconds"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->totalTalkTimeInSeconds:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 90
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "prevMonthTalkTimeInSeconds"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->prevMonthTalkTimeInSeconds:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 91
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "thisMonthTalkTimeInSeconds"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->thisMonthTalkTimeInSeconds:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 93
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "totalCallCount"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->totalCallCount:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 94
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "prevMonthCallCount"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->prevMonthCallCount:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 95
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "thisMonthCallCount"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->thisMonthCallCount:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 97
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "ringTone"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->ringTone:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 98
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "notificationTone"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->notificationTone:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 101
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "gsmInterruptionMsg"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->gsmInterruptionMessage:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 102
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "gsmInterruptionEvent"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->gsmInterruptionEvent:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 103
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "lastEmailAddress"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->lastEmailAddress:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 104
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "gsmCallInterruptionBehavior"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->gsmCallInterruptionBehavior:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 105
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "supportEmail"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->supportEmail:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 110
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "facebookShareUrl"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->facebookShareUrl:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 112
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "rebootStart"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->rebootStart:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 113
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "enableBlf"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->enableBlf:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 114
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "wizardDone"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->wizardDone:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 115
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "requireUnlock"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->requireUnlock:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 116
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "showAccountTitleInHistory"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->showAccountTitleInHistory:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 118
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "callBackUsingSameAccount"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->callBackUsingSameAccount:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 120
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "tlsEnabledCipherSuites"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->tlsEnabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 121
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "tlsDisabledCipherSuites"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->tlsDisabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 122
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "tlsEnabledNamedEllipticCurves"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->tlsEnabledNamedEllipticCurves:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 123
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "tlsDisabledNamedEllipticCurves"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->tlsDisabledNamedEllipticCurves:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 125
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "dtlsEnabledCipherSuites"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->dtlsEnabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 126
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "dtlsDisabledCipherSuites"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->dtlsDisabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 128
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "sdesEnabledCipherSuites"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->sdesEnabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 129
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "sdesDisabledCipherSuites"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->sdesDisabledCipherSuites:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 130
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "remoteDebugWebview"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->remoteDebugWebview:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 131
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "webUserAgent"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->webUserAgent:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 132
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "locationPolicy"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->locationPolicy:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 133
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "regLocationPolicy"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->regLocationPolicy:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 134
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "locationPermissionText"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->locationPermissionText:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 135
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "editNumberField"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->allowEditKeypadNumber:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 136
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "allowWebViewPermissions"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->allowWebViewPermissions:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 137
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "blurScreenWhenInactive"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->blurScreenWhenInactive:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 138
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "rejectEverywhereCode"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->rejectEverywhereCode:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 139
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "rejectEverywherePhrase"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->rejectEverywherePhrase:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 140
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "msgActivationState"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->messageActivationState:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 141
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "msgActivationPageUrl"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->messageActivationPageUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 142
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "messageAutoDeleteEnabled"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->messageAutoDeleteEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 143
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "messageProtectionEnabled"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->messageProtectionEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 144
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "norec"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->recordingDisabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 145
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "allowIPCInCustomTab"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->allowIPCInCustomTab:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 146
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "mmmsgImageResolution"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->mmmsgImageResolution:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 147
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "mmmsgMaxImageSizeInKilobytes"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->mmmsgMaxImageSizeInKilobytes:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 150
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "catchNewNativeOutgoingCall"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->catchNewNativeOutgoingCall:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 152
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "catchNewNativeOutgoingCallAction"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->catchNewNativeOutgoingCallAction:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 154
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "outgoingCallBehavior"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->outgoingCallBehavior:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 157
    new-instance v0, Lj$/util/concurrent/ConcurrentHashMap;

    invoke-direct {v0}, Lj$/util/concurrent/ConcurrentHashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/content/GuiContext;->mKeyChangedListeners:Lj$/util/concurrent/ConcurrentHashMap;

    return-void
.end method

.method public static native getDefaultCountryIso2()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getLibraryVersion()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "6.4.26"

    return-object v0
.end method

.method public static instance()Lcz/acrobits/content/GuiContext;
    .locals 1

    .line 204
    const-class v0, Lcz/acrobits/content/GuiContext;

    invoke-static {v0}, Lcz/acrobits/content/GuiContext;->instance(Ljava/lang/Class;)Lcz/acrobits/content/GuiContext;

    move-result-object v0

    return-object v0
.end method

.method protected static instance(Ljava/lang/Class;)Lcz/acrobits/content/GuiContext;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Lcz/acrobits/content/GuiContext;",
            ">(",
            "Ljava/lang/Class<",
            "TT;>;)TT;"
        }
    .end annotation

    .line 183
    invoke-static {}, Lcz/acrobits/content/GuiContext;->isInitialized()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 185
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    invoke-virtual {p0, v0}, Ljava/lang/Class;->cast(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/content/GuiContext;

    return-object p0

    .line 184
    :cond_0
    new-instance p0, Ljava/lang/IllegalStateException;

    const-string v0, "Null context"

    invoke-direct {p0, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method protected static isInitialized()Z
    .locals 1

    .line 192
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method static synthetic lambda$ensureICMInValidState$0(Lcz/acrobits/libsoftphone/account/AccountXml;)Z
    .locals 1

    if-eqz p0, :cond_0

    const-string v0, "icm"

    .line 298
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    const-string v0, "push"

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$ensureICMInValidState$1(Lcz/acrobits/libsoftphone/account/AccountXml;)V
    .locals 3

    .line 302
    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v0

    const-string v1, "icm"

    const-string v2, "auto"

    invoke-virtual {p0, v1, v2, v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    .line 303
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->saveAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)Ljava/lang/String;

    .line 304
    sget-object v0, Lcz/acrobits/content/GuiContext;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getId()Ljava/lang/String;

    move-result-object p0

    const/4 v2, 0x0

    aput-object p0, v1, v2

    const-string p0, "PUSH mode not supported by device, switch to AUTO incoming calls mode account : %s"

    invoke-virtual {v0, p0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public static peekInstance()Lcz/acrobits/content/GuiContext;
    .locals 1

    .line 211
    invoke-static {}, Lcz/acrobits/content/GuiContext;->isInitialized()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return-object v0

    .line 213
    :cond_0
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    return-object v0
.end method

.method public static native releaseSecretMatches(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native replaceUrlParametersStatic(Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public abstract createSoftphoneAppInterface()Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract createUrlCommandProcessorJavaAppInterface()Lcz/acrobits/content/UrlCommandProcessorJavaAppInterface;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public editAccount(Ljava/lang/String;)V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 269
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 272
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const/4 v1, 0x1

    .line 274
    invoke-static {v0, p1, v1}, Lcz/acrobits/forms/activity/AccountActivity;->getAccountActivityIntent(Landroid/content/Context;Ljava/lang/String;I)Landroid/content/Intent;

    move-result-object p1

    .line 275
    invoke-virtual {v0, p1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    :cond_0
    return-void
.end method

.method public ensureICMInValidState()V
    .locals 2

    const/4 v0, 0x0

    .line 288
    invoke-static {v0}, Lcz/acrobits/util/GoogleApiUtilKt;->isGooglePlayServicesAvailable(Ljava/lang/Integer;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 290
    iget-object v0, p0, Lcz/acrobits/content/GuiContext;->incomingCallsMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    const-string v1, "push"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 292
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->incomingCallsMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "keepAwake"

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 293
    sget-object v0, Lcz/acrobits/content/GuiContext;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "PUSH mode not supported by device, switch preference to STANDARD incoming calls mode."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 296
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccounts()[Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/content/GuiContext$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/content/GuiContext$$ExternalSyntheticLambda2;

    .line 297
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/content/GuiContext$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/content/GuiContext$$ExternalSyntheticLambda3;

    .line 298
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/content/GuiContext$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/content/GuiContext$$ExternalSyntheticLambda1;

    .line 299
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/content/GuiContext$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/content/GuiContext$$ExternalSyntheticLambda0;

    .line 300
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    :cond_1
    return-void
.end method

.method public eulaProcessed()V
    .locals 0

    return-void
.end method

.method public native executeDtmfCommand(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getCallHandler()Lcz/acrobits/content/CallHandler;
    .locals 1

    .line 252
    new-instance v0, Lcz/acrobits/content/CallHandler;

    invoke-direct {v0}, Lcz/acrobits/content/CallHandler;-><init>()V

    return-object v0
.end method

.method public native getEventHistoryBackupFilePath()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method protected getKeySalt()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 227
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public native getLocalizedNodeText(Lcz/acrobits/ali/Xml;Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getUserAgent()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native initializeAddon(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isCommunicationAllowed(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isCurrentWifiSSIDAllowed(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public isRegistered(Lcz/acrobits/content/GuiContext$OnKeyChanged;)Z
    .locals 2

    .line 407
    iget-object v0, p0, Lcz/acrobits/content/GuiContext;->mKeyChangedListeners:Lj$/util/concurrent/ConcurrentHashMap;

    invoke-virtual {v0}, Lj$/util/concurrent/ConcurrentHashMap;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 408
    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    const/4 p1, 0x1

    return p1

    :cond_1
    const/4 p1, 0x0

    return p1
.end method

.method public native isSupportedAudioFile(Ljava/io/File;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public onInitialized()V
    .locals 1

    .line 243
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 244
    invoke-virtual {p0}, Lcz/acrobits/content/GuiContext;->ensureICMInValidState()V

    return-void
.end method

.method public onSettingsChanged()V
    .locals 4

    .line 314
    iget-object v0, p0, Lcz/acrobits/content/GuiContext;->mKeyChangedListeners:Lj$/util/concurrent/ConcurrentHashMap;

    invoke-virtual {v0}, Lj$/util/concurrent/ConcurrentHashMap;->keySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 315
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->hasChanged()Z

    move-result v2

    if-eqz v2, :cond_0

    .line 316
    iget-object v2, p0, Lcz/acrobits/content/GuiContext;->mKeyChangedListeners:Lj$/util/concurrent/ConcurrentHashMap;

    invoke-virtual {v2, v1}, Lj$/util/concurrent/ConcurrentHashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Set;

    invoke-interface {v2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :goto_0
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_0

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/content/GuiContext$OnKeyChanged;

    .line 318
    invoke-interface {v3, v1}, Lcz/acrobits/content/GuiContext$OnKeyChanged;->onKeyChanged(Lcz/acrobits/libsoftphone/Preferences$Key;)V

    goto :goto_0

    :cond_1
    return-void
.end method

.method public native pathFromId(Ljava/lang/String;Ljava/lang/String;)Ljava/io/File;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public register(Lcz/acrobits/content/GuiContext$OnKeyChanged;Lcz/acrobits/libsoftphone/Preferences$Key;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/content/GuiContext$OnKeyChanged;",
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "*>;)V"
        }
    .end annotation

    .line 334
    iget-object v0, p0, Lcz/acrobits/content/GuiContext;->mKeyChangedListeners:Lj$/util/concurrent/ConcurrentHashMap;

    invoke-virtual {v0, p2}, Lj$/util/concurrent/ConcurrentHashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    if-nez v0, :cond_0

    .line 337
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    .line 338
    iget-object v1, p0, Lcz/acrobits/content/GuiContext;->mKeyChangedListeners:Lj$/util/concurrent/ConcurrentHashMap;

    invoke-virtual {v1, p2, v0}, Lj$/util/concurrent/ConcurrentHashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 340
    :cond_0
    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 341
    sget-object v0, Lcz/acrobits/content/GuiContext;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const/4 p1, 0x1

    aput-object p2, v1, p1

    const-string p1, "Listener %s for key %s was already registered"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_1
    return-void
.end method

.method public varargs register(Lcz/acrobits/content/GuiContext$OnKeyChanged;[Lcz/acrobits/libsoftphone/Preferences$Key;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/content/GuiContext$OnKeyChanged;",
            "[",
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "*>;)V"
        }
    .end annotation

    .line 356
    array-length v0, p2

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_0

    aget-object v2, p2, v1

    .line 357
    invoke-virtual {p0, p1, v2}, Lcz/acrobits/content/GuiContext;->register(Lcz/acrobits/content/GuiContext$OnKeyChanged;Lcz/acrobits/libsoftphone/Preferences$Key;)V

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method

.method public replaceUrlParameters(Ljava/lang/String;Lcz/acrobits/ali/Xml;)Ljava/lang/String;
    .locals 1

    const/4 v0, 0x0

    .line 456
    invoke-virtual {p0, p1, p2, v0}, Lcz/acrobits/content/GuiContext;->replaceUrlParameters(Ljava/lang/String;Lcz/acrobits/ali/Xml;Ljava/util/HashMap;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public native replaceUrlParameters(Ljava/lang/String;Lcz/acrobits/ali/Xml;Ljava/util/HashMap;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lcz/acrobits/ali/Xml;",
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;)",
            "Ljava/lang/String;"
        }
    .end annotation
.end method

.method public native restoreEventHistory()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native rewriterRequiresLocation()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public final setAddonEnabled(Lcz/acrobits/libsoftphone/data/Addon;Z)V
    .locals 0

    .line 446
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Settings;->getAddonId(Lcz/acrobits/libsoftphone/data/Addon;)Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 448
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/content/GuiContext;->setAddonEnabled(Ljava/lang/String;Z)V

    :cond_0
    return-void
.end method

.method public final setAddonEnabled(Ljava/lang/String;Z)V
    .locals 1

    .line 426
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Settings;->isAddonEnabled(Ljava/lang/String;)Z

    move-result v0

    if-ne v0, p2, :cond_0

    return-void

    .line 429
    :cond_0
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/Instance$Settings;->setAddonEnabled(Ljava/lang/String;Z)V

    if-eqz p2, :cond_1

    .line 432
    invoke-virtual {p0, p1}, Lcz/acrobits/content/GuiContext;->initializeAddon(Ljava/lang/String;)Z

    :cond_1
    return-void
.end method

.method public translationsUpdated()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 464
    sget-object v0, Lcz/acrobits/content/GuiContext;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Translations updated"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 465
    invoke-static {}, Lcz/acrobits/theme/ThemeUtil;->translationsHotReload()V

    return-void
.end method

.method public unregister(Lcz/acrobits/content/GuiContext$OnKeyChanged;)V
    .locals 6

    .line 372
    iget-object v0, p0, Lcz/acrobits/content/GuiContext;->mKeyChangedListeners:Lj$/util/concurrent/ConcurrentHashMap;

    invoke-virtual {v0}, Lj$/util/concurrent/ConcurrentHashMap;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    const/4 v1, 0x0

    const/4 v2, 0x0

    move v3, v1

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/util/Map$Entry;

    .line 373
    invoke-interface {v4}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/util/Set;

    invoke-interface {v5, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_0

    add-int/lit8 v3, v3, 0x1

    .line 376
    invoke-interface {v4}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/util/Set;

    invoke-interface {v5}, Ljava/util/Set;->isEmpty()Z

    move-result v5

    if-eqz v5, :cond_0

    if-nez v2, :cond_1

    .line 379
    new-instance v2, Ljava/util/HashSet;

    invoke-direct {v2}, Ljava/util/HashSet;-><init>()V

    .line 380
    :cond_1
    invoke-interface {v4}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-interface {v2, v4}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_2
    if-eqz v2, :cond_3

    .line 386
    invoke-interface {v2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_3

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 388
    iget-object v4, p0, Lcz/acrobits/content/GuiContext;->mKeyChangedListeners:Lj$/util/concurrent/ConcurrentHashMap;

    invoke-virtual {v4, v2}, Lj$/util/concurrent/ConcurrentHashMap;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    :cond_3
    if-nez v3, :cond_4

    .line 393
    sget-object v0, Lcz/acrobits/content/GuiContext;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    aput-object p1, v2, v1

    const-string p1, "Listener %s was not registered"

    invoke-virtual {v0, p1, v2}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_4
    return-void
.end method
