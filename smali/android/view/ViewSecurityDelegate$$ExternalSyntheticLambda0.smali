.class public final synthetic Landroid/view/ViewSecurityDelegate$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Supplier;


# instance fields
.field public final synthetic f$0:Landroid/view/ViewSecurityDelegate;

.field public final synthetic f$1:Landroid/content/Context;

.field public final synthetic f$2:Landroid/view/MotionEvent;


# direct methods
.method public synthetic constructor <init>(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;Landroid/view/MotionEvent;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Landroid/view/ViewSecurityDelegate$$ExternalSyntheticLambda0;->f$0:Landroid/view/ViewSecurityDelegate;

    iput-object p2, p0, Landroid/view/ViewSecurityDelegate$$ExternalSyntheticLambda0;->f$1:Landroid/content/Context;

    iput-object p3, p0, Landroid/view/ViewSecurityDelegate$$ExternalSyntheticLambda0;->f$2:Landroid/view/MotionEvent;

    return-void
.end method


# virtual methods
.method public final get()Ljava/lang/Object;
    .locals 3

    iget-object v0, p0, Landroid/view/ViewSecurityDelegate$$ExternalSyntheticLambda0;->f$0:Landroid/view/ViewSecurityDelegate;

    iget-object v1, p0, Landroid/view/ViewSecurityDelegate$$ExternalSyntheticLambda0;->f$1:Landroid/content/Context;

    iget-object v2, p0, Landroid/view/ViewSecurityDelegate$$ExternalSyntheticLambda0;->f$2:Landroid/view/MotionEvent;

    invoke-static {v0, v1, v2}, Landroid/view/ViewSecurityDelegate$-CC;->lambda$isMotionEventSecure$0(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;Landroid/view/MotionEvent;)Ljava/lang/Boolean;

    move-result-object v0

    return-object v0
.end method
