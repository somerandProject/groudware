.class public Lcz/acrobits/util/FullScreenFragment;
.super Landroidx/fragment/app/DialogFragment;
.source "FullScreenFragment.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;,
        Lcz/acrobits/util/FullScreenFragment$FullScreenCallback;
    }
.end annotation


# static fields
.field private static final ROTATION_0:I = 0x0

.field private static final ROTATION_180:I = 0xb4

.field private static final ROTATION_270:I = 0x10e

.field private static final ROTATION_90:I = 0x5a


# instance fields
.field private mCallback:Lcz/acrobits/util/FullScreenFragment$FullScreenCallback;

.field private mContentView:Landroid/view/View;

.field private mInterface:Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;

.field private mOrientationListener:Landroid/view/OrientationEventListener;

.field private mRotateAnimation:Landroidx/transition/TransitionSet;


# direct methods
.method static bridge synthetic -$$Nest$fgetmOrientationListener(Lcz/acrobits/util/FullScreenFragment;)Landroid/view/OrientationEventListener;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/util/FullScreenFragment;->mOrientationListener:Landroid/view/OrientationEventListener;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmCallback(Lcz/acrobits/util/FullScreenFragment;Lcz/acrobits/util/FullScreenFragment$FullScreenCallback;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mCallback:Lcz/acrobits/util/FullScreenFragment$FullScreenCallback;

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmOrientationListener(Lcz/acrobits/util/FullScreenFragment;Landroid/view/OrientationEventListener;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mOrientationListener:Landroid/view/OrientationEventListener;

    return-void
.end method

.method static bridge synthetic -$$Nest$mgetScreenPositioning(Lcz/acrobits/util/FullScreenFragment;I)I
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/util/FullScreenFragment;->getScreenPositioning(I)I

    move-result p0

    return p0
.end method

.method static bridge synthetic -$$Nest$mrotateScreen(Lcz/acrobits/util/FullScreenFragment;IIIIIII)V
    .locals 0

    invoke-direct/range {p0 .. p7}, Lcz/acrobits/util/FullScreenFragment;->rotateScreen(IIIIIII)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mshow(Lcz/acrobits/util/FullScreenFragment;Landroid/view/View;Landroidx/fragment/app/FragmentManager;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/util/FullScreenFragment;->show(Landroid/view/View;Landroidx/fragment/app/FragmentManager;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 5

    .line 56
    invoke-direct {p0}, Landroidx/fragment/app/DialogFragment;-><init>()V

    .line 57
    new-instance v0, Lcz/acrobits/util/FullScreenFragment$1;

    invoke-direct {v0, p0}, Lcz/acrobits/util/FullScreenFragment$1;-><init>(Lcz/acrobits/util/FullScreenFragment;)V

    iput-object v0, p0, Lcz/acrobits/util/FullScreenFragment;->mInterface:Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;

    .line 85
    new-instance v0, Landroidx/transition/TransitionSet;

    invoke-direct {v0}, Landroidx/transition/TransitionSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/util/FullScreenFragment;->mRotateAnimation:Landroidx/transition/TransitionSet;

    .line 86
    new-instance v0, Landroidx/transition/ChangeTransform;

    invoke-direct {v0}, Landroidx/transition/ChangeTransform;-><init>()V

    .line 87
    new-instance v1, Landroidx/transition/ChangeBounds;

    invoke-direct {v1}, Landroidx/transition/ChangeBounds;-><init>()V

    .line 88
    new-instance v2, Landroidx/transition/Fade;

    invoke-direct {v2}, Landroidx/transition/Fade;-><init>()V

    const-wide/16 v3, 0x15e

    .line 89
    invoke-virtual {v0, v3, v4}, Landroidx/transition/ChangeTransform;->setDuration(J)Landroidx/transition/Transition;

    .line 90
    invoke-virtual {v1, v3, v4}, Landroidx/transition/ChangeBounds;->setDuration(J)Landroidx/transition/Transition;

    const-wide/16 v3, 0x1f4

    .line 91
    invoke-virtual {v2, v3, v4}, Landroidx/transition/Fade;->setDuration(J)Landroidx/transition/Transition;

    .line 92
    iget-object v3, p0, Lcz/acrobits/util/FullScreenFragment;->mRotateAnimation:Landroidx/transition/TransitionSet;

    const/4 v4, 0x0

    invoke-virtual {v3, v4}, Landroidx/transition/TransitionSet;->setOrdering(I)Landroidx/transition/TransitionSet;

    .line 93
    iget-object v3, p0, Lcz/acrobits/util/FullScreenFragment;->mRotateAnimation:Landroidx/transition/TransitionSet;

    invoke-virtual {v3, v0}, Landroidx/transition/TransitionSet;->addTransition(Landroidx/transition/Transition;)Landroidx/transition/TransitionSet;

    .line 94
    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment;->mRotateAnimation:Landroidx/transition/TransitionSet;

    invoke-virtual {v0, v1}, Landroidx/transition/TransitionSet;->addTransition(Landroidx/transition/Transition;)Landroidx/transition/TransitionSet;

    .line 95
    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment;->mRotateAnimation:Landroidx/transition/TransitionSet;

    invoke-virtual {v0, v2}, Landroidx/transition/TransitionSet;->addTransition(Landroidx/transition/Transition;)Landroidx/transition/TransitionSet;

    .line 96
    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment;->mRotateAnimation:Landroidx/transition/TransitionSet;

    new-instance v1, Landroid/view/animation/AccelerateInterpolator;

    invoke-direct {v1}, Landroid/view/animation/AccelerateInterpolator;-><init>()V

    invoke-virtual {v0, v1}, Landroidx/transition/TransitionSet;->setInterpolator(Landroid/animation/TimeInterpolator;)Landroidx/transition/TransitionSet;

    return-void
.end method

.method public static getFullScreen()Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;
    .locals 1

    .line 103
    new-instance v0, Lcz/acrobits/util/FullScreenFragment;

    invoke-direct {v0}, Lcz/acrobits/util/FullScreenFragment;-><init>()V

    iget-object v0, v0, Lcz/acrobits/util/FullScreenFragment;->mInterface:Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;

    return-object v0
.end method

.method private getScreenPositioning(I)I
    .locals 2

    const/16 v0, 0x13b

    if-ge p1, v0, :cond_3

    const/16 v0, 0x2d

    if-ge p1, v0, :cond_0

    goto :goto_0

    :cond_0
    const/16 v1, 0x87

    if-lt p1, v0, :cond_1

    if-ge p1, v1, :cond_1

    const/16 p1, 0xb4

    return p1

    :cond_1
    if-lt p1, v1, :cond_2

    const/16 v0, 0xe1

    if-ge p1, v0, :cond_2

    const/16 p1, 0x10e

    return p1

    :cond_2
    const/4 p1, 0x0

    return p1

    :cond_3
    :goto_0
    const/16 p1, 0x5a

    return p1
.end method

.method private rotateScreen(IIIIIII)V
    .locals 6

    .line 283
    invoke-virtual {p0}, Lcz/acrobits/util/FullScreenFragment;->getView()Landroid/view/View;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 287
    :cond_0
    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    invoke-virtual {v0}, Landroid/view/View;->getRotation()F

    move-result v0

    float-to-int v0, v0

    const/16 v1, -0x5a

    const/16 v2, 0x10e

    const/4 v3, 0x0

    const/16 v4, 0xb4

    const/16 v5, 0x5a

    if-eq v0, v1, :cond_4

    if-eqz v0, :cond_3

    if-eq v0, v5, :cond_2

    if-eq v0, v4, :cond_1

    goto :goto_0

    :cond_1
    move v0, v2

    goto :goto_1

    :cond_2
    :goto_0
    move v0, v3

    goto :goto_1

    :cond_3
    move v0, v5

    goto :goto_1

    :cond_4
    move v0, v4

    :goto_1
    if-ne v0, p1, :cond_5

    return-void

    .line 299
    :cond_5
    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    const/4 v1, 0x4

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 301
    :try_start_0
    invoke-virtual {p0}, Lcz/acrobits/util/FullScreenFragment;->getView()Landroid/view/View;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$id;->fullscreen_root:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/view/ViewGroup;

    iget-object v1, p0, Lcz/acrobits/util/FullScreenFragment;->mRotateAnimation:Landroidx/transition/TransitionSet;

    invoke-static {v0, v1}, Landroidx/transition/TransitionManager;->beginDelayedTransition(Landroid/view/ViewGroup;Landroidx/transition/Transition;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    if-eqz p1, :cond_9

    if-eq p1, v5, :cond_8

    if-eq p1, v4, :cond_7

    if-eq p1, v2, :cond_6

    goto/16 :goto_2

    .line 330
    :cond_6
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    const/high16 p4, 0x43340000    # 180.0f

    invoke-virtual {p1, p4}, Landroid/view/View;->setRotation(F)V

    .line 331
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    neg-int p4, p6

    int-to-float p4, p4

    invoke-virtual {p1, p4}, Landroid/view/View;->setTranslationX(F)V

    .line 332
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    neg-int p4, p7

    int-to-float p4, p4

    invoke-virtual {p1, p4}, Landroid/view/View;->setTranslationY(F)V

    .line 333
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iput p3, p1, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 334
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iput p2, p1, Landroid/view/ViewGroup$LayoutParams;->width:I

    goto :goto_2

    .line 322
    :cond_7
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    const/high16 p6, -0x3d4c0000    # -90.0f

    invoke-virtual {p1, p6}, Landroid/view/View;->setRotation(F)V

    .line 323
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    int-to-float p4, p4

    invoke-virtual {p1, p4}, Landroid/view/View;->setTranslationX(F)V

    .line 324
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    int-to-float p4, p5

    invoke-virtual {p1, p4}, Landroid/view/View;->setTranslationY(F)V

    .line 325
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iput p2, p1, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 326
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iput p3, p1, Landroid/view/ViewGroup$LayoutParams;->width:I

    goto :goto_2

    .line 314
    :cond_8
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    const/4 p4, 0x0

    invoke-virtual {p1, p4}, Landroid/view/View;->setRotation(F)V

    .line 315
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    int-to-float p4, p6

    invoke-virtual {p1, p4}, Landroid/view/View;->setTranslationX(F)V

    .line 316
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    int-to-float p4, p7

    invoke-virtual {p1, p4}, Landroid/view/View;->setTranslationY(F)V

    .line 317
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iput p3, p1, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 318
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iput p2, p1, Landroid/view/ViewGroup$LayoutParams;->width:I

    goto :goto_2

    .line 306
    :cond_9
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    const/high16 p6, 0x42b40000    # 90.0f

    invoke-virtual {p1, p6}, Landroid/view/View;->setRotation(F)V

    .line 307
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    int-to-float p4, p4

    invoke-virtual {p1, p4}, Landroid/view/View;->setTranslationX(F)V

    .line 308
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    int-to-float p4, p5

    invoke-virtual {p1, p4}, Landroid/view/View;->setTranslationY(F)V

    .line 309
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iput p2, p1, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 310
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iput p3, p1, Landroid/view/ViewGroup$LayoutParams;->width:I

    .line 337
    :goto_2
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->requestLayout()V

    .line 338
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    invoke-virtual {p1, v3}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method private show(Landroid/view/View;Landroidx/fragment/app/FragmentManager;)V
    .locals 0

    .line 178
    iput-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    .line 179
    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-super {p0, p2, p1}, Landroidx/fragment/app/DialogFragment;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public onCreateDialog(Landroid/os/Bundle;)Landroid/app/Dialog;
    .locals 2

    .line 112
    invoke-super {p0, p1}, Landroidx/fragment/app/DialogFragment;->onCreateDialog(Landroid/os/Bundle;)Landroid/app/Dialog;

    move-result-object p1

    .line 113
    invoke-virtual {p1}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object v0

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Landroid/view/Window;->requestFeature(I)Z

    return-object p1
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 2

    .line 188
    sget p3, Lcz/acrobits/gui/R$layout;->dialog_fullscreen:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 189
    sget p2, Lcz/acrobits/gui/R$id;->fullscreen_content:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/FrameLayout;

    .line 190
    iget-object p3, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    new-instance v0, Landroid/widget/FrameLayout$LayoutParams;

    const/4 v1, -0x1

    invoke-direct {v0, v1, v1}, Landroid/widget/FrameLayout$LayoutParams;-><init>(II)V

    invoke-virtual {p2, p3, v0}, Landroid/widget/FrameLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 192
    invoke-virtual {p1}, Landroid/view/View;->getViewTreeObserver()Landroid/view/ViewTreeObserver;

    move-result-object p2

    new-instance p3, Lcz/acrobits/util/FullScreenFragment$2;

    invoke-direct {p3, p0, p1}, Lcz/acrobits/util/FullScreenFragment$2;-><init>(Lcz/acrobits/util/FullScreenFragment;Landroid/view/View;)V

    invoke-virtual {p2, p3}, Landroid/view/ViewTreeObserver;->addOnGlobalLayoutListener(Landroid/view/ViewTreeObserver$OnGlobalLayoutListener;)V

    return-object p1
.end method

.method public onDestroy()V
    .locals 1

    .line 346
    invoke-super {p0}, Landroidx/fragment/app/DialogFragment;->onDestroy()V

    const/4 v0, 0x0

    .line 347
    iput-object v0, p0, Lcz/acrobits/util/FullScreenFragment;->mContentView:Landroid/view/View;

    .line 349
    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment;->mOrientationListener:Landroid/view/OrientationEventListener;

    if-eqz v0, :cond_0

    .line 350
    invoke-virtual {v0}, Landroid/view/OrientationEventListener;->disable()V

    :cond_0
    return-void
.end method

.method public onStart()V
    .locals 4

    .line 122
    invoke-super {p0}, Landroidx/fragment/app/DialogFragment;->onStart()V

    .line 124
    invoke-virtual {p0}, Lcz/acrobits/util/FullScreenFragment;->getDialog()Landroid/app/Dialog;

    move-result-object v0

    .line 125
    invoke-virtual {v0}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object v1

    const/4 v2, -0x1

    invoke-virtual {v1, v2, v2}, Landroid/view/Window;->setLayout(II)V

    .line 126
    invoke-virtual {v0}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object v1

    new-instance v2, Landroid/graphics/drawable/ColorDrawable;

    const/high16 v3, -0x1000000

    invoke-direct {v2, v3}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    invoke-virtual {v1, v2}, Landroid/view/Window;->setBackgroundDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 128
    invoke-virtual {v0}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object v1

    const v2, 0x1000600

    invoke-virtual {v1, v2}, Landroid/view/Window;->addFlags(I)V

    .line 133
    invoke-virtual {v0}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object v0

    invoke-virtual {v0}, Landroid/view/Window;->getDecorView()Landroid/view/View;

    move-result-object v0

    const/16 v1, 0x1706

    invoke-virtual {v0, v1}, Landroid/view/View;->setSystemUiVisibility(I)V

    return-void
.end method

.method public onStop()V
    .locals 2

    .line 147
    invoke-super {p0}, Landroidx/fragment/app/DialogFragment;->onStop()V

    .line 149
    invoke-virtual {p0}, Lcz/acrobits/util/FullScreenFragment;->getDialog()Landroid/app/Dialog;

    move-result-object v0

    invoke-virtual {v0}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object v0

    const/16 v1, 0x600

    invoke-virtual {v0, v1}, Landroid/view/Window;->clearFlags(I)V

    .line 150
    invoke-virtual {p0}, Lcz/acrobits/util/FullScreenFragment;->getDialog()Landroid/app/Dialog;

    move-result-object v0

    invoke-virtual {v0}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object v0

    invoke-virtual {v0}, Landroid/view/Window;->getDecorView()Landroid/view/View;

    move-result-object v0

    const/4 v1, 0x0

    .line 151
    invoke-virtual {v0, v1}, Landroid/view/View;->setSystemUiVisibility(I)V

    return-void
.end method

.method public onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
    .locals 0

    .line 252
    invoke-super {p0, p1, p2}, Landroidx/fragment/app/DialogFragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V

    .line 253
    iget-object p1, p0, Lcz/acrobits/util/FullScreenFragment;->mCallback:Lcz/acrobits/util/FullScreenFragment$FullScreenCallback;

    if-eqz p1, :cond_0

    .line 254
    invoke-interface {p1}, Lcz/acrobits/util/FullScreenFragment$FullScreenCallback;->onFullScreenReady()V

    :cond_0
    return-void
.end method

.method public show(Landroidx/fragment/app/FragmentTransaction;Ljava/lang/String;)I
    .locals 0

    const/4 p1, -0x1

    return p1
.end method

.method public show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V
    .locals 0

    return-void
.end method

.method public showNow(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V
    .locals 0

    return-void
.end method
