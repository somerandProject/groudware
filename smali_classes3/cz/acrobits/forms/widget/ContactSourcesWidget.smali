.class public Lcz/acrobits/forms/widget/ContactSourcesWidget;
.super Lcz/acrobits/forms/widget/Item;
.source "ContactSourcesWidget.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnContactsChanged;
.implements Landroidx/lifecycle/LifecycleEventObserver;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/ContactSourcesWidget$Attributes;,
        Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mContactSources:Ljava/util/HashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;",
            ">;"
        }
    .end annotation
.end field

.field private mFormController:Lcz/acrobits/forms/FormController;

.field mItemClickedListener:Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;


# direct methods
.method static bridge synthetic -$$Nest$fgetmContactSources(Lcz/acrobits/forms/widget/ContactSourcesWidget;)Ljava/util/HashMap;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget;->mContactSources:Ljava/util/HashMap;

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 39
    const-class v0, Lcz/acrobits/forms/widget/ContactSourcesWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/ContactSourcesWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 10

    .line 103
    sget-object v0, Lcz/acrobits/forms/widget/ContactSourcesWidget;->LOG:Lcz/acrobits/ali/Log;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/forms/widget/Item;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    .line 41
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget;->mContactSources:Ljava/util/HashMap;

    .line 124
    new-instance v0, Lcz/acrobits/forms/widget/ContactSourcesWidget$1;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/widget/ContactSourcesWidget$1;-><init>(Lcz/acrobits/forms/widget/ContactSourcesWidget;)V

    iput-object v0, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget;->mItemClickedListener:Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;

    if-eqz p1, :cond_1

    const-string v0, "options"

    .line 106
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 108
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    .line 110
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v0

    if-eqz v0, :cond_0

    const-string v1, "value"

    .line 113
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    .line 114
    iget-object v8, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget;->mContactSources:Ljava/util/HashMap;

    new-instance v9, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;

    const-string v2, "title"

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v3

    const-string v2, "description"

    .line 115
    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v4

    const-string v2, "form"

    .line 117
    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v6

    const/4 v7, 0x0

    move-object v2, v9

    move-object v5, v1

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Z)V

    .line 114
    invoke-virtual {v8, v1, v9}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    :cond_1
    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 1

    .line 211
    invoke-virtual {p1}, Lcz/acrobits/app/Activity;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object v0

    invoke-virtual {v0, p0}, Landroidx/lifecycle/Lifecycle;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    .line 212
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Item;->createView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method protected getAdapter()Lcz/acrobits/settings/DraggableAdapter;
    .locals 7

    .line 197
    new-instance v6, Lcz/acrobits/settings/ContactSourceAdapter;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget;->mDragStartListener:Lcz/acrobits/settings/OnDragStartListener;

    .line 199
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/ContactSourcesWidget;->getTitleEnabled()Ljava/lang/String;

    move-result-object v3

    .line 200
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/ContactSourcesWidget;->getTitleDisabled()Ljava/lang/String;

    move-result-object v4

    iget-object v5, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget;->mItemClickedListener:Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;

    move-object v0, v6

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/settings/ContactSourceAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;)V

    .line 202
    invoke-virtual {v6, p0}, Lcz/acrobits/settings/ContactSourceAdapter;->setOnItemOrderChanged(Lcz/acrobits/settings/ItemAdapter$OnItemOrderChanged;)V

    return-object v6
.end method

