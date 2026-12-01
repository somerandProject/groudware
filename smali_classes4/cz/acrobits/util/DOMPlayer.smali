.class public Lcz/acrobits/util/DOMPlayer;
.super Ljava/lang/Object;
.source "DOMPlayer.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/DOMPlayer$MediaType;
    }
.end annotation


# static fields
.field public static final AUDIO:Ljava/lang/String; = "audio"

.field public static final VIDEO:Ljava/lang/String; = "video"

.field private static final getActivePlayBackScript:Ljava/lang/String; = "javascript:(function(){  var mediaList = document.getElementsByTagName(\'%s\');  for (let i = 0; i < mediaList.length; i++) {\n if (!mediaList[i].paused)  return i;  }  return -1; })()"

.field private static final getPlayerScript:Ljava/lang/String; = "javascript:(function(){ var player = document.getElementsByTagName(\'%s\')[%d]; player.%s; })()"


# instance fields
.field mWebView:Landroid/webkit/WebView;


# direct methods
.method public constructor <init>(Landroid/webkit/WebView;)V
    .locals 0

    .line 28
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 29
    iput-object p1, p0, Lcz/acrobits/util/DOMPlayer;->mWebView:Landroid/webkit/WebView;

    return-void
.end method


# virtual methods
.method public getActivePaybackIndex(Ljava/lang/String;Landroid/webkit/ValueCallback;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Landroid/webkit/ValueCallback<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 74
    iget-object v0, p0, Lcz/acrobits/util/DOMPlayer;->mWebView:Landroid/webkit/WebView;

    sget-object v1, Ljava/util/Locale;->ENGLISH:Ljava/util/Locale;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p1, v2, v3

    const-string p1, "javascript:(function(){  var mediaList = document.getElementsByTagName(\'%s\');  for (let i = 0; i < mediaList.length; i++) {\n if (!mediaList[i].paused)  return i;  }  return -1; })()"

    invoke-static {v1, p1, v2}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1, p2}, Landroid/webkit/WebView;->evaluateJavascript(Ljava/lang/String;Landroid/webkit/ValueCallback;)V

    return-void
.end method

.method public synthetic lambda$pauseActivePlayback$0$cz-acrobits-util-DOMPlayer(Ljava/lang/String;)V
    .locals 1

    .line 83
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 85
    :cond_0
    invoke-static {p1}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    move-result p1

    const/4 v0, -0x1

    if-le p1, v0, :cond_1

    const-string v0, "audio"

    .line 87
    invoke-virtual {p0, v0, p1}, Lcz/acrobits/util/DOMPlayer;->pause(Ljava/lang/String;I)V

    :cond_1
    return-void
.end method

.method public synthetic lambda$pauseActivePlayback$1$cz-acrobits-util-DOMPlayer(Ljava/lang/String;)V
    .locals 1

    .line 92
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 94
    :cond_0
    invoke-static {p1}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    move-result p1

    const/4 v0, -0x1

    if-le p1, v0, :cond_1

    const-string v0, "video"

    .line 96
    invoke-virtual {p0, v0, p1}, Lcz/acrobits/util/DOMPlayer;->pause(Ljava/lang/String;I)V

    :cond_1
    return-void
.end method

.method public pause(Ljava/lang/String;I)V
    .locals 4

    .line 67
    iget-object v0, p0, Lcz/acrobits/util/DOMPlayer;->mWebView:Landroid/webkit/WebView;

    sget-object v1, Ljava/util/Locale;->ENGLISH:Ljava/util/Locale;

    const/4 v2, 0x3

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p1, v2, v3

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    const/4 p2, 0x1

    aput-object p1, v2, p2

    const/4 p1, 0x2

    const-string p2, "pause()"

    aput-object p2, v2, p1

    const-string p1, "javascript:(function(){ var player = document.getElementsByTagName(\'%s\')[%d]; player.%s; })()"

    invoke-static {v1, p1, v2}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    const/4 p2, 0x0

    invoke-virtual {v0, p1, p2}, Landroid/webkit/WebView;->evaluateJavascript(Ljava/lang/String;Landroid/webkit/ValueCallback;)V

    return-void
.end method

.method public pauseActivePlayback()V
    .locals 2

    .line 81
    new-instance v0, Lcz/acrobits/util/DOMPlayer$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/util/DOMPlayer$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/util/DOMPlayer;)V

    const-string v1, "audio"

    invoke-virtual {p0, v1, v0}, Lcz/acrobits/util/DOMPlayer;->getActivePaybackIndex(Ljava/lang/String;Landroid/webkit/ValueCallback;)V

    .line 90
    new-instance v0, Lcz/acrobits/util/DOMPlayer$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/util/DOMPlayer$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/util/DOMPlayer;)V

    const-string v1, "video"

    invoke-virtual {p0, v1, v0}, Lcz/acrobits/util/DOMPlayer;->getActivePaybackIndex(Ljava/lang/String;Landroid/webkit/ValueCallback;)V

    return-void
.end method

.method public play(Ljava/lang/String;I)V
    .locals 4

    .line 60
    iget-object v0, p0, Lcz/acrobits/util/DOMPlayer;->mWebView:Landroid/webkit/WebView;

    sget-object v1, Ljava/util/Locale;->ENGLISH:Ljava/util/Locale;

    const/4 v2, 0x3

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p1, v2, v3

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    const/4 p2, 0x1

    aput-object p1, v2, p2

    const/4 p1, 0x2

    const-string p2, "play()"

    aput-object p2, v2, p1

    const-string p1, "javascript:(function(){ var player = document.getElementsByTagName(\'%s\')[%d]; player.%s; })()"

    invoke-static {v1, p1, v2}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    const/4 p2, 0x0

    invoke-virtual {v0, p1, p2}, Landroid/webkit/WebView;->evaluateJavascript(Ljava/lang/String;Landroid/webkit/ValueCallback;)V

    return-void
.end method
