.class public Lcz/acrobits/softphone/content/SoftphoneGuiContext;
.super Lcz/acrobits/content/GuiContext;
.source "SoftphoneGuiContext.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api29;,
        Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api28;,
        Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final MAX_IAB_CHECK_FAILURES:I = 0x2

.field private static final MIN_IAB_CHECK_FAILURE_TIME:I = 0x2932e00


# instance fields
.field private final API:Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;

.field public final adhocForwarding:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final botherUserAboutDndAccess:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final callIntegrationInWizard:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final callIntegrationUserConfirmed:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final callLogSources:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final collectCrashLogs:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final collectDiagnosticData:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final conferencingEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final conferencingManagementHost:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final conferencingRegion:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final conferencingType:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final conferencingUIHost:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/String;",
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

.field public final contactDetailDialActions:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final contactDetailDialActionsSmart:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final contactListDialActions:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final contactListDialActionsSmart:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final contactsTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final customTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final externalBrowserTab:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final firstIabCheckFailureTime:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Long;",
            ">;"
        }
    .end annotation
.end field

.field public final historyTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final holdOnAddCall:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final iabCheckFailures:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field public final immediateDnd:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final incomingCallFullscreen:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final initialTab:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final injectAppContacts:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final invitationMode:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final isBusiness:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final lastKnownSsoToken:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final lastUsedQDMode:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field public final linkupMessagingEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final linkupMessagingUIHost:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mActionButtonStorage:Lcz/acrobits/actionbutton/ActionButtonStorage;

.field private mQuickDialStorage:Lcz/acrobits/softphone/quickdial/QuickDialStorage;

.field public final migrateLegacyQuickdial:Lcz/acrobits/libsoftphone/Preferences$Key;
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

.field public final noFlags:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final quickdialEditMode:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final quickdialTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final recordAllCalls:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final sendDtmfCodesFromMainKeypad:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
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

.field public final showBalance:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final showBlfStatusText:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final showCallthroughError:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final showImmediateDnd:Lcz/acrobits/libsoftphone/Preferences$ROKey;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$ROKey<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final showSmsTab:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final showTabTitles:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final sipCallInterruptionBehavior:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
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

