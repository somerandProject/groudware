.class public abstract Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate;
.super Landroidx/core/view/AccessibilityDelegateCompat;
.source "DialPadKeyAccessibilityDelegate.kt"

# interfaces
.implements Landroid/view/View$OnHoverListener;
.implements Landroid/view/View$OnClickListener;
.implements Landroid/view/View$OnLongClickListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$Companion;,
        Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;,
        Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDialPadKeyAccessibilityDelegate.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DialPadKeyAccessibilityDelegate.kt\ncz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,130:1\n1#2:131\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0004\u0008&\u0018\u0000 \u00162\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u0004:\u0003\u0016\u0017\u0018B\u0005\u00a2\u0006\u0002\u0010\u0005J\u0010\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\tH&J\u001c\u0010\n\u001a\u00020\u000b2\u0008\u0010\u000c\u001a\u0004\u0018\u00010\t2\u0008\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0016J\u0018\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\t2\u0006\u0010\r\u001a\u00020\u0012H\u0016J\u0018\u0010\u0013\u001a\u00020\u00102\u0006\u0010\u0008\u001a\u00020\t2\u0006\u0010\u0014\u001a\u00020\u0015H\u0002\u00a8\u0006\u0019"
    }
    d2 = {
        "Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate;",
        "Landroidx/core/view/AccessibilityDelegateCompat;",
        "Landroid/view/View$OnHoverListener;",
        "Landroid/view/View$OnClickListener;",
        "Landroid/view/View$OnLongClickListener;",
        "()V",
        "getKeyData",
        "Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;",
        "view",
        "Landroid/view/View;",
        "onHover",
        "",
        "v",
        "event",
        "Landroid/view/MotionEvent;",
        "onInitializeAccessibilityEvent",
        "",
        "host",
        "Landroid/view/accessibility/AccessibilityEvent;",
        "sendAnnouncement",
        "announcement",
        "",
        "Companion",
        "DialPadKeyData",
        "LongClickData",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final Companion:Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$Companion;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate;->Companion:Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Landroidx/core/view/AccessibilityDelegateCompat;-><init>()V

    return-void
.end method

.method private final sendAnnouncement(Landroid/view/View;Ljava/lang/String;)V
    .locals 1

    const/16 v0, 0x4000

    .line 100
    invoke-static {v0}, Landroid/view/accessibility/AccessibilityEvent;->obtain(I)Landroid/view/accessibility/AccessibilityEvent;

    move-result-object v0

    .line 101
    check-cast p2, Ljava/lang/CharSequence;

    invoke-virtual {v0, p2}, Landroid/view/accessibility/AccessibilityEvent;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 103
    invoke-virtual {p1}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object p2

    invoke-interface {p2, p1, v0}, Landroid/view/ViewParent;->requestSendAccessibilityEvent(Landroid/view/View;Landroid/view/accessibility/AccessibilityEvent;)Z

    return-void
.end method


# virtual methods
.method public abstract getKeyData(Landroid/view/View;)Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;
.end method

.method public onHover(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 3

    const/4 v0, 0x0

    if-eqz p2, :cond_0

    .line 84
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getAction()I

    move-result v1

    const/16 v2, 0xa

    if-ne v1, v2, :cond_0

    const/4 v1, 0x1

    goto :goto_0

    :cond_0
    move v1, v0

    :goto_0
    if-eqz v1, :cond_1

    if-eqz p1, :cond_1

    .line 87
    new-instance v1, Landroid/graphics/Rect;

    invoke-direct {v1}, Landroid/graphics/Rect;-><init>()V

    invoke-virtual {p1, v1}, Landroid/view/View;->getGlobalVisibleRect(Landroid/graphics/Rect;)Z

    .line 89
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawX()F

    move-result v2

    float-to-int v2, v2

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawY()F

    move-result p2

    float-to-int p2, p2

    invoke-virtual {v1, v2, p2}, Landroid/graphics/Rect;->contains(II)Z

    move-result p2

    if-eqz p2, :cond_1

    .line 90
    invoke-virtual {p1}, Landroid/view/View;->performClick()Z

    :cond_1
    return v0
.end method

.method public onInitializeAccessibilityEvent(Landroid/view/View;Landroid/view/accessibility/AccessibilityEvent;)V
    .locals 4

    const-string v0, "host"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "event"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 41
    invoke-super {p0, p1, p2}, Landroidx/core/view/AccessibilityDelegateCompat;->onInitializeAccessibilityEvent(Landroid/view/View;Landroid/view/accessibility/AccessibilityEvent;)V

    .line 46
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate;->getKeyData(Landroid/view/View;)Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;

    move-result-object v0

    .line 48
    invoke-virtual {p2}, Landroid/view/accessibility/AccessibilityEvent;->getEventType()I

    move-result v1

    const/4 v2, 0x1

    if-eq v1, v2, :cond_4

    const/4 v3, 0x2

    if-eq v1, v3, :cond_3

    const v3, 0x8000

    if-eq v1, v3, :cond_0

    goto :goto_2

    .line 52
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->getContentDescription()Ljava/lang/String;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {p2, v1}, Landroid/view/accessibility/AccessibilityEvent;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 56
    invoke-virtual {v0}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->getLongClick()Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;

    move-result-object p2

    .line 58
    move-object v0, p0

    check-cast v0, Landroid/view/View$OnClickListener;

    invoke-virtual {p1, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 59
    move-object v0, p0

    check-cast v0, Landroid/view/View$OnLongClickListener;

    invoke-virtual {p1, v0}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 60
    move-object v0, p0

    check-cast v0, Landroid/view/View$OnHoverListener;

    invoke-virtual {p1, v0}, Landroid/view/View;->setOnHoverListener(Landroid/view/View$OnHoverListener;)V

    .line 64
    sget-object v0, Landroidx/core/view/accessibility/AccessibilityNodeInfoCompat$AccessibilityActionCompat;->ACTION_LONG_CLICK:Landroidx/core/view/accessibility/AccessibilityNodeInfoCompat$AccessibilityActionCompat;

    const/4 v1, 0x0

    if-eqz p2, :cond_1

    .line 65
    invoke-virtual {p2}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;->getDescription()Ljava/lang/String;

    move-result-object v3

    goto :goto_0

    :cond_1
    move-object v3, v1

    :goto_0
    check-cast v3, Ljava/lang/CharSequence;

    .line 62
    invoke-static {p1, v0, v3, v1}, Landroidx/core/view/ViewCompat;->replaceAccessibilityAction(Landroid/view/View;Landroidx/core/view/accessibility/AccessibilityNodeInfoCompat$AccessibilityActionCompat;Ljava/lang/CharSequence;Landroidx/core/view/accessibility/AccessibilityViewCommand;)V

    if-eqz p2, :cond_2

    goto :goto_1

    :cond_2
    const/4 v2, 0x0

    .line 68
    :goto_1
    invoke-virtual {p1, v2}, Landroid/view/View;->setLongClickable(Z)V

    goto :goto_2

    .line 74
    :cond_3
    invoke-virtual {v0}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->getLongClick()Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;

    move-result-object p2

    if-eqz p2, :cond_5

    invoke-virtual {p2}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$LongClickData;->getAnnouncement()Ljava/lang/String;

    move-result-object p2

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate;->sendAnnouncement(Landroid/view/View;Ljava/lang/String;)V

    goto :goto_2

    .line 72
    :cond_4
    invoke-virtual {v0}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate$DialPadKeyData;->getKeyAnnouncement()Ljava/lang/String;

    move-result-object p2

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/keypad/DialPadKeyAccessibilityDelegate;->sendAnnouncement(Landroid/view/View;Ljava/lang/String;)V

    :cond_5
    :goto_2
    return-void
.end method
