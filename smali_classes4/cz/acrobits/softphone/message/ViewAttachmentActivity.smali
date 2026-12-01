.class public Lcz/acrobits/softphone/message/ViewAttachmentActivity;
.super Lcz/acrobits/app/Activity;
.source "ViewAttachmentActivity.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;
    }
.end annotation


# static fields
.field public static final SELECTED_EVENT_ID:Ljava/lang/String; = "selected_event_id"


# instance fields
.field private final EVENT_ITEM_DELETE_ATTACHMENT_LOCALLY:I

.field private final EVENT_ITEM_DELETE_ATTACHMENT_REMOTELY:I

.field private final EVENT_ITEM_DOWNLOAD:I

.field public final EVENT_ITEM_SHARE:I

.field private mAttachmentAdapter:Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;

.field private mAttachmentList:Landroid/widget/ListView;

.field private mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

.field mOnMenuItemClickListener:Landroid/view/MenuItem$OnMenuItemClickListener;

.field private mPaint:Landroid/graphics/Paint;

.field private mRect:Landroid/graphics/Rect;

.field private mSelectedEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

.field private mToolbar:Landroidx/appcompat/widget/Toolbar;


# direct methods
.method public static synthetic $r8$lambda$H75HkyUl9MyMjvcreSBaAe3V_Qg(Lcz/acrobits/softphone/message/ViewAttachmentActivity;Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->updateAttachmentDeleteProgress(Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmImageLoader(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)Lcz/acrobits/imageloader/ImageLoader;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmPaint(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)Landroid/graphics/Paint;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mPaint:Landroid/graphics/Paint;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmRect(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)Landroid/graphics/Rect;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mRect:Landroid/graphics/Rect;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmSelectedEvent(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)Lcz/acrobits/libsoftphone/event/MessageEvent;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mSelectedEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    return-object p0
.end method

.method public constructor <init>()V
    .locals 1

    .line 51
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    const/4 v0, 0x0

    .line 54
    iput v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->EVENT_ITEM_SHARE:I

    const/4 v0, 0x1

    .line 55
    iput v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->EVENT_ITEM_DOWNLOAD:I

    const/4 v0, 0x2

    .line 56
    iput v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->EVENT_ITEM_DELETE_ATTACHMENT_LOCALLY:I

    const/4 v0, 0x3

    .line 57
    iput v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->EVENT_ITEM_DELETE_ATTACHMENT_REMOTELY:I

    .line 302
    new-instance v0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mOnMenuItemClickListener:Landroid/view/MenuItem$OnMenuItemClickListener;

    return-void
.end method

.method private deleteAttachmentLocally(J)V
    .locals 3

    .line 287
    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mSelectedEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v1

    invoke-virtual {v0, v1, v2, p1, p2}, Lcz/acrobits/softphone/message/handler/MessageHandler;->deleteAttachmentLocally(JJ)V

    .line 289
    iget-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mAttachmentAdapter:Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->notifyDataSetChanged()V

    .line 290
    iget-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mSelectedEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result p1

    if-nez p1, :cond_0

    .line 291
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->finish()V

    :cond_0
    return-void
.end method

.method private deleteAttachmentRemotely(JZ)V
    .locals 8

    .line 298
    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mAttachmentAdapter:Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->showItemDeleteProgress(J)V

    .line 299
    iget-object v1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mSelectedEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v2

    const/4 v7, 0x0

    move-wide v4, p1

    move v6, p3

    invoke-virtual/range {v1 .. v7}, Lcz/acrobits/softphone/message/handler/MessageHandler;->deleteAttachmentRemotely(JJZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V

    return-void
.end method

.method private fireIntent(Landroid/net/Uri;Ljava/lang/String;Lcz/acrobits/libsoftphone/internal/MediaType;)V
    .locals 5

    .line 185
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "media_list"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getParcelableArrayListExtra(Ljava/lang/String;)Ljava/util/ArrayList;

    move-result-object v0

    .line 186
    new-instance v2, Landroid/content/Intent;

    const-class v3, Lcz/acrobits/softphone/message/ShowMediaActivity;

    invoke-direct {v2, p0, v3}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 187
    invoke-virtual {v2, p1}, Landroid/content/Intent;->setData(Landroid/net/Uri;)Landroid/content/Intent;

    .line 188
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/internal/MediaType;->name()Ljava/lang/String;

    move-result-object v3

    const-string v4, "media_type"

    invoke-virtual {v2, v4, v3}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    const-string v3, "extra_title"

    .line 189
    invoke-virtual {v2, v3, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 190
    invoke-virtual {v2, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/io/Serializable;)Landroid/content/Intent;

    if-eqz v0, :cond_0

    .line 191
    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->indexOf(Ljava/lang/Object;)I

    move-result p1

    goto :goto_0

    :cond_0
    const/4 p1, -0x1

    :goto_0
    const-string p2, "media_index"

    invoke-virtual {v2, p2, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 192
    sget-object p1, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne p3, p1, :cond_1

    const/4 p1, 0x1

    const-string p2, "video_auto_run"

    .line 193
    invoke-virtual {v2, p2, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 194
    :cond_1
    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method private onItemClicked(I)V
    .locals 5

    .line 144
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    .line 145
    iget-object v1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mSelectedEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v1, p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object p1

    .line 147
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v1

    .line 148
    iget-object v2, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mAttachmentAdapter:Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->getIdsInProgress()Ljava/util/Set;

    move-result-object v2

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getId()J

    move-result-wide v3

    invoke-static {v3, v4}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    invoke-interface {v2, v3}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    return-void

    .line 151
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v2

    if-eqz v2, :cond_4

    const-string v2, "android.intent.extra.TITLE"

    if-eqz v1, :cond_1

    const-string v3, "image"

    .line 153
    invoke-virtual {v1, v3}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v3

    if-eqz v3, :cond_1

    .line 155
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object p1

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1

    .line 156
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    invoke-virtual {v0, v2}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    .line 155
    invoke-direct {p0, p1, v0, v1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->fireIntent(Landroid/net/Uri;Ljava/lang/String;Lcz/acrobits/libsoftphone/internal/MediaType;)V

    goto :goto_0

    :cond_1
    if-eqz v1, :cond_2

    const-string v3, "video"

    .line 159
    invoke-virtual {v1, v3}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_2

    .line 161
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object p1

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1

    .line 162
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    invoke-virtual {v0, v2}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    .line 161
    invoke-direct {p0, p1, v0, v1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->fireIntent(Landroid/net/Uri;Ljava/lang/String;Lcz/acrobits/libsoftphone/internal/MediaType;)V

    goto :goto_0

    .line 167
    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object p1

    .line 168
    new-instance v1, Landroid/content/Intent;

    invoke-direct {v1}, Landroid/content/Intent;-><init>()V

    const-string v2, "android.intent.action.VIEW"

    .line 169
    invoke-virtual {v1, v2}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    .line 170
    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v0

    .line 171
    invoke-static {p1}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Ljava/io/File;)Ljava/lang/String;

    move-result-object p1

    .line 170
    invoke-virtual {v1, v0, p1}, Landroid/content/Intent;->setDataAndType(Landroid/net/Uri;Ljava/lang/String;)Landroid/content/Intent;

    .line 172
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object p1

    invoke-virtual {v1, p1}, Landroid/content/Intent;->resolveActivity(Landroid/content/pm/PackageManager;)Landroid/content/ComponentName;

    move-result-object p1

    if-eqz p1, :cond_3

    .line 173
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->startActivity(Landroid/content/Intent;)V

    goto :goto_0

    .line 175
    :cond_3
    sget p1, Lcz/acrobits/gui/softphone/R$string;->not_supported_yet:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :cond_4
    :goto_0
    return-void
.end method

.method private updateAttachmentDeleteProgress(Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 1

    .line 271
    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mSelectedEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStreamKey()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->hasEvents(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mSelectedEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->remoteAttachmentDeleteStarted(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 273
    iget-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mAttachmentAdapter:Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->notifyDataSetChanged()V

    goto :goto_0

    .line 277
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mAttachmentAdapter:Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->clearDeleteProgress()V

    .line 278
    iget-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mSelectedEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result p1

    if-nez p1, :cond_1

    .line 279
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->finish()V

    :cond_1
    :goto_0
    return-void
.end method


# virtual methods
.method public synthetic lambda$new$1$cz-acrobits-softphone-message-ViewAttachmentActivity(Landroid/view/MenuItem;)Z
    .locals 0

    .line 304
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->onContextItemSelected(Landroid/view/MenuItem;)Z

    const/4 p1, 0x1

    return p1
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-softphone-message-ViewAttachmentActivity(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0

    .line 108
    invoke-direct {p0, p3}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->onItemClicked(I)V

    return-void
.end method

.method public onContextItemSelected(Landroid/view/MenuItem;)Z
    .locals 4

    .line 239
    invoke-interface {p1}, Landroid/view/MenuItem;->getMenuInfo()Landroid/view/ContextMenu$ContextMenuInfo;

    move-result-object v0

    check-cast v0, Landroid/widget/AdapterView$AdapterContextMenuInfo;

    .line 240
    iget-object v1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mSelectedEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    iget v0, v0, Landroid/widget/AdapterView$AdapterContextMenuInfo;->position:I

    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v0

    .line 242
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v1

    const/4 v2, 0x1

    if-eqz v1, :cond_4

    if-eq v1, v2, :cond_3

    const/4 v3, 0x2

    if-eq v1, v3, :cond_1

    const/4 v3, 0x3

    if-eq v1, v3, :cond_0

    .line 264
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onContextItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1

    .line 260
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getId()J

    move-result-wide v0

    invoke-direct {p0, v0, v1, v2}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->deleteAttachmentRemotely(JZ)V

    return v2

    .line 253
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDeleteForMeSupported()Z

    move-result p1

    if-eqz p1, :cond_2

    .line 254
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getId()J

    move-result-wide v0

    const/4 p1, 0x0

    invoke-direct {p0, v0, v1, p1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->deleteAttachmentRemotely(JZ)V

    goto :goto_0

    .line 256
    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getId()J

    move-result-wide v0

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->deleteAttachmentLocally(J)V

    :goto_0
    return v2

    .line 249
    :cond_3
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/util/MediaUtils;->downloadMediaFile(Ljava/io/File;)V

    return v2

    .line 245
    :cond_4
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/util/MediaUtils;->getShareMediaIntent(Ljava/io/File;)Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->startActivity(Landroid/content/Intent;)V

    return v2
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 5

    .line 76
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 78
    const-class p1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {p1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    .line 80
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "selected_event_id"

    const-wide/16 v1, -0x1

    invoke-virtual {p1, v0, v1, v2}, Landroid/content/Intent;->getLongExtra(Ljava/lang/String;J)J

    move-result-wide v3

    cmp-long p1, v3, v1

    if-nez p1, :cond_0

    .line 82
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->finish()V

    :cond_0
    const/4 p1, 0x1

    new-array v0, p1, [J

    const/4 v1, 0x0

    aput-wide v3, v0, v1

    .line 84
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->load([J)[Lcz/acrobits/libsoftphone/event/Event;

    move-result-object v0

    .line 85
    array-length v2, v0

    if-lez v2, :cond_1

    .line 86
    aget-object v0, v0, v1

    check-cast v0, Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mSelectedEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    goto :goto_0

    .line 88
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->finish()V

    .line 90
    :goto_0
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->view_attachments:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->setContentView(I)V

    .line 91
    sget v0, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroidx/appcompat/widget/Toolbar;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    .line 92
    sget v0, Lcz/acrobits/gui/softphone/R$id;->attachment_list:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ListView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mAttachmentList:Landroid/widget/ListView;

    .line 94
    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getIntent()Landroid/content/Intent;

    move-result-object v1

    const-string v2, "android.intent.extra.TITLE"

    invoke-virtual {v1, v2}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/Toolbar;->setTitle(Ljava/lang/CharSequence;)V

    .line 96
    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->setSupportActionBar(Landroidx/appcompat/widget/Toolbar;)V

    .line 97
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/ActionBar;->setDisplayHomeAsUpEnabled(Z)V

    .line 99
    invoke-static {p0}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 101
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mPaint:Landroid/graphics/Paint;

    .line 102
    new-instance p1, Landroid/graphics/Rect;

    invoke-direct {p1}, Landroid/graphics/Rect;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mRect:Landroid/graphics/Rect;

    .line 104
    new-instance p1, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;-><init>(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mAttachmentAdapter:Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;

    .line 105
    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mAttachmentList:Landroid/widget/ListView;

    invoke-virtual {v0, p1}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 107
    iget-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mAttachmentList:Landroid/widget/ListView;

    new-instance v0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)V

    invoke-virtual {p1, v0}, Landroid/widget/ListView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    .line 110
    iget-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mAttachmentList:Landroid/widget/ListView;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->registerForContextMenu(Landroid/view/View;)V

    .line 112
    iget-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getMessagesDeleting()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)V

    invoke-virtual {p1, p0, v0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 113
    iget-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getContentProgress()Landroidx/lifecycle/LiveData;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mAttachmentAdapter:Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v1, Lcz/acrobits/softphone/message/ViewAttachmentActivity$$ExternalSyntheticLambda2;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;)V

    invoke-virtual {p1, p0, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    return-void
.end method

.method public onCreateContextMenu(Landroid/view/ContextMenu;Landroid/view/View;Landroid/view/ContextMenu$ContextMenuInfo;)V
    .locals 5

    .line 204
    move-object v0, p3

    check-cast v0, Landroid/widget/AdapterView$AdapterContextMenuInfo;

    .line 205
    iget-object v1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mSelectedEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    iget v0, v0, Landroid/widget/AdapterView$AdapterContextMenuInfo;->position:I

    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v0

    .line 207
    iget-object v1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mAttachmentAdapter:Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->getIdsInProgress()Ljava/util/Set;

    move-result-object v1

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getId()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v2

    invoke-interface {v1, v2}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    return-void

    .line 210
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v0

    if-eqz v0, :cond_2

    .line 212
    sget v0, Lcz/acrobits/gui/softphone/R$string;->share:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    invoke-interface {p1, v1, v1, v1, v0}, Landroid/view/ContextMenu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 213
    invoke-interface {p1}, Landroid/view/ContextMenu;->size()I

    move-result v0

    const/4 v2, 0x1

    sub-int/2addr v0, v2

    invoke-interface {p1, v0}, Landroid/view/ContextMenu;->getItem(I)Landroid/view/MenuItem;

    move-result-object v0

    iget-object v3, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mOnMenuItemClickListener:Landroid/view/MenuItem$OnMenuItemClickListener;

    invoke-interface {v0, v3}, Landroid/view/MenuItem;->setOnMenuItemClickListener(Landroid/view/MenuItem$OnMenuItemClickListener;)Landroid/view/MenuItem;

    .line 215
    sget v0, Lcz/acrobits/gui/softphone/R$string;->lbl_download:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1, v1, v2, v1, v0}, Landroid/view/ContextMenu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 216
    invoke-interface {p1}, Landroid/view/ContextMenu;->size()I

    move-result v0

    sub-int/2addr v0, v2

    invoke-interface {p1, v0}, Landroid/view/ContextMenu;->getItem(I)Landroid/view/MenuItem;

    move-result-object v0

    iget-object v3, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mOnMenuItemClickListener:Landroid/view/MenuItem$OnMenuItemClickListener;

    invoke-interface {v0, v3}, Landroid/view/MenuItem;->setOnMenuItemClickListener(Landroid/view/MenuItem$OnMenuItemClickListener;)Landroid/view/MenuItem;

    .line 218
    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-object v3, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mSelectedEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v3

    invoke-static {v3, v4}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    invoke-static {v3}, Ljava/util/Collections;->singleton(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object v3

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDeleteForAllSupported(Ljava/util/Set;)Z

    move-result v0

    .line 219
    iget-object v3, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mMessageHandler:Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v3}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDeleteForMeSupported()Z

    move-result v3

    const/4 v4, 0x2

    if-eqz v3, :cond_1

    .line 221
    sget v3, Lcz/acrobits/gui/softphone/R$string;->lbl_event_delete_attachment_for_me:I

    goto :goto_0

    :cond_1
    sget v3, Lcz/acrobits/gui/softphone/R$string;->lbl_event_attachment_delete:I

    :goto_0
    invoke-virtual {p0, v3}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getString(I)Ljava/lang/String;

    move-result-object v3

    invoke-interface {p1, v1, v4, v1, v3}, Landroid/view/ContextMenu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 222
    invoke-interface {p1}, Landroid/view/ContextMenu;->size()I

    move-result v3

    sub-int/2addr v3, v2

    invoke-interface {p1, v3}, Landroid/view/ContextMenu;->getItem(I)Landroid/view/MenuItem;

    move-result-object v3

    iget-object v4, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mOnMenuItemClickListener:Landroid/view/MenuItem$OnMenuItemClickListener;

    invoke-interface {v3, v4}, Landroid/view/MenuItem;->setOnMenuItemClickListener(Landroid/view/MenuItem$OnMenuItemClickListener;)Landroid/view/MenuItem;

    if-eqz v0, :cond_2

    const/4 v0, 0x3

    .line 225
    sget v3, Lcz/acrobits/gui/softphone/R$string;->lbl_event_delete_attachment_for_everyone:I

    invoke-virtual {p0, v3}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getString(I)Ljava/lang/String;

    move-result-object v3

    invoke-interface {p1, v1, v0, v1, v3}, Landroid/view/ContextMenu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 226
    invoke-interface {p1}, Landroid/view/ContextMenu;->size()I

    move-result v0

    sub-int/2addr v0, v2

    invoke-interface {p1, v0}, Landroid/view/ContextMenu;->getItem(I)Landroid/view/MenuItem;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->mOnMenuItemClickListener:Landroid/view/MenuItem$OnMenuItemClickListener;

    invoke-interface {v0, v1}, Landroid/view/MenuItem;->setOnMenuItemClickListener(Landroid/view/MenuItem$OnMenuItemClickListener;)Landroid/view/MenuItem;

    .line 230
    :cond_2
    sget v0, Lcz/acrobits/gui/softphone/R$string;->lbl_event_heading:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1, v0}, Landroid/view/ContextMenu;->setHeaderTitle(Ljava/lang/CharSequence;)Landroid/view/ContextMenu;

    .line 231
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/app/Activity;->onCreateContextMenu(Landroid/view/ContextMenu;Landroid/view/View;Landroid/view/ContextMenu$ContextMenuInfo;)V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 122
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 124
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->finish()V

    const/4 p1, 0x1

    return p1

    .line 126
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method protected onPause()V
    .locals 2

    .line 135
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onPause()V

    .line 136
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->isFinishing()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 137
    const-class v0, Lcz/acrobits/softphone/util/RecordingPlayer;

    invoke-static {v0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/util/RecordingPlayer;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/util/RecordingPlayer;->stop(Z)V

    :cond_0
    return-void
.end method
