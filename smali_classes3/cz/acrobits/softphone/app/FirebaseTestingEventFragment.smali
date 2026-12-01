.class public Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;
.super Landroidx/fragment/app/DialogFragment;
.source "FirebaseTestingEventFragment.java"


# instance fields
.field private final firebaseTracking:Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;

.field mBtn:Landroid/widget/Button;

.field mContainer:Landroid/widget/LinearLayout;

.field mLabelDisabled:Landroid/widget/TextView;

.field mLabelEnabled:Landroid/widget/TextView;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 39
    invoke-direct {p0}, Landroidx/fragment/app/DialogFragment;-><init>()V

    .line 24
    new-instance v0, Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;

    invoke-direct {v0}, Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->firebaseTracking:Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;

    return-void
.end method

.method private analyticsDisabled()V
    .locals 2

    .line 85
    iget-object v0, p0, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->mLabelEnabled:Landroid/widget/TextView;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 86
    iget-object v0, p0, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->mContainer:Landroid/widget/LinearLayout;

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setVisibility(I)V

    return-void
.end method

.method private analyticsEnabled()V
    .locals 2

    .line 77
    iget-object v0, p0, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->mBtn:Landroid/widget/Button;

    new-instance v1, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;)V

    invoke-virtual {v0, v1}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 78
    iget-object v0, p0, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->mLabelDisabled:Landroid/widget/TextView;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method

.method public static newInstance()Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;
    .locals 2

    .line 30
    new-instance v0, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;-><init>()V

    .line 31
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    .line 32
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->setArguments(Landroid/os/Bundle;)V

    return-object v0
.end method

.method private raiseEvent()V
    .locals 1

    .line 93
    iget-object v0, p0, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->firebaseTracking:Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;

    invoke-virtual {v0}, Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;->raiseTestingEvent()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$analyticsEnabled$0$cz-acrobits-softphone-app-FirebaseTestingEventFragment(Landroid/view/View;)V
    .locals 0

    .line 77
    invoke-direct {p0}, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->raiseEvent()V

    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 0

    .line 47
    invoke-super {p0, p1}, Landroidx/fragment/app/DialogFragment;->onCreate(Landroid/os/Bundle;)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    .line 57
    sget p3, Lcz/acrobits/gui/softphone/R$layout;->firebase_testing_event_fragment:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 58
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->getDialog()Landroid/app/Dialog;

    move-result-object p2

    invoke-virtual {p2}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object p2

    const/4 p3, 0x1

    invoke-virtual {p2, p3}, Landroid/view/Window;->requestFeature(I)Z

    .line 60
    sget p2, Lcz/acrobits/gui/softphone/R$id;->firebase_testing_event_btn:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/Button;

    iput-object p2, p0, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->mBtn:Landroid/widget/Button;

    .line 61
    sget p2, Lcz/acrobits/gui/softphone/R$id;->firebase_testing_event_enabled_lbl:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->mLabelEnabled:Landroid/widget/TextView;

    .line 62
    sget p2, Lcz/acrobits/gui/softphone/R$id;->firebase_testing_event_disabled_lbl:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->mLabelDisabled:Landroid/widget/TextView;

    .line 63
    sget p2, Lcz/acrobits/gui/softphone/R$id;->firebase_testing_event_container:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/LinearLayout;

    iput-object p2, p0, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->mContainer:Landroid/widget/LinearLayout;

    .line 65
    iget-object p2, p0, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->firebaseTracking:Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;

    invoke-virtual {p2}, Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;->isFirebaseEnabled()Z

    move-result p2

    if-eqz p2, :cond_0

    .line 66
    invoke-direct {p0}, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->analyticsEnabled()V

    goto :goto_0

    .line 68
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/app/FirebaseTestingEventFragment;->analyticsDisabled()V

    :goto_0
    return-object p1
.end method
