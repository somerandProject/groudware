.class public final Lcz/acrobits/softphone/message/MessagesSelectionMode;
.super Ljava/lang/Object;
.source "MessagesSelectionMode.kt"

# interfaces
.implements Landroidx/appcompat/view/ActionMode$Callback;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\t\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010$\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0006\u0018\u00002\u00020\u0001B\u001b\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u000c\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005\u00a2\u0006\u0002\u0010\u0007J\r\u0010\u000f\u001a\u0004\u0018\u00010\u0006\u00a2\u0006\u0002\u0010\u0010J\u0012\u0010\u0011\u001a\u000e\u0012\u0004\u0012\u00020\u000c\u0012\u0004\u0012\u00020\r0\u0012J\u0006\u0010\u0013\u001a\u00020\u0014J\u0018\u0010\u0015\u001a\u00020\u00142\u0006\u0010\u0008\u001a\u00020\t2\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\u0018\u0010\u0018\u001a\u00020\u00142\u0006\u0010\u0008\u001a\u00020\t2\u0006\u0010\u0019\u001a\u00020\u001aH\u0016J\u0010\u0010\u001b\u001a\u00020\u00062\u0006\u0010\u0008\u001a\u00020\tH\u0016J\u0018\u0010\u001c\u001a\u00020\u00142\u0006\u0010\u0008\u001a\u00020\t2\u0006\u0010\u0019\u001a\u00020\u001aH\u0016J\u000e\u0010\u001d\u001a\u00020\u00062\u0006\u0010\u001e\u001a\u00020\rJ\u0006\u0010\u001f\u001a\u00020\u0006R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0008\u001a\u0004\u0018\u00010\tX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R*\u0010\n\u001a\u001e\u0012\u0004\u0012\u00020\u000c\u0012\u0004\u0012\u00020\r0\u000bj\u000e\u0012\u0004\u0012\u00020\u000c\u0012\u0004\u0012\u00020\r`\u000eX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006 "
    }
    d2 = {
        "Lcz/acrobits/softphone/message/MessagesSelectionMode;",
        "Landroidx/appcompat/view/ActionMode$Callback;",
        "menuInterface",
        "Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;",
        "onUpdateCallback",
        "Lkotlin/Function0;",
        "",
        "(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;Lkotlin/jvm/functions/Function0;)V",
        "mode",
        "Landroidx/appcompat/view/ActionMode;",
        "selectedMessages",
        "Ljava/util/LinkedHashMap;",
        "",
        "Lcz/acrobits/libsoftphone/event/MessageEvent;",
        "Lkotlin/collections/LinkedHashMap;",
        "dismiss",
        "()Lkotlin/Unit;",
        "getSelectedMessages",
        "",
        "isShown",
        "",
        "onActionItemClicked",
        "item",
        "Landroid/view/MenuItem;",
        "onCreateActionMode",
        "menu",
        "Landroid/view/Menu;",
        "onDestroyActionMode",
        "onPrepareActionMode",
        "selectMessage",
        "event",
        "show",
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


# instance fields
.field private final menuInterface:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;

.field private mode:Landroidx/appcompat/view/ActionMode;

.field private final onUpdateCallback:Lkotlin/jvm/functions/Function0;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field private final selectedMessages:Ljava/util/LinkedHashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/LinkedHashMap<",
            "Ljava/lang/Long;",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;Lkotlin/jvm/functions/Function0;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;",
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "menuInterface"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "onUpdateCallback"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->menuInterface:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;

    .line 14
    iput-object p2, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->onUpdateCallback:Lkotlin/jvm/functions/Function0;

    .line 19
    new-instance p1, Ljava/util/LinkedHashMap;

    invoke-direct {p1}, Ljava/util/LinkedHashMap;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->selectedMessages:Ljava/util/LinkedHashMap;

    return-void
.end method


# virtual methods
.method public final dismiss()Lkotlin/Unit;
    .locals 1

    .line 67
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->mode:Landroidx/appcompat/view/ActionMode;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroidx/appcompat/view/ActionMode;->finish()V

    sget-object v0, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return-object v0
.end method

.method public final getSelectedMessages()Ljava/util/Map;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Ljava/lang/Long;",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;"
        }
    .end annotation

    .line 89
    new-instance v0, Ljava/util/LinkedHashMap;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->selectedMessages:Ljava/util/LinkedHashMap;

    check-cast v1, Ljava/util/Map;

    invoke-direct {v0, v1}, Ljava/util/LinkedHashMap;-><init>(Ljava/util/Map;)V

    check-cast v0, Ljava/util/Map;

    return-object v0
.end method

.method public final isShown()Z
    .locals 1

    .line 63
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->mode:Landroidx/appcompat/view/ActionMode;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public onActionItemClicked(Landroidx/appcompat/view/ActionMode;Landroid/view/MenuItem;)Z
    .locals 2

    const-string v0, "mode"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "item"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 39
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->menuInterface:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;

    invoke-interface {p2}, Landroid/view/MenuItem;->getItemId()I

    move-result p2

    new-instance v0, Ljava/util/ArrayList;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->selectedMessages:Ljava/util/LinkedHashMap;

    invoke-virtual {v1}, Ljava/util/LinkedHashMap;->values()Ljava/util/Collection;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    check-cast v0, Ljava/util/Collection;

    invoke-interface {p1, p2, v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;->onActionMenuItemClick(ILjava/util/Collection;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 40
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesSelectionMode;->dismiss()Lkotlin/Unit;

    :cond_0
    const/4 p1, 0x1

    return p1
.end method

.method public onCreateActionMode(Landroidx/appcompat/view/ActionMode;Landroid/view/Menu;)Z
    .locals 2

    const-string v0, "mode"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "menu"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 25
    invoke-virtual {p1}, Landroidx/appcompat/view/ActionMode;->getMenuInflater()Landroid/view/MenuInflater;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$menu;->messages_selection_actions_menu:I

    invoke-virtual {p1, v0, p2}, Landroid/view/MenuInflater;->inflate(ILandroid/view/Menu;)V

    .line 26
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->menuInterface:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;

    new-instance v0, Ljava/util/ArrayList;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->selectedMessages:Ljava/util/LinkedHashMap;

    invoke-virtual {v1}, Ljava/util/LinkedHashMap;->values()Ljava/util/Collection;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    check-cast v0, Ljava/util/Collection;

    invoke-interface {p1, p2, v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;->onUpdateActionMenu(Landroid/view/Menu;Ljava/util/Collection;)V

    .line 27
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->onUpdateCallback:Lkotlin/jvm/functions/Function0;

    invoke-interface {p1}, Lkotlin/jvm/functions/Function0;->invoke()Ljava/lang/Object;

    const/4 p1, 0x1

    return p1
.end method

.method public onDestroyActionMode(Landroidx/appcompat/view/ActionMode;)V
    .locals 1

    const-string v0, "mode"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 p1, 0x0

    .line 49
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->mode:Landroidx/appcompat/view/ActionMode;

    .line 50
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->selectedMessages:Ljava/util/LinkedHashMap;

    invoke-virtual {p1}, Ljava/util/LinkedHashMap;->clear()V

    .line 51
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->onUpdateCallback:Lkotlin/jvm/functions/Function0;

    invoke-interface {p1}, Lkotlin/jvm/functions/Function0;->invoke()Ljava/lang/Object;

    return-void
.end method

.method public onPrepareActionMode(Landroidx/appcompat/view/ActionMode;Landroid/view/Menu;)Z
    .locals 1

    const-string v0, "mode"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "menu"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 p1, 0x1

    return p1
.end method

.method public final selectMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 4

    const-string v0, "event"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 74
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->mode:Landroidx/appcompat/view/ActionMode;

    if-eqz v0, :cond_2

    .line 75
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->selectedMessages:Ljava/util/LinkedHashMap;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/util/LinkedHashMap;->containsKey(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 76
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->selectedMessages:Ljava/util/LinkedHashMap;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/util/LinkedHashMap;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    .line 78
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->selectedMessages:Ljava/util/LinkedHashMap;

    check-cast v1, Ljava/util/Map;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v2

    invoke-interface {v1, v2, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 80
    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->selectedMessages:Ljava/util/LinkedHashMap;

    check-cast p1, Ljava/util/Map;

    invoke-interface {p1}, Ljava/util/Map;->isEmpty()Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    if-eqz p1, :cond_1

    .line 81
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->selectedMessages:Ljava/util/LinkedHashMap;

    invoke-virtual {p1}, Ljava/util/LinkedHashMap;->size()I

    move-result p1

    invoke-static {p1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object p1

    check-cast p1, Ljava/lang/CharSequence;

    invoke-virtual {v0, p1}, Landroidx/appcompat/view/ActionMode;->setTitle(Ljava/lang/CharSequence;)V

    .line 83
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->menuInterface:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;

    invoke-virtual {v0}, Landroidx/appcompat/view/ActionMode;->getMenu()Landroid/view/Menu;

    move-result-object v0

    new-instance v1, Ljava/util/ArrayList;

    iget-object v2, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->selectedMessages:Ljava/util/LinkedHashMap;

    invoke-virtual {v2}, Ljava/util/LinkedHashMap;->values()Ljava/util/Collection;

    move-result-object v2

    invoke-direct {v1, v2}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    check-cast v1, Ljava/util/Collection;

    invoke-interface {p1, v0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;->onUpdateActionMenu(Landroid/view/Menu;Ljava/util/Collection;)V

    .line 84
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->onUpdateCallback:Lkotlin/jvm/functions/Function0;

    invoke-interface {p1}, Lkotlin/jvm/functions/Function0;->invoke()Ljava/lang/Object;

    :cond_2
    return-void
.end method

.method public final show()V
    .locals 2

    .line 58
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesSelectionMode;->isShown()Z

    move-result v0

    if-nez v0, :cond_0

    .line 59
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->menuInterface:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;

    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;->getDelegate()Landroidx/appcompat/app/AppCompatDelegate;

    move-result-object v0

    move-object v1, p0

    check-cast v1, Landroidx/appcompat/view/ActionMode$Callback;

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AppCompatDelegate;->startSupportActionMode(Landroidx/appcompat/view/ActionMode$Callback;)Landroidx/appcompat/view/ActionMode;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessagesSelectionMode;->mode:Landroidx/appcompat/view/ActionMode;

    :cond_0
    return-void
.end method