.method protected loadItems()Lcz/acrobits/data/ItemsList;
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/data/ItemsList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 155
    new-instance v0, Lcz/acrobits/data/ItemsList$Builder;

    invoke-direct {v0}, Lcz/acrobits/data/ItemsList$Builder;-><init>()V

    .line 157
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/ContactSourcesWidget;->getValue()Ljava/lang/Object;

    move-result-object v1

    const-string v2, ""

    invoke-static {v1, v2}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    const-string v2, ","

    invoke-virtual {v1, v2}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v1

    .line 159
    iget-object v2, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget;->mContactSources:Ljava/util/HashMap;

    invoke-virtual {v2}, Ljava/util/HashMap;->values()Ljava/util/Collection;

    move-result-object v2

    invoke-interface {v2}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :goto_0
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_3

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;

    .line 161
    invoke-virtual {v3}, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->getValue()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/String;

    invoke-static {v1, v4}, Lcz/acrobits/commons/util/CollectionUtil;->contains([Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v4

    const/4 v5, 0x0

    if-eqz v4, :cond_2

    .line 163
    invoke-virtual {v0, v3}, Lcz/acrobits/data/ItemsList$Builder;->addEnabledItem(Lcz/acrobits/data/ItemData;)Lcz/acrobits/data/ItemsList$Builder;

    const/4 v4, 0x1

    .line 164
    invoke-virtual {v3, v4}, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->setShowDescription(Z)V

    .line 165
    invoke-virtual {v3}, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->getValue()Ljava/lang/Object;

    move-result-object v6

    const-string v7, "office365"

    invoke-virtual {v7, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_0

    .line 166
    invoke-virtual {v3}, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->getValue()Ljava/lang/Object;

    move-result-object v6

    const-string v7, "google"

    invoke-virtual {v7, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-eqz v6, :cond_1

    :cond_0
    move v5, v4

    .line 165
    :cond_1
    invoke-virtual {v3, v5}, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->setShowLoginStatus(Z)V

    goto :goto_0

    .line 170
    :cond_2
    invoke-virtual {v0, v3}, Lcz/acrobits/data/ItemsList$Builder;->addDisabledItem(Lcz/acrobits/data/ItemData;)Lcz/acrobits/data/ItemsList$Builder;

    .line 171
    invoke-virtual {v3, v5}, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->setShowDescription(Z)V

    .line 172
    invoke-virtual {v3, v5}, Lcz/acrobits/forms/widget/ContactSourcesWidget$Item;->setShowLoginStatus(Z)V

    goto :goto_0

    .line 176
    :cond_3
    invoke-virtual {v0}, Lcz/acrobits/data/ItemsList$Builder;->build()Lcz/acrobits/data/ItemsList;

    move-result-object v0

    return-object v0
.end method

.method public onContactsChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 0

    const/4 p1, 0x0

    .line 220
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/ContactSourcesWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p1, p0}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView;->getAdapter()Landroidx/recyclerview/widget/RecyclerView$Adapter;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$Adapter;->notifyDataSetChanged()V

    return-void
.end method

.method public onOrderChanged(Ljava/lang/String;)V
    .locals 2

    const-string v0, ","

    .line 184
    invoke-virtual {p1, v0}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    .line 185
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result v1

    add-int/lit8 v1, v1, -0x1

    invoke-virtual {p1, v0, v1}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object p1

    .line 186
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/ContactSourcesWidget;->valueChanged(Ljava/lang/Object;)V

    .line 187
    iget-object p1, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget;->mFormController:Lcz/acrobits/forms/FormController;

    invoke-interface {p1}, Lcz/acrobits/forms/FormController;->save()Z

    .line 188
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/ContactSourcesWidget;->loadItems()Lcz/acrobits/data/ItemsList;

    .line 189
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/ContactSourcesWidget;->getAdapter()Lcz/acrobits/settings/DraggableAdapter;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/settings/DraggableAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public onStateChanged(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;)V
    .locals 1

    .line 228
    sget-object v0, Lcz/acrobits/forms/widget/ContactSourcesWidget$2;->$SwitchMap$androidx$lifecycle$Lifecycle$Event:[I

    invoke-virtual {p2}, Landroidx/lifecycle/Lifecycle$Event;->ordinal()I

    move-result p2

    aget p2, v0, p2

    const/4 v0, 0x1

    if-eq p2, v0, :cond_1

    const/4 v0, 0x2

    if-eq p2, v0, :cond_0

    goto :goto_0

    .line 234
    :cond_0
    sget-object p2, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {p2, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 235
    invoke-interface {p1}, Landroidx/lifecycle/LifecycleOwner;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object p1

    invoke-virtual {p1, p0}, Landroidx/lifecycle/Lifecycle;->removeObserver(Landroidx/lifecycle/LifecycleObserver;)V

    goto :goto_0

    .line 231
    :cond_1
    sget-object p1, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    :goto_0
    return-void
.end method

.method public setFormController(Lcz/acrobits/forms/FormController;)V
    .locals 0

    .line 245
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Item;->setFormController(Lcz/acrobits/forms/FormController;)V

    .line 246
    iput-object p1, p0, Lcz/acrobits/forms/widget/ContactSourcesWidget;->mFormController:Lcz/acrobits/forms/FormController;

    return-void
.end method
