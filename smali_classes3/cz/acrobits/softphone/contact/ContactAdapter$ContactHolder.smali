.class public Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;
.super Ljava/lang/Object;
.source "ContactAdapter.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnDialogEvent;
.implements Landroidx/lifecycle/LifecycleObserver;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/ContactAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "ContactHolder"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;
    }
.end annotation


# static fields
.field public static final CONTACT:I = 0x0

.field public static final HEADER:I = 0x1


# instance fields
.field public actionsView:Landroid/widget/LinearLayout;

.field private contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

.field private final gestureListener:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;

.field public headerTitleView:Landroid/widget/TextView;

.field public iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

.field public itemView:Landroid/view/View;

.field private final lifecycle:Landroidx/lifecycle/Lifecycle;

.field private position:I

.field public rootView:Landroid/view/View;

.field public titleView:Landroid/widget/TextView;


# direct methods
.method static bridge synthetic -$$Nest$fgetgestureListener(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->gestureListener:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetposition(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->position:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fputcontactId(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;Lcz/acrobits/libsoftphone/contacts/ContactId;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    return-void
.end method

.method static bridge synthetic -$$Nest$fputposition(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;I)V
    .locals 0

    iput p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->position:I

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;Landroidx/lifecycle/Lifecycle;)V
    .locals 3

    .line 143
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 144
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 145
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->contact_li:I

    const/4 v1, 0x0

    const/4 v2, 0x0

    invoke-virtual {p1, v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->rootView:Landroid/view/View;

    .line 146
    invoke-virtual {v0, p0}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    .line 147
    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->lifecycle:Landroidx/lifecycle/Lifecycle;

    .line 148
    invoke-virtual {p3, p0}, Landroidx/lifecycle/Lifecycle;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    .line 150
    iget-object p3, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->rootView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_icon:I

    invoke-virtual {p3, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Lcz/acrobits/softphone/widget/ContactCircleView;

    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

    .line 151
    iget-object p3, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->rootView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_name:I

    invoke-virtual {p3, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/TextView;

    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->titleView:Landroid/widget/TextView;

    .line 152
    iget-object p3, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->rootView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_section_name:I

    invoke-virtual {p3, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/TextView;

    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->headerTitleView:Landroid/widget/TextView;

    .line 153
    iget-object p3, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->rootView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->item:I

    invoke-virtual {p3, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->itemView:Landroid/view/View;

    .line 154
    iget-object p3, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->rootView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_actions:I

    invoke-virtual {p3, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/LinearLayout;

    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->actionsView:Landroid/widget/LinearLayout;

    .line 156
    iput-object p2, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->gestureListener:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;

    .line 157
    new-instance p2, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$1;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$1;-><init>(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V

    .line 190
    new-instance p3, Landroid/view/GestureDetector;

    .line 191
    invoke-virtual {p1}, Landroid/view/LayoutInflater;->getContext()Landroid/content/Context;

    move-result-object p1

    invoke-direct {p3, p1, p2}, Landroid/view/GestureDetector;-><init>(Landroid/content/Context;Landroid/view/GestureDetector$OnGestureListener;)V

    .line 192
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->itemView:Landroid/view/View;

    new-instance p2, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$$ExternalSyntheticLambda0;

    invoke-direct {p2, p3}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$$ExternalSyntheticLambda0;-><init>(Landroid/view/GestureDetector;)V

    invoke-virtual {p1, p2}, Landroid/view/View;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    return-void
.end method

.method static synthetic lambda$new$0(Landroid/view/GestureDetector;Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 0

    .line 192
    invoke-virtual {p0, p2}, Landroid/view/GestureDetector;->onTouchEvent(Landroid/view/MotionEvent;)Z

    move-result p0

    return p0
.end method

.method private onDestroy()V
    .locals 1
    .annotation runtime Landroidx/lifecycle/OnLifecycleEvent;
        value = .enum Landroidx/lifecycle/Lifecycle$Event;->ON_DESTROY:Landroidx/lifecycle/Lifecycle$Event;
    .end annotation

    .line 223
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->lifecycle:Landroidx/lifecycle/Lifecycle;

    invoke-virtual {v0, p0}, Landroidx/lifecycle/Lifecycle;->removeObserver(Landroidx/lifecycle/LifecycleObserver;)V

    .line 224
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    return-void
.end method


# virtual methods
.method public onDialogEvent(Ljava/lang/String;)V
    .locals 1

    .line 214
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/ContactCircleView;->getVisibility()I

    move-result p1

    if-nez p1, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-eqz p1, :cond_0

    .line 215
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->getBlf(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/libsoftphone/data/BusyLampField;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/BusyLampField;->state:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/ContactCircleView;->setStatus(Lcz/acrobits/libsoftphone/data/BusyLampField$State;)V

    :cond_0
    return-void
.end method

.method public setIconBitmap(Landroid/graphics/Bitmap;)V
    .locals 1

    .line 206
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/ContactCircleView;->setBitmap(Landroid/graphics/Bitmap;)V

    return-void
.end method

.method public setIconDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 199
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/ContactCircleView;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method
