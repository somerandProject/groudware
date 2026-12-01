.class Lcz/acrobits/softphone/keypad/KeypadFragment$TouchExplorationStateChangeListener;
.super Ljava/lang/Object;
.source "KeypadFragment.java"

# interfaces
.implements Landroid/view/accessibility/AccessibilityManager$TouchExplorationStateChangeListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/keypad/KeypadFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = "TouchExplorationStateChangeListener"
.end annotation


# instance fields
.field private final mView:Landroid/view/View;

.field final synthetic this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/keypad/KeypadFragment;Landroid/view/View;)V
    .locals 0

    .line 1309
    iput-object p1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TouchExplorationStateChangeListener;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 1310
    iput-object p2, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TouchExplorationStateChangeListener;->mView:Landroid/view/View;

    return-void
.end method


# virtual methods
.method public onTouchExplorationStateChanged(Z)V
    .locals 2

    .line 1318
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TouchExplorationStateChangeListener;->this$0:Lcz/acrobits/softphone/keypad/KeypadFragment;

    iget-object v1, p0, Lcz/acrobits/softphone/keypad/KeypadFragment$TouchExplorationStateChangeListener;->mView:Landroid/view/View;

    invoke-static {v0, p1, v1}, Lcz/acrobits/softphone/keypad/KeypadFragment;->-$$Nest$msetAccessibilityActions(Lcz/acrobits/softphone/keypad/KeypadFragment;ZLandroid/view/View;)V

    return-void
.end method
