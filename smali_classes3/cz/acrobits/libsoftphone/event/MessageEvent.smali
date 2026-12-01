.class public final Lcz/acrobits/libsoftphone/event/MessageEvent;
.super Lcz/acrobits/libsoftphone/event/Event;
.source "MessageEvent.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/MessageEvent$Result;,
        Lcz/acrobits/libsoftphone/event/MessageEvent$Attributes;,
        Lcz/acrobits/libsoftphone/event/MessageEvent$Subtype;
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 159
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/Event;-><init>()V

    .line 160
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->construct()V

    return-void
.end method

.method private constructor <init>(Ljava/lang/Void;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 173
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/Event;-><init>()V

    return-void
.end method

.method private native construct()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public getBody()Ljava/lang/String;
    .locals 1

    const-string v0, "body"

    .line 263
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getEffectiveContentType()Ljava/lang/String;
    .locals 1

    const-string v0, "effectiveContentType"

    .line 311
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getPreviewText()Ljava/lang/String;
    .locals 1

    const-string v0, "previewText"

    .line 287
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public native getResult()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getSubject()Ljava/lang/String;
    .locals 1

    const-string v0, "subject"

    .line 239
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public native getSubtype()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public isFailed()Z
    .locals 2

    .line 219
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getResult()I

    move-result v0

    const/4 v1, 0x4

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isInitial()Z
    .locals 2

    .line 198
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getResult()I

    move-result v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getResult()I

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :cond_1
    :goto_0
    return v1
.end method

.method public isSending()Z
    .locals 2

    .line 205
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getResult()I

    move-result v0

    const/4 v1, 0x2

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isSent()Z
    .locals 2

    .line 212
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getResult()I

    move-result v0

    const/16 v1, 0x8

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public setBody(Ljava/lang/String;)V
    .locals 1

    const-string v0, "body"

    .line 275
    invoke-virtual {p0, v0, p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public setEffectiveContentType(Ljava/lang/String;)V
    .locals 1

    const-string v0, "effectiveContentType"

    .line 322
    invoke-virtual {p0, v0, p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public setPreviewText(Ljava/lang/String;)V
    .locals 1

    const-string v0, "previewText"

    .line 299
    invoke-virtual {p0, v0, p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public native setResult(I)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public setSubject(Ljava/lang/String;)V
    .locals 1

    const-string v0, "subject"

    .line 251
    invoke-virtual {p0, v0, p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method
