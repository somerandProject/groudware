.class public Lcz/acrobits/libsoftphone/event/MessageEvent$Attributes;
.super Lcz/acrobits/libsoftphone/event/Event$Attributes;
.source "MessageEvent.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/event/MessageEvent;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Attributes"
.end annotation


# static fields
.field public static final BODY:Ljava/lang/String; = "body"

.field public static final EFFECTIVE_CONTENT_TYPE:Ljava/lang/String; = "effectiveContentType"

.field public static final MESSAGE_ATTACHMENT_DELETE_SENDING:Ljava/lang/String; = "msgAttachmentDeleteSending"

.field public static final MESSAGE_DELETE_SENDING:Ljava/lang/String; = "msgDeleteSending"

.field public static final MESSAGE_PROTECTED:Ljava/lang/String; = "messageProtected"

.field public static final MESSAGE_RESULT:Ljava/lang/String; = "messageResult"

.field public static final PREVIEW_TEXT:Ljava/lang/String; = "previewText"

.field public static final SUBJECT:Ljava/lang/String; = "subject"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 33
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/Event$Attributes;-><init>()V

    return-void
.end method
