.class public interface abstract Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;
.super Ljava/lang/Object;
.source "MessageDetailMvx.java"

# interfaces
.implements Lcz/acrobits/common/viewmvx/ObservableViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;,
        Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;,
        Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx<",
        "Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;",
        ">;"
    }
.end annotation


# static fields
.field public static final DEFAULT_ALLOWED_ATTACHMENTS:Ljava/lang/String; = "audio,document,image,video"

.field public static final MENU_CAMERA:I = 0x2

.field public static final MENU_DOCUMENTS:I = 0x1

.field public static final MENU_GALLERY:I = 0x3

.field public static final MENU_TYPE_AUDIO:Ljava/lang/String; = "audio"

.field public static final MENU_TYPE_DOCUMENT:Ljava/lang/String; = "document"

.field public static final MENU_TYPE_IMAGE:Ljava/lang/String; = "image"

.field public static final MENU_TYPE_VIDEO:Ljava/lang/String; = "video"

.field public static final MENU_VOICE:I


# virtual methods
.method public abstract clearComposeView()V
.end method

.method public abstract dismissActionMenu()V
.end method

.method public abstract enableSendButton(Z)V
.end method

.method public abstract getAddressViewContainer()Landroid/view/ViewGroup;
.end method

.method public abstract getAttachmentsViewContainer()Landroid/view/ViewGroup;
.end method

.method public abstract getEventListView()Landroid/view/View;
.end method

.method public abstract getMessageText()Ljava/lang/String;
.end method

.method public abstract getRecorderViewContainer()Landroid/view/ViewGroup;
.end method

.method public abstract getToolbar()Landroidx/appcompat/widget/Toolbar;
.end method

.method public abstract getToolbarInfoView()Landroid/view/View;
.end method

.method public abstract hideMediaInProgress()V
.end method

.method public abstract initView(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationActionMenu;)V
.end method

.method public abstract isComposeViewDisabled()Z
.end method

.method public abstract refreshMessagesList()V
.end method

.method public abstract scrollListToEnd(Z)V
.end method

.method public abstract setComposeViewDisabled(Z)V
.end method

.method public abstract setComposeViewMode(Z)V
.end method

.method public abstract setContactNameText(Ljava/lang/String;)V
.end method

.method public abstract setContactNumberText(Ljava/lang/String;)V
.end method

.method public abstract setMessageText(Ljava/lang/String;I)V
.end method

.method public abstract setSendingAccount(Ljava/lang/String;)V
.end method

.method public abstract setTitleText(Ljava/lang/String;)V
.end method

.method public abstract setupContactInfo(Ljava/lang/String;Z)V
.end method

.method public abstract setupMediaInProgress(Ljava/util/Collection;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/message/data/GalleryItem;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract showComposeMessageView(Z)V
.end method

.method public abstract showMediaInProgress(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
.end method

.method public abstract showNotFoundAlert()V
.end method

.method public abstract showToolbar(Z)V
.end method

.method public abstract showTypingStatus(Z)V
.end method
