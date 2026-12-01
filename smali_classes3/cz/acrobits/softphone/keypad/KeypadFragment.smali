.class public Lcz/acrobits/softphone/keypad/KeypadFragment;
.super Lcz/acrobits/softphone/app/HomeFragment;
.source "KeypadFragment.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnVoicemail;
.implements Lcz/acrobits/softphone/keypad/T9ContactsControl$T9ContactsControlListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/keypad/KeypadFragment$TouchExplorationStateChangeListener;,
        Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;,
        Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;,
        Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;,
        Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;
    }
.end annotation


# static fields
.field public static final EDIT_CONTACT_REQUEST_CODE:I = 0x3e9

.field private static final GET_RATE_SLEEP_TIME:I = 0x7d0

.field private static final GSM_LAYOUT_VISIBILITY:Ljava/lang/String; = "GSM_LAYOUT_VISIBILITY"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final MIN_DELETE_REPEAT_TIME:J = 0x50L

.field private static final VOICEMAIL_LAYOUT_VISIBILITY:Ljava/lang/String; = "VOICEMAIL_LAYOUT_VISIBILITY"


# instance fields
.field private isDeleteExecuted:Z

.field private mAddContactLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private final mButtonDeleteOnTouchListener:Landroid/view/View$OnTouchListener;

.field private mCallButton:Lcz/acrobits/softphone/widget/ImageButton;

.field private mCallButtonGestureDetector:Landroid/view/GestureDetector;

.field private final mCallButtonGestureListener:Landroid/view/GestureDetector$SimpleOnGestureListener;

.field protected mCallLayout:Landroid/widget/FrameLayout;

.field private mContact:Landroid/widget/TextView;

.field private mCountryLayout:Landroid/view/View;

.field private mCountryText:Landroid/widget/TextView;

.field private mDeleteButton:Lcz/acrobits/softphone/widget/ImageButton;

.field private mDeleteRunnable:Ljava/lang/Runnable;

.field private mFlagImage:Landroid/widget/ImageView;

.field private mGsmButton:Lcz/acrobits/softphone/widget/ImageButton;

.field private mGsmButtonGestureDetector:Landroid/view/GestureDetector;

.field private final mGsmButtonGestureListener:Landroid/view/GestureDetector$SimpleOnGestureListener;

.field protected mGsmLayout:Landroid/widget/FrameLayout;

.field private mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private mLastAction:I

.field private mLongPress:Z

.field private mNeedContactsPermission:Z

.field private mNewVoiceCounter:Lcz/acrobits/softphone/widget/BadgeView;

.field private mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

.field private mNumberToDial:Ljava/lang/String;

.field protected mRateHandle:Lcz/acrobits/ali/Handle;

.field private mRateRunnable:Ljava/lang/Runnable;

.field protected mRateView:Landroid/widget/TextView;

.field private mSmart:Z

.field private mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

.field private mTouchExplorationStateChangeListener:Lcz/acrobits/softphone/keypad/KeypadFragment$TouchExplorationStateChangeListener;

.field private mVoicemailButton:Lcz/acrobits/softphone/widget/ImageButton;

.field protected mVoicemailLayout:Landroid/widget/RelativeLayout;


