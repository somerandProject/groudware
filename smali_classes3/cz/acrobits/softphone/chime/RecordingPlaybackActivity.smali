.class public final Lcz/acrobits/softphone/chime/RecordingPlaybackActivity;
.super Lcz/acrobits/app/Activity;
.source "RecordingPlaybackActivity.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/RecordingPlaybackActivity$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nRecordingPlaybackActivity.kt\nKotlin\n*S Kotlin\n*F\n+ 1 RecordingPlaybackActivity.kt\ncz/acrobits/softphone/chime/RecordingPlaybackActivity\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,55:1\n1#2:56\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0018\u0000 \t2\u00020\u0001:\u0001\tB\u0005\u00a2\u0006\u0002\u0010\u0002J\u0012\u0010\u0003\u001a\u00020\u00042\u0008\u0010\u0005\u001a\u0004\u0018\u00010\u0006H\u0015J\u0008\u0010\u0007\u001a\u00020\u0004H\u0014J\u0008\u0010\u0008\u001a\u00020\u0004H\u0016\u00a8\u0006\n"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/RecordingPlaybackActivity;",
        "Lcz/acrobits/app/Activity;",
        "()V",
        "onCreate",
        "",
        "savedState",
        "Landroid/os/Bundle;",
        "onDestroy",
        "onThemed",
        "Companion",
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


# static fields
.field public static final Companion:Lcz/acrobits/softphone/chime/RecordingPlaybackActivity$Companion;

.field public static final EXTRA_RECORDING_PATH:Ljava/lang/String; = "recording_path"

.field public static final FILE_PATH_START:Ljava/lang/String; = "file://"


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/RecordingPlaybackActivity$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/RecordingPlaybackActivity$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/RecordingPlaybackActivity;->Companion:Lcz/acrobits/softphone/chime/RecordingPlaybackActivity$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 12
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    return-void
.end method


# virtual methods
.method protected onCreate(Landroid/os/Bundle;)V
    .locals 7

    .line 26
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 27
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->player_activity:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/RecordingPlaybackActivity;->setContentView(I)V

    .line 28
    sget p1, Lcz/acrobits/gui/softphone/R$id;->player_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/RecordingPlaybackActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    const-string v0, "null cannot be cast to non-null type android.webkit.WebView"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v1, p1

    check-cast v1, Landroid/webkit/WebView;

    .line 29
    invoke-virtual {v1}, Landroid/webkit/WebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object p1

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroid/webkit/WebSettings;->setAllowFileAccess(Z)V

    .line 30
    invoke-virtual {v1}, Landroid/webkit/WebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object p1

    invoke-virtual {p1, v0}, Landroid/webkit/WebSettings;->setJavaScriptEnabled(Z)V

    .line 31
    invoke-virtual {v1}, Landroid/webkit/WebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object p1

    const/4 v2, 0x0

    invoke-virtual {p1, v2}, Landroid/webkit/WebSettings;->setMediaPlaybackRequiresUserGesture(Z)V

    .line 32
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/RecordingPlaybackActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v3, "recording_path"

    invoke-virtual {p1, v3}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    const-string v3, "file://"

    if-eqz p1, :cond_0

    const/4 v4, 0x2

    const/4 v5, 0x0

    .line 33
    invoke-static {p1, v3, v2, v4, v5}, Lkotlin/text/StringsKt;->startsWith$default(Ljava/lang/String;Ljava/lang/String;ZILjava/lang/Object;)Z

    move-result v4

    if-ne v4, v0, :cond_0

    goto :goto_0

    :cond_0
    move v0, v2

    :goto_0
    if-eqz v0, :cond_1

    goto :goto_1

    :cond_1
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 34
    :goto_1
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "<!DOCTYPE html><html><body style=\"background-color: #000;\"><video width=\"100%\" height=\"100%\" style=\"background-color: #000; left:0, top: 0; right: 0; bottom: 0; position: fixed; overflow: hidden;\" src=\""

    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, "\" controls autobuffer autoplay></video></body></html>"

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    const/4 v2, 0x0

    const/4 v4, 0x0

    const/4 v6, 0x0

    const-string v5, "UTF-8"

    .line 35
    invoke-virtual/range {v1 .. v6}, Landroid/webkit/WebView;->loadDataWithBaseURL(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    .line 36
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/RecordingPlaybackActivity;->getWindow()Landroid/view/Window;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$color;->chime_home_bg_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/view/Window;->setNavigationBarColor(I)V

    .line 37
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/RecordingPlaybackActivity;->getWindow()Landroid/view/Window;

    move-result-object p1

    invoke-virtual {p1}, Landroid/view/Window;->getDecorView()Landroid/view/View;

    move-result-object p1

    const/16 v0, 0x1006

    invoke-virtual {p1, v0}, Landroid/view/View;->setSystemUiVisibility(I)V

    return-void
.end method

.method protected onDestroy()V
    .locals 1

    .line 51
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onDestroy()V

    .line 52
    sget v0, Lcz/acrobits/gui/softphone/R$id;->player_view:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/RecordingPlaybackActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/webkit/WebView;

    invoke-virtual {v0}, Landroid/webkit/WebView;->destroy()V

    return-void
.end method

.method public onThemed()V
    .locals 1

    .line 44
    sget v0, Lcz/acrobits/gui/softphone/R$color;->chime_home_bg_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/RecordingPlaybackActivity;->setStatusBarColor(I)V

    return-void
.end method