.field public final usePersistentNotification:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final userTabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field public final voiceMailButtonAlwaysVisible:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field public final writeToNativeHistory:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$mensureIncomingGsmCallHandlingInValidState(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->ensureIncomingGsmCallHandlingInValidState()V

    return-void
.end method

.method static bridge synthetic -$$Nest$monIabCheckFailed(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->onIabCheckFailed()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 68
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 198
    invoke-direct {p0}, Lcz/acrobits/content/GuiContext;-><init>()V

    .line 73
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "botherUserAboutDndAccess"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->botherUserAboutDndAccess:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 74
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "noFlags"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->noFlags:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 75
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "showSmsTab"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showSmsTab:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 76
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "confirmExit"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->confirmExit:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 78
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "contactListDialActions"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactListDialActions:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 79
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "contactDetailDialActions"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactDetailDialActions:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 80
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "contactListDialActionsSmart"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactListDialActionsSmart:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 81
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "contactDetailDialActionsSmart"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactDetailDialActionsSmart:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 83
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "userTabOrder"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->userTabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 84
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "tabOrder"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->tabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 85
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "initialTab"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->initialTab:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 86
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "injectAppContacts"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->injectAppContacts:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 87
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "customTabUrl"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->customTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 88
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "incomingCallFullscreen"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->incomingCallFullscreen:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 89
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "isBusiness"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->isBusiness:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 90
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "recordAllCalls"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->recordAllCalls:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 91
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "adhocForwarding"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->adhocForwarding:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 92
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "vmButtonAlwaysVisible"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->voiceMailButtonAlwaysVisible:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 95
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "usePersistentNotification"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->usePersistentNotification:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 96
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "writeToNativeHistory"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->writeToNativeHistory:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 97
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "iabCheckFailures"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->iabCheckFailures:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 98
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "lastUsedQDMode"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->lastUsedQDMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 99
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "quickdialMode"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->quickdialEditMode:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 100
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "firstIabCheckFailureTime"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->firstIabCheckFailureTime:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 101
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "immediateDnd"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->immediateDnd:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 102
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "showImmediateDnd"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showImmediateDnd:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 103
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "showAccountTitleInHistory"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showAccountTitleInHistory:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 104
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "externalBrowserTab"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->externalBrowserTab:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 105
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "sipCallInterruptionBehavior"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->sipCallInterruptionBehavior:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 106
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "invitationMode"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->invitationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 107
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "quickdialTabUrl"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->quickdialTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 108
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "historyTabUrl"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->historyTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 109
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "contactsTabUrl"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactsTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 110
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "lastKnownSsoToken"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->lastKnownSsoToken:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 111
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "dtmfFromMainKeypad"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->sendDtmfCodesFromMainKeypad:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 112
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "showCallthroughError"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showCallthroughError:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 113
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "showBlfStatusText"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showBlfStatusText:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 114
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "showTabTitles"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showTabTitles:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 115
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "showBalance"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showBalance:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 116
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "migrateLegacyQuickdial"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->migrateLegacyQuickdial:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 117
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "callIntegrationInWizard"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationInWizard:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 118
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "callIntegrationUserConfirmed"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationUserConfirmed:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 119
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "callIntegrationMode"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 122
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "mmmsgImageResolution"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->mmmsgImageResolution:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 123
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "mmmsgMaxImageSizeInKilobytes"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->mmmsgMaxImageSizeInKilobytes:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 124
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "collectDiagnosticData"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->collectDiagnosticData:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 125
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "collectCrashLogs"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->collectCrashLogs:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 126
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "conferencingUIHost"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->conferencingUIHost:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 127
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "conferencingManagementHost"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->conferencingManagementHost:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 128
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "conferencingEnabled"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->conferencingEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 129
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "conferencingType"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->conferencingType:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 130
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "conferencingRegion"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->conferencingRegion:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 131
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "linkupMessagingUIHost"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->linkupMessagingUIHost:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 132
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "linkupMessagingEnabled"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->linkupMessagingEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 133
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$ROKey;

    const-string v1, "callLogSources"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callLogSources:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    .line 134
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "holdOnAddCall"

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->holdOnAddCall:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 139
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1d

    if-lt v0, v1, :cond_0

    new-instance v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api29;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api29;-><init>(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V

    goto :goto_0

    .line 140
    :cond_0
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1c

    if-lt v0, v1, :cond_1

    new-instance v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api28;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api28;-><init>(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V

    goto :goto_0

    .line 141
    :cond_1
    new-instance v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;-><init>(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V

    :goto_0
    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->API:Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;

    return-void
.end method

.method private addCallerIsSyncAdapterParameter(Landroid/net/Uri;)Landroid/net/Uri;
    .locals 2

    .line 312
    invoke-virtual {p1}, Landroid/net/Uri;->buildUpon()Landroid/net/Uri$Builder;

    move-result-object p1

    const-string v0, "caller_is_syncadapter"

    const-string v1, "true"

    invoke-virtual {p1, v0, v1}, Landroid/net/Uri$Builder;->appendQueryParameter(Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri$Builder;

    move-result-object p1

    .line 313
    invoke-virtual {p1}, Landroid/net/Uri$Builder;->build()Landroid/net/Uri;

    move-result-object p1

    return-object p1
.end method

.method private ensureIncomingGsmCallHandlingInValidState()V
    .locals 2

    .line 423
    const-class v0, Lcz/acrobits/softphone/content/receiver/IncomingGsmCallReceiver;

    iget-object v1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->API:Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;

    invoke-virtual {v1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;->shouldEnableIncomingGsmCallReceiver()Z

    move-result v1

    invoke-static {v0, v1}, Lcz/acrobits/util/Util;->enableComponent(Ljava/lang/Class;Z)V

    return-void
.end method

.method public static getLibraryVersion()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "6.4.26"

    return-object v0
.end method

.method public static instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;
    .locals 1

    .line 209
    const-class v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    invoke-static {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance(Ljava/lang/Class;)Lcz/acrobits/content/GuiContext;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    return-object v0
.end method

.method static synthetic lambda$editAccount$1(Landroid/content/Intent;Lcz/acrobits/softphone/app/HomeActivity;)V
    .locals 0

    .line 615
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/app/HomeActivity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method static synthetic lambda$editAccount$2(Landroid/content/Intent;Lcz/acrobits/wizard/WelcomeWizardActivity;)V
    .locals 1

    .line 612
    invoke-virtual {p1}, Lcz/acrobits/wizard/WelcomeWizardActivity;->isFinishPending()Z

    move-result v0

    if-nez v0, :cond_0

    .line 613
    invoke-virtual {p1, p0}, Lcz/acrobits/wizard/WelcomeWizardActivity;->startActivity(Landroid/content/Intent;)V

    goto :goto_0

    .line 615
    :cond_0
    const-class p1, Lcz/acrobits/softphone/app/HomeActivity;

    new-instance v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext$$ExternalSyntheticLambda1;-><init>(Landroid/content/Intent;)V

    invoke-static {p1, v0}, Lcz/acrobits/app/Activity;->awaitActive(Ljava/lang/Class;Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;

    :goto_0
    return-void
.end method

.method static synthetic lambda$logException$0(Ljava/lang/Throwable;)V
    .locals 1

    .line 577
    new-instance v0, Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;

    invoke-direct {v0}, Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;-><init>()V

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;->recordException(Ljava/lang/Throwable;)V

    return-void
.end method

.method private onIabCheckFailed()V
    .locals 8

    .line 497
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->iabCheckFailures:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-lez v0, :cond_2

    .line 500
    iget-object v3, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->firstIabCheckFailureTime:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/Long;

    .line 501
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v4

    invoke-virtual {v3}, Ljava/lang/Long;->longValue()J

    move-result-wide v6

    sub-long/2addr v4, v6

    const-wide/32 v6, 0x2932e00

    cmp-long v3, v4, v6

    if-ltz v3, :cond_0

    move v3, v2

    goto :goto_0

    :cond_0
    move v3, v1

    :goto_0
    if-eqz v3, :cond_1

    const/4 v3, 0x2

    if-lt v0, v3, :cond_1

    .line 505
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->iabCheckFailures:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->reset()V

    .line 506
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->firstIabCheckFailureTime:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->reset()V

    goto :goto_1

    .line 509
    :cond_1
    iget-object v3, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->iabCheckFailures:Lcz/acrobits/libsoftphone/Preferences$Key;

    add-int/2addr v0, v2

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v3, v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    goto :goto_1

    .line 513
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->firstIabCheckFailureTime:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v3

    invoke-static {v3, v4}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    invoke-virtual {v0, v3}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 514
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->iabCheckFailures:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 517
    :goto_1
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->onIabCheckResult(Z)V

    return-void
.end method

.method private sanitizeEchoSuppresion()V
    .locals 4

    .line 319
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->samplingRateOverride:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    .line 320
    iget-object v1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->samplingRateOverride:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->hasChanged()Z

    move-result v1

    const/16 v2, 0x3e80

    const/16 v3, 0x1f40

    if-eqz v1, :cond_0

    if-eq v0, v3, :cond_1

    if-eq v0, v2, :cond_1

    .line 325
    sget-object v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    const/4 v3, 0x0

    aput-object v0, v2, v3

    const-string v0, "Sampling rate override is %d, disabling echo suppresion"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 326
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->echoSuppression:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-static {v3}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    goto :goto_0

    .line 331
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->echoSuppression:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->hasChanged()Z

    move-result v1

    if-eqz v1, :cond_1

    iget-object v1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->echoSuppression:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    if-eqz v1, :cond_1

    if-eq v0, v3, :cond_1

    if-eq v0, v2, :cond_1

    .line 337
    sget-object v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Echo suppresion enabled, trying to reset samplingRateOverride to compatible value"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 338
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->samplingRateOverride:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->reset()V

    :cond_1
    :goto_0
    return-void
.end method

.method private updateRejectEverywherePhrasePrefKey()V
    .locals 3

    .line 304
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->rejectEverywhereCode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->hasChanged()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 305
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->rejectEverywherePhrase:Lcz/acrobits/libsoftphone/Preferences$Key;

    iget-object v1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->rejectEverywhereCode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    const-string v2, "603"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    const-string v1, "Decline"

    goto :goto_0

    :cond_0
    const-string v1, "Busy Here"

    :goto_0
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    :cond_1
    return-void
.end method


# virtual methods
.method public native addSsoTokenChangeCallback(Lcz/acrobits/softphone/sso/TokenChangeCallback;)Lcz/acrobits/ali/Handle;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public applyTheme(Ljava/lang/String;)V
    .locals 0

    .line 275
    invoke-static {}, Lcz/acrobits/theme/ThemeUtil;->apply()V

    return-void
.end method

.method protected canAcceptIncomingEvent(Lcz/acrobits/libsoftphone/event/Event;)I
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 639
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->isCallIntegrationEnabled()Z

    move-result p1

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    return v0

    .line 641
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->hasActiveCall()Z

    move-result p1

    if-eqz p1, :cond_1

    iget-object p1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->sipCallInterruptionBehavior:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 642
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    const-string v1, "reject"

    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_1

    const/4 p1, 0x1

    return p1

    :cond_1
    return v0
.end method

.method public checkIab()V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 432
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getAddonsAvailableForPurchase()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    .line 434
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->onIabCheckResult(Z)V

    return-void

    .line 439
    :cond_0
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getInstance()Lcz/acrobits/iab/IabManager;

    move-result-object v0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;-><init>(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/iab/IabManager;->init(Landroid/content/Context;Lcz/acrobits/iab/IabManager$IabSetupListener;)V

    return-void
.end method

.method public createGoogleContactSourceAppInterface()Lcz/acrobits/softphone/contact/GoogleContactSourceAppInterface_Android;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 261
    new-instance v0, Lcz/acrobits/softphone/contact/GoogleContactSourceAppInterface_Android;

    invoke-direct {v0}, Lcz/acrobits/softphone/contact/GoogleContactSourceAppInterface_Android;-><init>()V

    return-object v0
.end method

.method public createOffice365ContactSourceAppInterface()Lcz/acrobits/softphone/contact/Office365AppInterface_Android;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 251
    new-instance v0, Lcz/acrobits/softphone/contact/Office365AppInterface_Android;

    invoke-direct {v0}, Lcz/acrobits/softphone/contact/Office365AppInterface_Android;-><init>()V

    return-object v0
.end method

.method public createSoftphoneAppInterface()Lcz/acrobits/content/NativeGuiAndroidSoftphoneAppInterface;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 231
    new-instance v0, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface;

    invoke-direct {v0}, Lcz/acrobits/softphone/content/NativeSoftphoneGuiAndroidSoftphoneAppInterface;-><init>()V

    return-object v0
.end method

.method public createUrlCommandProcessorJavaAppInterface()Lcz/acrobits/content/UrlCommandProcessorJavaAppInterface;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 241
    new-instance v0, Lcz/acrobits/softphone/content/SoftphoneUrlCommandProcessorJavaAppInterface;

    invoke-direct {v0}, Lcz/acrobits/softphone/content/SoftphoneUrlCommandProcessorJavaAppInterface;-><init>()V

    return-object v0
.end method

.method public native decryptConfigurations(Ljava/lang/String;Lcz/acrobits/libsoftphone/callback/ConfigCallback;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public editAccount(Ljava/lang/String;)V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 587
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz v0, :cond_2

    .line 591
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    const/4 v2, 0x1

    .line 596
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->isImportPending()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v2, 0x0

    .line 599
    invoke-static {}, Lcz/acrobits/softphone/app/HomeActivity;->setNewAccountShown()V

    .line 602
    :cond_0
    invoke-static {v1, p1, v2}, Lcz/acrobits/forms/activity/AccountActivity;->getAccountActivityIntent(Landroid/content/Context;Ljava/lang/String;I)Landroid/content/Intent;

    move-result-object p1

    const/high16 v0, 0x10000000

    .line 603
    invoke-virtual {p1, v0}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    .line 605
    invoke-static {}, Lcz/acrobits/wizard/WelcomeWizardActivity;->isWizardDone()Z

    move-result v0

    if-nez v0, :cond_1

    .line 610
    const-class v0, Lcz/acrobits/wizard/WelcomeWizardActivity;

    new-instance v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext$$ExternalSyntheticLambda2;-><init>(Landroid/content/Intent;)V

    invoke-static {v0, v1}, Lcz/acrobits/app/Activity;->awaitActive(Ljava/lang/Class;Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;

    goto :goto_0

    .line 619
    :cond_1
    invoke-virtual {v1, p1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    :cond_2
    :goto_0
    return-void
.end method

.method public native encryptConfigurations(Ljava/lang/String;Ljava/io/File;[Lcz/acrobits/libsoftphone/data/BackupItem;Lcz/acrobits/libsoftphone/callback/ConfigCallback;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public ensureApplicationHasManagedAccount()V
    .locals 2

    .line 347
    const-class v0, Lcz/acrobits/telecom/PhoneAccountService;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/telecom/PhoneAccountService;

    .line 350
    :try_start_0
    sget-object v1, Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;->SystemManaged:Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;

    invoke-interface {v0, v1}, Lcz/acrobits/telecom/PhoneAccountService;->changePhoneAccountMode(Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;)V
    :try_end_0
    .catch Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v0

    .line 357
    sget-object v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public ensureCallIntegrationInValidState()V
    .locals 3

    .line 385
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    const-string v1, "off"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    .line 387
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/OEMUtil;->considerCISupport()I

    move-result v0

    const/4 v2, 0x1

    if-eq v0, v2, :cond_1

    const/4 v2, 0x2

    if-eq v0, v2, :cond_0

    goto :goto_0

    .line 391
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationUserConfirmed:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-nez v0, :cond_2

    .line 392
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    goto :goto_0

    .line 396
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 404
    :cond_2
    :goto_0
    const-class v0, Lcz/acrobits/telecom/PhoneAccountService;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/telecom/PhoneAccountService;

    invoke-interface {v0}, Lcz/acrobits/telecom/PhoneAccountService;->trySync()V

    return-void
.end method

.method public ensureNativeCallLoggingInValidState()V
    .locals 2

    .line 411
    sget-object v0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->Companion:Lcz/acrobits/softphone/call/NativeCallLogProvider$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/NativeCallLogProvider$Companion;->isAvailable()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 413
    const-class v0, Lcz/acrobits/softphone/call/NativeCallLogProvider;

    invoke-static {v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/NativeCallLogProvider;

    .line 414
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->writeToNativeHistory:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 415
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->isSystemManagedCallIntegrationEnabled()Z

    move-result v1

    if-nez v1, :cond_0

    const/4 v1, 0x1

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    .line 413
    :goto_0
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->setActive(Z)V

    :cond_1
    return-void
.end method

.method public ensureOutgoingCallHandlingInValidState()V
    .locals 0

    .line 374
    invoke-static {}, Lcz/acrobits/softphone/call/CallRedirectionServiceImp;->updatePreferences()V

    return-void
.end method

.method public ensureTelephonyComponentsInValidState()V
    .locals 1

    .line 365
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->isInitialized()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 366
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->API:Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;

    invoke-virtual {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext$Api23;->ensureTelephonyComponentsInValidState()V

    :cond_0
    return-void
.end method

.method public native generateFileId()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getAccountSettingsIntent(Lcz/acrobits/libsoftphone/account/AccountXml;)Landroid/content/Intent;
    .locals 2

    .line 627
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getType()Lcz/acrobits/libsoftphone/account/AccountType;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/account/AccountType;->SIP:Lcz/acrobits/libsoftphone/account/AccountType;

    if-ne v0, v1, :cond_0

    .line 628
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getId()Ljava/lang/String;

    move-result-object p1

    const/4 v1, 0x3

    invoke-static {v0, p1, v1}, Lcz/acrobits/forms/activity/AccountActivity;->getAccountActivityIntent(Landroid/content/Context;Ljava/lang/String;I)Landroid/content/Intent;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public getActionButtonStorage()Lcz/acrobits/actionbutton/ActionButtonStorage;
    .locals 1

    .line 540
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->mActionButtonStorage:Lcz/acrobits/actionbutton/ActionButtonStorage;

    return-object v0
.end method

.method public getQuickDialStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;
    .locals 1

    .line 533
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->mQuickDialStorage:Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    return-object v0
.end method

.method public native handleUrlCommand(Ljava/lang/String;)Z
.end method

.method public installTheme(Ljava/lang/String;Ljava/io/File;)Z
    .locals 0

    .line 268
    invoke-static {p2}, Lcz/acrobits/theme/ThemeUtil;->extract(Ljava/io/File;)Z

    move-result p1

    return p1
.end method

.method public native isSsoTokenExpired()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public logException(Ljava/lang/Throwable;)V
    .locals 2

    .line 576
    invoke-super {p0, p1}, Lcz/acrobits/content/GuiContext;->logException(Ljava/lang/Throwable;)V

    .line 577
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext$$ExternalSyntheticLambda0;-><init>(Ljava/lang/Throwable;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public native onIabCheckResult(Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public onInitialized()V
    .locals 1

    .line 217
    invoke-super {p0}, Lcz/acrobits/content/GuiContext;->onInitialized()V

    .line 218
    invoke-virtual {p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->ensureTelephonyComponentsInValidState()V

    .line 219
    new-instance v0, Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    invoke-direct {v0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->mQuickDialStorage:Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    .line 220
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->migrate()V

    .line 221
    new-instance v0, Lcz/acrobits/actionbutton/ActionButtonStorage;

    invoke-direct {v0}, Lcz/acrobits/actionbutton/ActionButtonStorage;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->mActionButtonStorage:Lcz/acrobits/actionbutton/ActionButtonStorage;

    return-void
.end method

.method public onSettingsChanged()V
    .locals 0

    .line 295
    invoke-super {p0}, Lcz/acrobits/content/GuiContext;->onSettingsChanged()V

    .line 296
    invoke-direct {p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->sanitizeEchoSuppresion()V

    .line 297
    invoke-direct {p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->updateRejectEverywherePhrasePrefKey()V

    return-void
.end method

.method protected overrideDefaults()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 285
    invoke-super {p0}, Lcz/acrobits/content/GuiContext;->overrideDefaults()V

    .line 286
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->noFlags:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->overrideDefault(Ljava/lang/Object;)V

    return-void
.end method

.method public native processUrl(Ljava/lang/String;Z)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method protected reloadTheme()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    return-void
.end method

.method public reportError(Ljava/lang/String;Ljava/lang/String;)V
    .locals 4

    .line 550
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 551
    instance-of v1, v0, Lcz/acrobits/app/Activity;

    if-eqz v1, :cond_0

    .line 555
    :try_start_0
    move-object v1, v0

    check-cast v1, Lcz/acrobits/app/Activity;

    .line 556
    new-instance v2, Lcz/acrobits/softphone/content/ReportErrorDialog;

    invoke-direct {v2}, Lcz/acrobits/softphone/content/ReportErrorDialog;-><init>()V

    const/4 v3, 0x3

    .line 557
    invoke-virtual {v2, v3, p1, p2}, Lcz/acrobits/softphone/content/ReportErrorDialog;->setDialogInfo(ILjava/lang/String;Ljava/lang/String;)V

    .line 558
    invoke-virtual {v1}, Lcz/acrobits/app/Activity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p1

    const-class v1, Lcz/acrobits/softphone/content/ReportErrorDialog;

    const-string v1, "ReportErrorDialog"

    invoke-virtual {v2, p1, v1}, Lcz/acrobits/softphone/content/ReportErrorDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    const/4 p1, 0x1

    .line 564
    invoke-static {v0, p2, p1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object p1

    .line 565
    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    :cond_0
    :goto_0
    return-void
.end method

.method public native requestSsoToken()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native resetOutgoingCallHandling()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native restoreDecryptedConfigurations()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setRestoreFilePath(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
