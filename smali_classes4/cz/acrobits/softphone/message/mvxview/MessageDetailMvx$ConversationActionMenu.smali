.class public interface abstract Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;
.super Ljava/lang/Object;
.source "MessageDetailMvx.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "ConversationActionMenu"
.end annotation


# virtual methods
.method public abstract getDelegate()Landroidx/appcompat/app/AppCompatDelegate;
.end method

.method public abstract onActionMenuItemClick(ILjava/util/Collection;)Z
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I",
            "Ljava/util/Collection<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;)Z"
        }
    .end annotation
.end method

.method public abstract onUpdateActionMenu(Landroid/view/Menu;Ljava/util/Collection;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/view/Menu;",
            "Ljava/util/Collection<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;)V"
        }
    .end annotation
.end method