# direct methods
.method static bridge synthetic -$$Nest$fgetmLastAction(Lcz/acrobits/softphone/keypad/KeypadFragment;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mLastAction:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmNumberInput(Lcz/acrobits/softphone/keypad/KeypadFragment;)Lcz/acrobits/widget/TextWithSwKeyboardLayout;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputisDeleteExecuted(Lcz/acrobits/softphone/keypad/KeypadFragment;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->isDeleteExecuted:Z

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmDeleteRunnable(Lcz/acrobits/softphone/keypad/KeypadFragment;Ljava/lang/Runnable;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteRunnable:Ljava/lang/Runnable;

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmLongPress(Lcz/acrobits/softphone/keypad/KeypadFragment;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mLongPress:Z

    return-void
.end method

.method static bridge synthetic -$$Nest$mlogGesture(Lcz/acrobits/softphone/keypad/KeypadFragment;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->logGesture(Ljava/lang/String;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mperformCallAction(Lcz/acrobits/softphone/keypad/KeypadFragment;Lcz/acrobits/libsoftphone/data/DialAction;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->performCallAction(Lcz/acrobits/libsoftphone/data/DialAction;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mrefreshContacts(Lcz/acrobits/softphone/keypad/KeypadFragment;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->refreshContacts()V

    return-void
.end method

.method static bridge synthetic -$$Nest$mremoveDeleteRunnable(Lcz/acrobits/softphone/keypad/KeypadFragment;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->removeDeleteRunnable()V

    return-void
.end method

.method static bridge synthetic -$$Nest$msetAccessibilityActions(Lcz/acrobits/softphone/keypad/KeypadFragment;ZLandroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/keypad/KeypadFragment;->setAccessibilityActions(ZLandroid/view/View;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mtryCallVoicemail(Lcz/acrobits/softphone/keypad/KeypadFragment;Z)Z
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->tryCallVoicemail(Z)Z

    move-result p0

    return p0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 81
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 72
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeFragment;-><init>()V

    const/4 v0, 0x0

    .line 111
    iput-boolean v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mLongPress:Z

    .line 342
    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$1;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    iput-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButtonGestureListener:Landroid/view/GestureDetector$SimpleOnGestureListener;

    .line 536
    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$2;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    iput-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmButtonGestureListener:Landroid/view/GestureDetector$SimpleOnGestureListener;

    .line 931
    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    iput-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mButtonDeleteOnTouchListener:Landroid/view/View$OnTouchListener;

    return-void
.end method

.method private addKeyToNumberInput(C)V
    .locals 1

    .line 387
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-virtual {v0, p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->addChar(C)V

    .line 389
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->refreshContacts()V

    return-void
.end method

.method private extractCharFromKeyCode(ILandroid/view/KeyEvent;)Ljava/lang/Character;
    .locals 1

    .line 397
    invoke-virtual {p2}, Landroid/view/KeyEvent;->getUnicodeChar()I

    move-result p2

    int-to-char p2, p2

    const/4 v0, 0x7

    if-lt p1, v0, :cond_0

    const/16 v0, 0x10

    if-le p1, v0, :cond_3

    :cond_0
    const/16 v0, 0x90

    if-lt p1, v0, :cond_1

    const/16 v0, 0x99

    if-le p1, v0, :cond_3

    :cond_1
    const/16 v0, 0x11

    if-eq p1, v0, :cond_3

    const/16 v0, 0x12

    if-ne p1, v0, :cond_2

    goto :goto_0

    :cond_2
    const/4 p1, 0x0

    return-object p1

    .line 403
    :cond_3
    :goto_0
    invoke-static {p2}, Ljava/lang/Character;->valueOf(C)Ljava/lang/Character;

    move-result-object p1

    return-object p1
.end method

.method private getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;
    .locals 1

    .line 1282
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/app/HomeActivity;

    if-eqz v0, :cond_0

    .line 1284
    invoke-virtual {v0}, Lcz/acrobits/softphone/app/HomeActivity;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object v0

    return-object v0

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method private handleHWInput(ILandroid/view/KeyEvent;)Z
    .locals 3

    .line 413
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    const-string v1, "input_method"

    invoke-virtual {v0, v1}, Landroidx/fragment/app/FragmentActivity;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/view/inputmethod/InputMethodManager;

    .line 415
    invoke-virtual {v0}, Landroid/view/inputmethod/InputMethodManager;->isAcceptingText()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    return v1

    :cond_0
    const/16 v0, 0x43

    const/4 v2, 0x1

    if-ne p1, v0, :cond_1

    .line 420
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->deleteChar()V

    .line 421
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->refreshContacts()V

    return v2

    .line 425
    :cond_1
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/keypad/KeypadFragment;->extractCharFromKeyCode(ILandroid/view/KeyEvent;)Ljava/lang/Character;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 428
    invoke-virtual {p1}, Ljava/lang/Character;->charValue()C

    move-result p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->addKeyToNumberInput(C)V

    return v2

    :cond_2
    return v1
.end method

.method private handleSpecialNumber(Ljava/lang/String;)Z
    .locals 7

    .line 1131
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result v0

    const/4 v1, 0x3

    const/4 v2, 0x0

    if-le v0, v1, :cond_9

    const-string v0, "*#"

    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_9

    const-string v0, "#"

    invoke-virtual {p1, v0}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_0

    goto/16 :goto_2

    .line 1134
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->values()[Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    move-result-object v0

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v3, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda10;

    invoke-direct {v3, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda10;-><init>(Ljava/lang/String;)V

    .line 1135
    invoke-interface {v0, v3}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 1136
    invoke-interface {p1}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p1

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    if-nez p1, :cond_1

    return v2

    .line 1141
    :cond_1
    sget-object v3, Lcz/acrobits/softphone/keypad/KeypadFragment$4;->$SwitchMap$cz$acrobits$softphone$keypad$KeypadFragment$SpecialNumber:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->ordinal()I

    move-result v4

    aget v3, v3, v4

    const/16 v4, 0x1388

    const/4 v5, 0x1

    if-eq v3, v5, :cond_8

    const/4 v2, 0x2

    if-eq v3, v2, :cond_6

    if-eq v3, v1, :cond_4

    const/4 v1, 0x4

    if-eq v3, v1, :cond_3

    const/4 v0, 0x5

    if-eq v3, v0, :cond_2

    goto/16 :goto_1

    .line 1191
    :cond_2
    invoke-static {}, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->newInstance()Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;

    move-result-object v0

    .line 1192
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v1

    invoke-virtual {v1}, Landroidx/fragment/app/FragmentActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    const-class v2, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;

    const-string v2, "FirebaseTestingEventFragment"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    goto/16 :goto_1

    .line 1185
    :cond_3
    new-instance v1, Lcz/acrobits/softphone/keypad/PrefKeyDialog;

    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-direct {v1, v2, v0}, Lcz/acrobits/softphone/keypad/PrefKeyDialog;-><init>(Landroid/content/Context;Ljava/lang/String;)V

    .line 1186
    invoke-static {v1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 1187
    invoke-virtual {v1}, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->show()V

    goto/16 :goto_1

    .line 1169
    :cond_4
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_5

    .line 1172
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getView()Landroid/view/View;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->prefkey_account_none:I

    invoke-static {p1, v0, v4}, Lcom/google/android/material/snackbar/Snackbar;->make(Landroid/view/View;II)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->forms_activity_accounts_new:I

    sget-object v1, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda18;->INSTANCE:Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda18;

    .line 1173
    invoke-virtual {p1, v0, v1}, Lcom/google/android/material/snackbar/Snackbar;->setAction(ILandroid/view/View$OnClickListener;)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object p1

    .line 1175
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->applyFontToSnackbar(Lcom/google/android/material/snackbar/Snackbar;)V

    .line 1176
    invoke-virtual {p1}, Lcom/google/android/material/snackbar/Snackbar;->show()V

    return v5

    .line 1179
    :cond_5
    new-instance v1, Lcz/acrobits/softphone/keypad/PrefKeyDialog;

    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-direct {v1, v2, v0}, Lcz/acrobits/softphone/keypad/PrefKeyDialog;-><init>(Landroid/content/Context;Ljava/lang/String;)V

    .line 1180
    invoke-static {v1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 1181
    invoke-virtual {v1}, Lcz/acrobits/softphone/keypad/PrefKeyDialog;->show()V

    goto :goto_1

    .line 1157
    :cond_6
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->trafficLogging:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    xor-int/2addr v0, v5

    .line 1158
    sget-object v1, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/Preferences;->trafficLogging:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 1160
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getView()Landroid/view/View;

    move-result-object v1

    if-eqz v0, :cond_7

    sget v2, Lcz/acrobits/gui/softphone/R$string;->logging_enabled:I

    goto :goto_0

    :cond_7
    sget v2, Lcz/acrobits/gui/softphone/R$string;->logging_disabled:I

    :goto_0
    invoke-static {v1, v2, v4}, Lcom/google/android/material/snackbar/Snackbar;->make(Landroid/view/View;II)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->undo:I

    new-instance v3, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda17;

    invoke-direct {v3, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda17;-><init>(Z)V

    .line 1162
    invoke-virtual {v1, v2, v3}, Lcom/google/android/material/snackbar/Snackbar;->setAction(ILandroid/view/View$OnClickListener;)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object v0

    .line 1164
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->applyFontToSnackbar(Lcom/google/android/material/snackbar/Snackbar;)V

    .line 1165
    invoke-virtual {v0}, Lcom/google/android/material/snackbar/Snackbar;->show()V

    goto :goto_1

    .line 1144
    :cond_8
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->imei_unique_id:I

    new-array v3, v5, [Ljava/lang/Object;

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$System;->getUniqueId()Ljava/lang/String;

    move-result-object v6

    aput-object v6, v3, v2

    invoke-virtual {v0, v1, v3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    .line 1145
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getView()Landroid/view/View;

    move-result-object v1

    invoke-static {v1, v0, v4}, Lcom/google/android/material/snackbar/Snackbar;->make(Landroid/view/View;Ljava/lang/CharSequence;I)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->copy:I

    new-instance v3, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda16;

    invoke-direct {v3, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda16;-><init>(Ljava/lang/String;)V

    .line 1146
    invoke-virtual {v1, v2, v3}, Lcom/google/android/material/snackbar/Snackbar;->setAction(ILandroid/view/View$OnClickListener;)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object v0

    .line 1152
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->applyFontToSnackbar(Lcom/google/android/material/snackbar/Snackbar;)V

    .line 1153
    invoke-virtual {v0}, Lcom/google/android/material/snackbar/Snackbar;->show()V

    .line 1196
    :goto_1
    const-class v0, Lcz/acrobits/softphone/tracking/TrackingNative;

    invoke-static {v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/tracking/TrackingNative;

    new-instance v1, Lcz/acrobits/softphone/tracking/Tracking$Data;

    sget-object v2, Lcz/acrobits/softphone/tracking/TrackingType;->Event:Lcz/acrobits/softphone/tracking/TrackingType;

    const-string v3, "specialNumber"

    invoke-direct {v1, v2, v3}, Lcz/acrobits/softphone/tracking/Tracking$Data;-><init>(Lcz/acrobits/softphone/tracking/TrackingType;Ljava/lang/String;)V

    .line 1198
    invoke-virtual {p1}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->name()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, v3, p1}, Lcz/acrobits/softphone/tracking/Tracking$Data;->addDetail(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/tracking/Tracking$Data;

    move-result-object p1

    .line 1196
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/tracking/TrackingNative;->submitData(Lcz/acrobits/softphone/tracking/Tracking$Data;)V

    return v5

    :cond_9
    :goto_2
    return v2
.end method

.method private hideOutlineProvider(Landroid/view/View;)V
    .locals 1

    const/4 v0, 0x0

    .line 654
    invoke-virtual {p1, v0}, Landroid/view/View;->setOutlineProvider(Landroid/view/ViewOutlineProvider;)V

    return-void
.end method

.method static synthetic lambda$handleSpecialNumber$15(Ljava/lang/String;Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;)Z
    .locals 0

    .line 1135
    iget-object p1, p1, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->number:Ljava/lang/String;

    invoke-virtual {p1, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$handleSpecialNumber$16(Ljava/lang/String;Landroid/view/View;)V
    .locals 0

    const-string p1, "clipboard"

    .line 1148
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/content/ClipboardManager;

    .line 1149
    invoke-static {p0, p0}, Landroid/content/ClipData;->newPlainText(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Landroid/content/ClipData;

    move-result-object p0

    invoke-virtual {p1, p0}, Landroid/content/ClipboardManager;->setPrimaryClip(Landroid/content/ClipData;)V

    return-void
.end method

.method static synthetic lambda$handleSpecialNumber$17(ZLandroid/view/View;)V
    .locals 0

    .line 1163
    sget-object p1, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/Preferences;->trafficLogging:Lcz/acrobits/libsoftphone/Preferences$Key;

    xor-int/lit8 p0, p0, 0x1

    invoke-static {p0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p0

    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method

.method static synthetic lambda$handleSpecialNumber$18(Landroid/view/View;)V
    .locals 0

    .line 1174
    invoke-static {}, Lcz/acrobits/softphone/app/HomeActivity;->createNewAccount()V

    return-void
.end method

.method static synthetic lambda$onCreate$0(Ljava/lang/Boolean;)V
    .locals 0

    return-void
.end method

.method private logGesture(Ljava/lang/String;)V
    .locals 3

    .line 1275
    sget-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const-string p1, "Detected %s in KeypadFragment"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method private performCallAction(Lcz/acrobits/libsoftphone/data/DialAction;)V
    .locals 1

    .line 577
    invoke-static {p1}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForDialAction(Lcz/acrobits/libsoftphone/data/DialAction;)Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object p1

    .line 579
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-virtual {v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->performCallActionForNumber(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    return-void
.end method

.method private performCallActionForNumber(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 2

    if-eqz p1, :cond_1

    .line 661
    invoke-virtual {p1}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 663
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-virtual {v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->handleSpecialNumber(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 665
    sget-object p1, Lcz/acrobits/softphone/keypad/KeypadFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Was handled as a special number"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    :cond_0
    const/4 v0, 0x0

    const-string v1, "dialer"

    .line 669
    invoke-static {p1, p2, v1, v0}, Lcz/acrobits/softphone/util/Utils;->performCallAction(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z

    move-result p1

    if-eqz p1, :cond_2

    .line 670
    iget-boolean p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mLongPress:Z

    if-nez p1, :cond_2

    .line 671
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    const-string p2, ""

    invoke-virtual {p1, p2}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setText(Ljava/lang/String;)V

    goto :goto_0

    .line 674
    :cond_1
    sget-object p1, Lcz/acrobits/softphone/keypad/KeypadFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Call action for empty number"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    :cond_2
    :goto_0
    return-void
.end method

.method private refreshContacts()V
    .locals 2

    .line 725
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 727
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    .line 728
    invoke-virtual {v1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/keypad/T9ContactsControl;->refreshQuery(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 730
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/keypad/T9ContactsControl;->setVisibility(I)V

    goto :goto_0

    .line 734
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object v0

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/keypad/T9ContactsControl;->setVisibility(I)V

    :cond_1
    :goto_0
    return-void
.end method

.method private removeDeleteRunnable()V
    .locals 2

    .line 1002
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    const/4 v0, 0x0

    .line 1003
    iput-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteRunnable:Ljava/lang/Runnable;

    return-void
.end method

.method private setAccessibilityActions(ZLandroid/view/View;)V
    .locals 4

    .line 462
    sget-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    if-eqz p1, :cond_0

    const-string v2, "enabled"

    goto :goto_0

    :cond_0
    const-string v2, "disabled"

    :goto_0
    const/4 v3, 0x0

    aput-object v2, v1, v3

    const-string v2, "Setting accessibility actions, accessibility %s"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 v0, 0x0

    if-eqz p1, :cond_1

    .line 465
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 466
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 467
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 469
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButton:Lcz/acrobits/softphone/widget/ImageButton;

    new-instance v1, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/widget/ImageButton;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 477
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteButton:Lcz/acrobits/softphone/widget/ImageButton;

    new-instance v1, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda12;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda12;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/widget/ImageButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 478
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 479
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButton:Lcz/acrobits/softphone/widget/ImageButton;

    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda13;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda13;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 490
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmButton:Lcz/acrobits/softphone/widget/ImageButton;

    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 497
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmButton:Lcz/acrobits/softphone/widget/ImageButton;

    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda14;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda14;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    goto :goto_1

    .line 509
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 510
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 511
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 512
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 513
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 514
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 516
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButton:Lcz/acrobits/softphone/widget/ImageButton;

    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 523
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmButton:Lcz/acrobits/softphone/widget/ImageButton;

    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda5;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 530
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteButton:Lcz/acrobits/softphone/widget/ImageButton;

    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mButtonDeleteOnTouchListener:Landroid/view/View$OnTouchListener;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 533
    :goto_1
    sget p1, Lcz/acrobits/gui/softphone/R$id;->keys:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/view/ViewGroup;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->setDigitButtonsListener(Landroid/view/ViewGroup;)V

    return-void
.end method

.method private setupGsmButton()V
    .locals 3

    .line 599
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showGsmButton:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 600
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->deviceHasGSMCallsCapability()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    move v0, v1

    .line 602
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmLayout:Landroid/widget/FrameLayout;

    if-eqz v0, :cond_1

    goto :goto_1

    :cond_1
    const/16 v1, 0x8

    :goto_1
    invoke-virtual {v2, v1}, Landroid/widget/FrameLayout;->setVisibility(I)V

    return-void
.end method

.method private tryCallVoicemail(Z)Z
    .locals 4

    .line 303
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz v0, :cond_0

    const-string v1, "voiceMailNumber"

    .line 304
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    .line 306
    :goto_0
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    const/4 v3, 0x1

    if-nez v2, :cond_1

    .line 308
    sget-object p1, Lcz/acrobits/libsoftphone/data/DialAction;->AUTO_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForDialAction(Lcz/acrobits/libsoftphone/data/DialAction;)Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object p1

    invoke-direct {p0, v1, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->performCallActionForNumber(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    return v3

    :cond_1
    const/4 v1, 0x0

    if-eqz p1, :cond_5

    if-eqz v0, :cond_3

    .line 316
    sget-object p1, Lcz/acrobits/softphone/keypad/KeypadFragment$4;->$SwitchMap$cz$acrobits$libsoftphone$account$AccountType:[I

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getType()Lcz/acrobits/libsoftphone/account/AccountType;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/account/AccountType;->ordinal()I

    move-result v2

    aget p1, p1, v2

    if-eq p1, v3, :cond_2

    .line 329
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getView()Landroid/view/View;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->voice_mail_not_supported:I

    invoke-static {p1, v0, v1}, Lcom/google/android/material/snackbar/Snackbar;->make(Landroid/view/View;II)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object p1

    goto :goto_1

    .line 319
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getView()Landroid/view/View;

    move-result-object p1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->voice_mail_not_configured:I

    invoke-static {p1, v2, v1}, Lcom/google/android/material/snackbar/Snackbar;->make(Landroid/view/View;II)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object p1

    .line 320
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v2

    iget-object v2, v2, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->isBusiness:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/Boolean;

    invoke-virtual {v2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v2

    if-eqz v2, :cond_4

    .line 322
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v2

    invoke-virtual {v2, v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->getAccountSettingsIntent(Lcz/acrobits/libsoftphone/account/AccountXml;)Landroid/content/Intent;

    move-result-object v0

    if-eqz v0, :cond_4

    .line 324
    sget v2, Lcz/acrobits/gui/softphone/R$string;->configure:I

    new-instance v3, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda15;

    invoke-direct {v3, p0, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda15;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;Landroid/content/Intent;)V

    invoke-virtual {p1, v2, v3}, Lcom/google/android/material/snackbar/Snackbar;->setAction(ILandroid/view/View$OnClickListener;)Lcom/google/android/material/snackbar/Snackbar;

    goto :goto_1

    .line 333
    :cond_3
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getView()Landroid/view/View;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->no_enabled_account:I

    invoke-static {p1, v0, v1}, Lcom/google/android/material/snackbar/Snackbar;->make(Landroid/view/View;II)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object p1

    .line 335
    :cond_4
    :goto_1
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->applyFontToSnackbar(Lcom/google/android/material/snackbar/Snackbar;)V

    .line 336
    invoke-virtual {p1}, Lcom/google/android/material/snackbar/Snackbar;->show()V

    :cond_5
    return v1
.end method


# virtual methods
.method public clearDialedNumber()V
    .locals 2

    .line 681
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    const-string v1, ""

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setText(Ljava/lang/String;)V

    return-void
.end method

.method public fillNumber(Ljava/lang/String;)V
    .locals 1

    .line 169
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    if-eqz v0, :cond_0

    .line 170
    invoke-virtual {v0, p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setText(Ljava/lang/String;)V

    goto :goto_0

    .line 172
    :cond_0
    iput-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberToDial:Ljava/lang/String;

    :goto_0
    return-void
.end method

.method public getDigitFromButton(Landroid/view/View;)C
    .locals 2

    .line 925
    invoke-virtual {p1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    if-eqz p1, :cond_1

    .line 926
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 928
    invoke-virtual {p1, v0}, Ljava/lang/String;->charAt(I)C

    move-result p1

    return p1

    :cond_1
    :goto_0
    const/16 p1, 0x3f

    return p1
.end method

.method protected getNeededPermissions()Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/permission/Permission;",
            ">;"
        }
    .end annotation

    const/4 v0, 0x1

    new-array v0, v0, [Lcz/acrobits/libsoftphone/permission/Permission;

    .line 1337
    sget-object v1, Lcz/acrobits/util/Permissions;->NOTIFICATION:Lcz/acrobits/libsoftphone/permission/Permission;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    invoke-static {v0}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method protected getSoftInputMode()I
    .locals 1

    const/16 v0, 0x30

    return v0
.end method

.method public synthetic lambda$new$12$cz-acrobits-softphone-keypad-KeypadFragment(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 2

    .line 933
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {v0, p2}, Lcz/acrobits/softphone/widget/ImageButton;->onTouchEvent(Landroid/view/MotionEvent;)Z

    .line 934
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getAction()I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mLastAction:I

    .line 935
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getAction()I

    move-result p2

    const/4 v0, 0x0

    const/4 v1, 0x1

    if-eqz p2, :cond_2

    if-eq p2, v1, :cond_0

    return v0

    .line 985
    :cond_0
    invoke-virtual {p1}, Landroid/view/View;->performClick()Z

    .line 986
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setPressed(Z)V

    .line 987
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteRunnable:Ljava/lang/Runnable;

    if-eqz p1, :cond_1

    iget-boolean p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->isDeleteExecuted:Z

    if-eqz p1, :cond_1

    .line 988
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->removeDeleteRunnable()V

    .line 989
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->refreshContacts()V

    return v1

    .line 939
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/widget/ImageButton;->setPressed(Z)V

    .line 940
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteRunnable:Ljava/lang/Runnable;

    if-nez p1, :cond_3

    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/String;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_3

    .line 942
    iput-boolean v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->isDeleteExecuted:Z

    .line 943
    new-instance p1, Lcz/acrobits/softphone/keypad/KeypadFragment$3;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$3;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    iput-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteRunnable:Ljava/lang/Runnable;

    .line 978
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteRunnable:Ljava/lang/Runnable;

    invoke-virtual {p1, p2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    :cond_3
    return v1
.end method

.method public synthetic lambda$onCreateView$1$cz-acrobits-softphone-keypad-KeypadFragment(Landroid/view/View;)V
    .locals 1

    .line 270
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    if-eqz p1, :cond_0

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->resolveContactPriority(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    const-string v0, "undefined"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_0

    .line 272
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->startContactDetailActivity(Lcz/acrobits/libsoftphone/event/StreamParty;)V

    goto :goto_0

    .line 276
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object p1

    .line 277
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mAddContactLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {v0, p1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public synthetic lambda$onCreateView$2$cz-acrobits-softphone-keypad-KeypadFragment(Landroid/view/View;ILandroid/view/KeyEvent;)Z
    .locals 0

    .line 283
    invoke-virtual {p3}, Landroid/view/KeyEvent;->getAction()I

    move-result p1

    const/4 p2, 0x0

    if-eqz p1, :cond_0

    return p2

    .line 285
    :cond_0
    invoke-virtual {p3}, Landroid/view/KeyEvent;->getUnicodeChar()I

    move-result p1

    int-to-char p1, p1

    const/16 p3, 0x20

    if-ge p1, p3, :cond_1

    return p2

    .line 288
    :cond_1
    iget-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-virtual {p2, p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->addChar(C)V

    const/4 p1, 0x1

    return p1
.end method

.method public synthetic lambda$onCreateView$3$cz-acrobits-softphone-keypad-KeypadFragment(Landroid/view/View;)V
    .locals 0

    const/4 p1, 0x1

    .line 295
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->tryCallVoicemail(Z)Z

    return-void
.end method

.method public synthetic lambda$onNumberChanged$13$cz-acrobits-softphone-keypad-KeypadFragment(Lcz/acrobits/libsoftphone/data/Rate$Record;)V
    .locals 1

    .line 1101
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/Rate$Record;->call:Lcz/acrobits/libsoftphone/data/Rate$Record$Call;

    if-nez v0, :cond_0

    const/4 p1, 0x0

    .line 1102
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->showRate(Ljava/lang/String;)V

    goto :goto_0

    .line 1105
    :cond_0
    iget-boolean v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mSmart:Z

    if-eqz v0, :cond_1

    .line 1106
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/Rate$Record;->smartCall:Lcz/acrobits/libsoftphone/data/Rate$Record$Call;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/Rate$Record$Call;->formatted:Ljava/lang/String;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->showRate(Ljava/lang/String;)V

    goto :goto_0

    .line 1108
    :cond_1
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/Rate$Record;->call:Lcz/acrobits/libsoftphone/data/Rate$Record$Call;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/Rate$Record$Call;->formatted:Ljava/lang/String;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->showRate(Ljava/lang/String;)V

    :goto_0
    return-void
.end method

.method public synthetic lambda$onNumberChanged$14$cz-acrobits-softphone-keypad-KeypadFragment(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    .line 1099
    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda7;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    invoke-static {p1, p2, v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->queryRate(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/callback/RateCallback;)Lcz/acrobits/ali/Handle;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mRateHandle:Lcz/acrobits/ali/Handle;

    if-nez p1, :cond_0

    const/4 p1, 0x0

    .line 1112
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->showRate(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$setAccessibilityActions$10$cz-acrobits-softphone-keypad-KeypadFragment(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 0

    .line 518
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/ImageButton;->onTouchEvent(Landroid/view/MotionEvent;)Z

    .line 519
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButtonGestureDetector:Landroid/view/GestureDetector;

    invoke-virtual {p1, p2}, Landroid/view/GestureDetector;->onTouchEvent(Landroid/view/MotionEvent;)Z

    const/4 p1, 0x1

    return p1
.end method

.method public synthetic lambda$setAccessibilityActions$11$cz-acrobits-softphone-keypad-KeypadFragment(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 0

    .line 525
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/ImageButton;->onTouchEvent(Landroid/view/MotionEvent;)Z

    .line 526
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmButtonGestureDetector:Landroid/view/GestureDetector;

    invoke-virtual {p1, p2}, Landroid/view/GestureDetector;->onTouchEvent(Landroid/view/MotionEvent;)Z

    const/4 p1, 0x1

    return p1
.end method

.method public synthetic lambda$setAccessibilityActions$5$cz-acrobits-softphone-keypad-KeypadFragment(Landroid/view/View;)Z
    .locals 1

    const-string p1, "long click"

    .line 471
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->logGesture(Ljava/lang/String;)V

    .line 472
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object p1

    .line 473
    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForLongPress()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v0

    .line 472
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->performCallActionForNumber(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    const/4 p1, 0x0

    return p1
.end method

.method public synthetic lambda$setAccessibilityActions$6$cz-acrobits-softphone-keypad-KeypadFragment(Landroid/view/View;)V
    .locals 0

    .line 477
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->deleteChar()V

    return-void
.end method

.method public synthetic lambda$setAccessibilityActions$7$cz-acrobits-softphone-keypad-KeypadFragment(Landroid/view/View;)V
    .locals 1

    const-string p1, "single click"

    .line 481
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->logGesture(Ljava/lang/String;)V

    const/4 p1, 0x0

    .line 482
    iput-boolean p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mLongPress:Z

    .line 483
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 484
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->lastDialedUri:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setText(Ljava/lang/String;)V

    goto :goto_0

    .line 486
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object p1

    .line 487
    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForSingleTap()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v0

    .line 486
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->performCallActionForNumber(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    :goto_0
    return-void
.end method

.method public synthetic lambda$setAccessibilityActions$8$cz-acrobits-softphone-keypad-KeypadFragment(Landroid/view/View;)Z
    .locals 0

    const-string p1, "long click"

    .line 492
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->logGesture(Ljava/lang/String;)V

    .line 493
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->gsmDialActionOnLongPress:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->performCallAction(Lcz/acrobits/libsoftphone/data/DialAction;)V

    const/4 p1, 0x0

    return p1
.end method

.method public synthetic lambda$setAccessibilityActions$9$cz-acrobits-softphone-keypad-KeypadFragment(Landroid/view/View;)V
    .locals 1

    const-string p1, "single click"

    .line 499
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->logGesture(Ljava/lang/String;)V

    const/4 p1, 0x0

    .line 500
    iput-boolean p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mLongPress:Z

    .line 501
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-virtual {p1}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 502
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->lastDialedUri:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setText(Ljava/lang/String;)V

    goto :goto_0

    .line 504
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->gsmDialActionOnTap:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->performCallAction(Lcz/acrobits/libsoftphone/data/DialAction;)V

    :goto_0
    return-void
.end method

.method public synthetic lambda$tryCallVoicemail$4$cz-acrobits-softphone-keypad-KeypadFragment(Landroid/content/Intent;Landroid/view/View;)V
    .locals 0

    .line 324
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public matchContact()V
    .locals 1

    .line 1010
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    invoke-virtual {v0}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getText()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->matchContact(Ljava/lang/String;)V

    return-void
.end method

.method public matchContact(Ljava/lang/String;)V
    .locals 5

    .line 1018
    invoke-virtual {p1}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 1020
    iput-object v1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    return-void

    .line 1024
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0, p1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    return-void

    .line 1028
    :cond_1
    new-instance v0, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 1029
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->setCurrentTransportUri(Ljava/lang/String;)V

    .line 1030
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 1032
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object p1

    const/16 v0, 0x8

    if-nez p1, :cond_2

    .line 1037
    iput-object v1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 1038
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mContact:Landroid/widget/TextView;

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    return-void

    .line 1042
    :cond_2
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->find(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz p1, :cond_3

    move v3, v1

    goto :goto_0

    :cond_3
    move v3, v2

    .line 1044
    :goto_0
    :try_start_0
    iput-boolean v3, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mSmart:Z

    .line 1045
    iget-object v3, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mContact:Landroid/widget/TextView;

    invoke-virtual {v3, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 1046
    iget-object v3, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v3, v3, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-eqz v3, :cond_4

    iget-object v3, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v3, v3, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v3, v3, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    invoke-virtual {v3}, Ljava/lang/String;->isEmpty()Z

    move-result v3

    if-eqz v3, :cond_5

    :cond_4
    iget-object v3, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v3, v3, Lcz/acrobits/libsoftphone/event/StreamParty;->quickDialRecordId:Ljava/lang/String;

    .line 1047
    invoke-static {v3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v3

    if-nez v3, :cond_7

    .line 1049
    :cond_5
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->contactLabel:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/theme/Strings;->get(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 1050
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v3

    if-eqz v3, :cond_6

    .line 1051
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    goto :goto_1

    .line 1052
    :cond_6
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    iget-object v4, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v4, v4, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v4, " "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    .line 1053
    :goto_1
    new-instance v3, Landroid/text/SpannableString;

    invoke-direct {v3, v0}, Landroid/text/SpannableString;-><init>(Ljava/lang/CharSequence;)V

    .line 1054
    new-instance v0, Landroid/text/style/StyleSpan;

    invoke-direct {v0, v1}, Landroid/text/style/StyleSpan;-><init>(I)V

    iget-object v1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    .line 1055
    invoke-virtual {v1}, Ljava/lang/String;->length()I

    move-result v1

    .line 1054
    invoke-virtual {v3, v0, v2, v1, v2}, Landroid/text/SpannableString;->setSpan(Ljava/lang/Object;III)V

    .line 1056
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mContact:Landroid/widget/TextView;

    invoke-virtual {v0, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_2

    .line 1060
    :cond_7
    sget-object v1, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v1}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v1

    if-eqz v1, :cond_8

    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isAddressBookEnabled()Z

    move-result v1

    if-eqz v1, :cond_8

    .line 1061
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mContact:Landroid/widget/TextView;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->add_to_contacts:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_2

    .line 1063
    :cond_8
    iget-object v1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mContact:Landroid/widget/TextView;

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setVisibility(I)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    :goto_2
    if-eqz p1, :cond_9

    .line 1065
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Dict;->close()V

    :cond_9
    return-void

    :catchall_0
    move-exception v0

    if-eqz p1, :cond_a

    .line 1042
    :try_start_1
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Dict;->close()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    goto :goto_3

    :catchall_1
    move-exception p1

    invoke-virtual {v0, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_a
    :goto_3
    throw v0
.end method

.method public onBackPressed()Z
    .locals 2

    .line 587
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/keypad/T9ContactsControl;->getVisibility()I

    move-result v0

    if-nez v0, :cond_0

    .line 589
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object v0

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/keypad/T9ContactsControl;->setVisibility(I)V

    const/4 v0, 0x1

    return v0

    .line 592
    :cond_0
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onBackPressed()Z

    move-result v0

    return v0
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 158
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/HomeFragment;->onCreate(Landroid/os/Bundle;)V

    .line 160
    new-instance p1, Lcz/acrobits/softphone/contact/ContactContract$AddContact;

    invoke-direct {p1}, Lcz/acrobits/softphone/contact/ContactContract$AddContact;-><init>()V

    sget-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda6;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mAddContactLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 2

    .line 216
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->fragment_keypad:I

    const/4 v1, 0x0

    invoke-virtual {p1, v0, p2, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 217
    sget p2, Lcz/acrobits/gui/softphone/R$id;->rate:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mRateView:Landroid/widget/TextView;

    .line 218
    sget p2, Lcz/acrobits/gui/softphone/R$id;->number:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    .line 219
    sget p2, Lcz/acrobits/gui/softphone/R$id;->delete:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/widget/ImageButton;

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteButton:Lcz/acrobits/softphone/widget/ImageButton;

    .line 220
    sget p2, Lcz/acrobits/gui/softphone/R$id;->contact:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mContact:Landroid/widget/TextView;

    .line 221
    sget p2, Lcz/acrobits/gui/softphone/R$id;->country:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCountryLayout:Landroid/view/View;

    .line 223
    sget p2, Lcz/acrobits/gui/softphone/R$id;->country_name:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCountryText:Landroid/widget/TextView;

    .line 224
    sget p2, Lcz/acrobits/gui/softphone/R$id;->country_flag:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/ImageView;

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mFlagImage:Landroid/widget/ImageView;

    .line 226
    sget p2, Lcz/acrobits/gui/softphone/R$id;->call_layout:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/FrameLayout;

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallLayout:Landroid/widget/FrameLayout;

    .line 227
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call:I

    invoke-virtual {p2, v0}, Landroid/widget/FrameLayout;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/widget/ImageButton;

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButton:Lcz/acrobits/softphone/widget/ImageButton;

    .line 228
    sget p2, Lcz/acrobits/gui/softphone/R$id;->gsm_layout:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/FrameLayout;

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmLayout:Landroid/widget/FrameLayout;

    .line 229
    sget v0, Lcz/acrobits/gui/softphone/R$id;->gsm:I

    invoke-virtual {p2, v0}, Landroid/widget/FrameLayout;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/widget/ImageButton;

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmButton:Lcz/acrobits/softphone/widget/ImageButton;

    .line 230
    sget p2, Lcz/acrobits/gui/softphone/R$id;->voicemail_layout:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/RelativeLayout;

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mVoicemailLayout:Landroid/widget/RelativeLayout;

    .line 231
    sget v0, Lcz/acrobits/gui/softphone/R$id;->voicemail:I

    invoke-virtual {p2, v0}, Landroid/widget/RelativeLayout;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/widget/ImageButton;

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mVoicemailButton:Lcz/acrobits/softphone/widget/ImageButton;

    .line 233
    sget p2, Lcz/acrobits/gui/softphone/R$id;->voicemail_badge:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/widget/BadgeView;

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNewVoiceCounter:Lcz/acrobits/softphone/widget/BadgeView;

    .line 236
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object p2

    if-eqz p2, :cond_0

    .line 238
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object p2

    invoke-virtual {p2, p0}, Lcz/acrobits/softphone/keypad/T9ContactsControl;->setListener(Lcz/acrobits/softphone/keypad/T9ContactsControl$T9ContactsControlListener;)V

    .line 239
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object p2

    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    invoke-virtual {p2, v0}, Lcz/acrobits/softphone/keypad/T9ContactsControl;->setImageLoader(Lcz/acrobits/imageloader/ImageLoader;)V

    .line 243
    :cond_0
    iget-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCountryLayout:Landroid/view/View;

    const/4 v0, 0x4

    invoke-virtual {p2, v0}, Landroid/view/View;->setVisibility(I)V

    .line 245
    new-instance p2, Landroid/view/GestureDetector;

    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButtonGestureListener:Landroid/view/GestureDetector$SimpleOnGestureListener;

    invoke-direct {p2, v0, v1}, Landroid/view/GestureDetector;-><init>(Landroid/content/Context;Landroid/view/GestureDetector$OnGestureListener;)V

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButtonGestureDetector:Landroid/view/GestureDetector;

    .line 246
    new-instance p2, Landroid/view/GestureDetector;

    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmButtonGestureListener:Landroid/view/GestureDetector$SimpleOnGestureListener;

    invoke-direct {p2, v0, v1}, Landroid/view/GestureDetector;-><init>(Landroid/content/Context;Landroid/view/GestureDetector$OnGestureListener;)V

    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmButtonGestureDetector:Landroid/view/GestureDetector;

    .line 248
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p2

    const-string v0, "accessibility"

    .line 249
    invoke-virtual {p2, v0}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Landroid/view/accessibility/AccessibilityManager;

    if-eqz p2, :cond_1

    .line 252
    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$TouchExplorationStateChangeListener;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment$TouchExplorationStateChangeListener;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;Landroid/view/View;)V

    iput-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mTouchExplorationStateChangeListener:Lcz/acrobits/softphone/keypad/KeypadFragment$TouchExplorationStateChangeListener;

    .line 253
    invoke-virtual {p2, v0}, Landroid/view/accessibility/AccessibilityManager;->addTouchExplorationStateChangeListener(Landroid/view/accessibility/AccessibilityManager$TouchExplorationStateChangeListener;)Z

    :cond_1
    if-eqz p3, :cond_3

    const-string p2, "VOICEMAIL_LAYOUT_VISIBILITY"

    .line 258
    invoke-virtual {p3, p2}, Landroid/os/Bundle;->containsKey(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 259
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mVoicemailLayout:Landroid/widget/RelativeLayout;

    invoke-virtual {p3, p2}, Landroid/os/Bundle;->getInt(Ljava/lang/String;)I

    move-result p2

    invoke-virtual {v0, p2}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    :cond_2
    const-string p2, "GSM_LAYOUT_VISIBILITY"

    .line 260
    invoke-virtual {p3, p2}, Landroid/os/Bundle;->containsKey(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 261
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmLayout:Landroid/widget/FrameLayout;

    invoke-virtual {p3, p2}, Landroid/os/Bundle;->getInt(Ljava/lang/String;)I

    move-result p2

    invoke-virtual {v0, p2}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 264
    :cond_3
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->isTalkBackEnabled()Z

    move-result p2

    invoke-direct {p0, p2, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->setAccessibilityActions(ZLandroid/view/View;)V

    .line 266
    iget-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    new-instance p3, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda8;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    invoke-virtual {p2, p3}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setChangeListener(Lcz/acrobits/widget/TextWithSwKeyboardLayout$TextChangeListener;)V

    .line 268
    iget-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mContact:Landroid/widget/TextView;

    new-instance p3, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda0;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    invoke-virtual {p2, p3}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 281
    new-instance p2, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda19;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda19;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    iget-object p3, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    .line 290
    invoke-virtual {p3}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->getEditText()Landroid/widget/EditText;

    move-result-object p3

    .line 281
    invoke-static {p1, p2, p3}, Lcz/acrobits/softphone/util/Utils;->setOnKeyListenerToAll(Landroid/view/View;Landroid/view/View$OnKeyListener;Ljava/lang/Object;)V

    .line 292
    iget-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberToDial:Ljava/lang/String;

    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p2

    if-nez p2, :cond_4

    .line 293
    iget-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberInput:Lcz/acrobits/widget/TextWithSwKeyboardLayout;

    iget-object p3, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberToDial:Ljava/lang/String;

    invoke-virtual {p2, p3}, Lcz/acrobits/widget/TextWithSwKeyboardLayout;->setText(Ljava/lang/String;)V

    :cond_4
    const/4 p2, 0x0

    .line 294
    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNumberToDial:Ljava/lang/String;

    .line 295
    iget-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mVoicemailButton:Lcz/acrobits/softphone/widget/ImageButton;

    new-instance p3, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda11;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/widget/ImageButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-object p1
.end method

.method protected onDeselected()V
    .locals 2

    .line 1293
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onDeselected()V

    .line 1294
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 1295
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object v0

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/keypad/T9ContactsControl;->setVisibility(I)V

    .line 1297
    :cond_0
    sget-object v0, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    if-nez v0, :cond_1

    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isAddressBookEnabled()Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 v0, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    :goto_0
    iput-boolean v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNeedContactsPermission:Z

    return-void
.end method

.method public onDestroy()V
    .locals 0

    .line 689
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onDestroy()V

    .line 690
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->unregisterTouchExplorationStateChangeListener()V

    return-void
.end method

.method public onKeyUp(ILandroid/view/KeyEvent;)Z
    .locals 11

    const/4 v0, 0x1

    const/4 v1, 0x5

    if-eq p1, v1, :cond_2

    const/16 v1, 0x4f

    if-ne p1, v1, :cond_0

    goto :goto_0

    .line 452
    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/keypad/KeypadFragment;->handleHWInput(ILandroid/view/KeyEvent;)Z

    move-result p1

    if-eqz p1, :cond_1

    return v0

    :cond_1
    const/4 p1, 0x0

    return p1

    .line 441
    :cond_2
    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/ImageButton;->performClick()Z

    move-result p1

    if-nez p1, :cond_3

    .line 443
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide p1

    const-wide/16 v1, 0x1

    add-long v9, p1, v1

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    move-wide v1, p1

    move-wide v3, v9

    .line 444
    invoke-static/range {v1 .. v8}, Landroid/view/MotionEvent;->obtain(JJIFFI)Landroid/view/MotionEvent;

    move-result-object v1

    .line 445
    iget-object v2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {v2, v1}, Lcz/acrobits/softphone/widget/ImageButton;->dispatchTouchEvent(Landroid/view/MotionEvent;)Z

    const-wide/16 v1, 0x2

    add-long v5, p1, v1

    const/4 v7, 0x1

    const/4 v8, 0x0

    const/4 p1, 0x0

    const/4 p2, 0x0

    move v9, p1

    move v10, p2

    .line 446
    invoke-static/range {v3 .. v10}, Landroid/view/MotionEvent;->obtain(JJIFFI)Landroid/view/MotionEvent;

    move-result-object p1

    .line 447
    iget-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCallButton:Lcz/acrobits/softphone/widget/ImageButton;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/widget/ImageButton;->dispatchTouchEvent(Landroid/view/MotionEvent;)Z

    :cond_3
    return v0
.end method

.method public onNumberChanged(Ljava/lang/String;Ljava/lang/String;)V
    .locals 3

    const/4 v0, 0x0

    .line 1086
    iput-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 1087
    invoke-virtual {p1}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    .line 1088
    invoke-virtual {p0, p2, v1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->updateDeleteAndFlag(Ljava/lang/String;Z)V

    .line 1089
    sget-object p2, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mRateRunnable:Ljava/lang/Runnable;

    invoke-virtual {p2, v2}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 1090
    iput-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mRateRunnable:Ljava/lang/Runnable;

    if-nez v1, :cond_0

    .line 1093
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->matchContact()V

    .line 1094
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object p2

    .line 1095
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result v0

    const/4 v1, 0x3

    if-lt v0, v1, :cond_1

    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 1097
    new-instance v0, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda9;

    invoke-direct {v0, p0, p2, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;Ljava/lang/String;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mRateRunnable:Ljava/lang/Runnable;

    .line 1115
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mRateRunnable:Ljava/lang/Runnable;

    const-wide/16 v0, 0x7d0

    invoke-virtual {p1, p2, v0, v1}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    goto :goto_0

    .line 1120
    :cond_0
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->showRate(Ljava/lang/String;)V

    .line 1121
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mContact:Landroid/widget/TextView;

    const-string p2, ""

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 1122
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    move-result-object p1

    if-eqz p1, :cond_1

    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 1123
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object p1

    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/keypad/T9ContactsControl;->setVisibility(I)V

    :cond_1
    :goto_0
    return-void
.end method

.method public onNumberSelected(Ljava/lang/String;)V
    .locals 1

    .line 1242
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->fillNumber(Ljava/lang/String;)V

    .line 1243
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 1244
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getT9ContactsControl()Lcz/acrobits/softphone/keypad/T9ContactsControl;

    move-result-object p1

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/keypad/T9ContactsControl;->setVisibility(I)V

    :cond_0
    return-void
.end method

.method public onResume()V
    .locals 2

    .line 180
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onResume()V

    .line 181
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    .line 183
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->setupGsmButton()V

    if-eqz v0, :cond_0

    .line 188
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getVoicemail(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/Voicemail$Record;

    move-result-object v1

    .line 189
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->setupVoicemailButtonForAccount(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/Voicemail$Record;)V

    goto :goto_0

    .line 193
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mVoicemailLayout:Landroid/widget/RelativeLayout;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 196
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->isSelected()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 198
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->refreshContacts()V

    .line 199
    iget-boolean v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNeedContactsPermission:Z

    if-eqz v0, :cond_1

    sget-object v0, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 v0, 0x0

    .line 201
    iput-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 202
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->matchContact()V

    :cond_1
    return-void
.end method

.method public onSaveInstanceState(Landroid/os/Bundle;)V
    .locals 2

    .line 1266
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/HomeFragment;->onSaveInstanceState(Landroid/os/Bundle;)V

    .line 1267
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mVoicemailLayout:Landroid/widget/RelativeLayout;

    invoke-virtual {v0}, Landroid/widget/RelativeLayout;->getVisibility()I

    move-result v0

    const-string v1, "VOICEMAIL_LAYOUT_VISIBILITY"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 1268
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mGsmLayout:Landroid/widget/FrameLayout;

    invoke-virtual {v0}, Landroid/widget/FrameLayout;->getVisibility()I

    move-result v0

    const-string v1, "GSM_LAYOUT_VISIBILITY"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    return-void
.end method

.method protected onSelected()V
    .locals 1

    .line 1252
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onSelected()V

    .line 1253
    invoke-direct {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->refreshContacts()V

    .line 1254
    iget-boolean v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNeedContactsPermission:Z

    if-eqz v0, :cond_0

    sget-object v0, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    .line 1256
    iput-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 1257
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->matchContact()V

    :cond_0
    return-void
.end method

.method public onVoicemail(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/Voicemail$Record;)V
    .locals 0

    .line 150
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/keypad/KeypadFragment;->setupVoicemailButtonForAccount(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/Voicemail$Record;)V

    return-void
.end method

.method public setDigitButtonsListener(Landroid/view/ViewGroup;)V
    .locals 6

    .line 697
    invoke-virtual {p1}, Landroid/view/ViewGroup;->getChildCount()I

    move-result v0

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_3

    .line 699
    invoke-virtual {p1, v1}, Landroid/view/ViewGroup;->getChildAt(I)Landroid/view/View;

    move-result-object v2

    .line 700
    instance-of v3, v2, Lcz/acrobits/softphone/widget/ImageButton;

    if-eqz v3, :cond_1

    .line 702
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->isTalkBackEnabled()Z

    move-result v3

    if-eqz v3, :cond_0

    .line 704
    new-instance v3, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/keypad/KeypadFragment$TalkBackKeyGestureDetector;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;)V

    .line 705
    sget-object v4, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate;->Companion:Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$Companion;

    invoke-virtual {v4, v2, v3}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$Companion;->delegate(Landroid/view/View;Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate;)V

    goto :goto_1

    .line 709
    :cond_0
    sget-object v3, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate;->Companion:Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$Companion;

    invoke-virtual {v3, v2}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$Companion;->clearDelegate(Landroid/view/View;)V

    .line 710
    new-instance v3, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getDigitFromButton(Landroid/view/View;)C

    move-result v4

    invoke-direct {v3, p0, v4}, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;C)V

    .line 711
    new-instance v4, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;

    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v5

    invoke-direct {v4, p0, v5, v3}, Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureDetector;-><init>(Lcz/acrobits/softphone/keypad/KeypadFragment;Landroid/content/Context;Lcz/acrobits/softphone/keypad/KeypadFragment$KeyGestureListener;)V

    .line 712
    invoke-virtual {v2, v4}, Landroid/view/View;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    goto :goto_1

    .line 715
    :cond_1
    instance-of v3, v2, Landroid/view/ViewGroup;

    if-eqz v3, :cond_2

    .line 716
    check-cast v2, Landroid/view/ViewGroup;

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/keypad/KeypadFragment;->setDigitButtonsListener(Landroid/view/ViewGroup;)V

    :cond_2
    :goto_1
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_3
    return-void
.end method

.method public setupVoicemailButtonForAccount(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/Voicemail$Record;)V
    .locals 4

    .line 610
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mVoicemailButton:Lcz/acrobits/softphone/widget/ImageButton;

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x0

    .line 617
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    if-eqz p1, :cond_1

    const-string v0, "voiceMailNumber"

    .line 619
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 620
    :cond_1
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    const/4 v0, 0x0

    if-eqz p2, :cond_2

    .line 627
    iget v1, p2, Lcz/acrobits/libsoftphone/data/Voicemail$Record;->newMessages:I

    .line 628
    iget-boolean p2, p2, Lcz/acrobits/libsoftphone/data/Voicemail$Record;->messagesWaiting:Z

    goto :goto_0

    :cond_2
    move p2, v0

    move v1, p2

    .line 631
    :goto_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v2

    iget-object v2, v2, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->voiceMailButtonAlwaysVisible:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/Boolean;

    invoke-virtual {v2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v2

    const/16 v3, 0x8

    if-nez v2, :cond_4

    if-eqz p1, :cond_3

    if-eqz p2, :cond_3

    goto :goto_1

    .line 646
    :cond_3
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mVoicemailLayout:Landroid/widget/RelativeLayout;

    invoke-virtual {p1, v3}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    goto :goto_3

    .line 633
    :cond_4
    :goto_1
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNewVoiceCounter:Lcz/acrobits/softphone/widget/BadgeView;

    if-eqz p2, :cond_5

    move v3, v0

    :cond_5
    invoke-virtual {p1, v3}, Lcz/acrobits/softphone/widget/BadgeView;->setVisibility(I)V

    .line 634
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNewVoiceCounter:Lcz/acrobits/softphone/widget/BadgeView;

    if-lez v1, :cond_6

    .line 635
    invoke-static {v1}, Ljava/lang/Integer;->toString(I)Ljava/lang/String;

    move-result-object p2

    goto :goto_2

    .line 636
    :cond_6
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/KeypadFragment;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v1, Lcz/acrobits/gui/softphone/R$string;->btn_voicemail:I

    invoke-virtual {p2, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p2

    .line 634
    :goto_2
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/BadgeView;->setText(Ljava/lang/CharSequence;)V

    .line 639
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mNewVoiceCounter:Lcz/acrobits/softphone/widget/BadgeView;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->hideOutlineProvider(Landroid/view/View;)V

    .line 642
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mVoicemailLayout:Landroid/widget/RelativeLayout;

    invoke-virtual {p1, v0}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    :goto_3
    return-void
.end method

.method protected showRate(Ljava/lang/String;)V
    .locals 1

    if-nez p1, :cond_0

    .line 1073
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mRateView:Landroid/widget/TextView;

    const/4 v0, 0x4

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    goto :goto_0

    .line 1076
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mRateView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 1077
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mRateView:Landroid/widget/TextView;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method public unregisterTouchExplorationStateChangeListener()V
    .locals 2

    .line 1326
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "accessibility"

    .line 1327
    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/view/accessibility/AccessibilityManager;

    if-eqz v0, :cond_0

    .line 1329
    iget-object v1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mTouchExplorationStateChangeListener:Lcz/acrobits/softphone/keypad/KeypadFragment$TouchExplorationStateChangeListener;

    invoke-virtual {v0, v1}, Landroid/view/accessibility/AccessibilityManager;->removeTouchExplorationStateChangeListener(Landroid/view/accessibility/AccessibilityManager$TouchExplorationStateChangeListener;)Z

    :cond_0
    return-void
.end method

.method protected updateDeleteAndFlag(Ljava/lang/String;Z)V
    .locals 4

    .line 1208
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x4

    if-eqz v0, :cond_0

    .line 1209
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCountryLayout:Landroid/view/View;

    invoke-virtual {p1, v2}, Landroid/view/View;->setVisibility(I)V

    goto :goto_1

    .line 1212
    :cond_0
    invoke-static {p1}, Lcz/acrobits/softphone/util/Utils;->getSmartContactDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    .line 1213
    iget-object v3, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCountryText:Landroid/widget/TextView;

    invoke-static {p1}, Lcz/acrobits/softphone/util/Utils;->getCountryCode(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v3, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    if-eqz v0, :cond_1

    .line 1216
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mFlagImage:Landroid/widget/ImageView;

    invoke-virtual {p1, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 1217
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mFlagImage:Landroid/widget/ImageView;

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    goto :goto_0

    .line 1220
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mFlagImage:Landroid/widget/ImageView;

    invoke-virtual {p1, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 1222
    :goto_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->noFlags:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-nez p1, :cond_2

    .line 1223
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mCountryLayout:Landroid/view/View;

    invoke-virtual {p1, v1}, Landroid/view/View;->setVisibility(I)V

    .line 1226
    :cond_2
    :goto_1
    iget-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment;->mDeleteButton:Lcz/acrobits/softphone/widget/ImageButton;

    if-eqz p2, :cond_3

    move v1, v2

    :cond_3
    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/widget/ImageButton;->setVisibility(I)V

    return-void
.end method
