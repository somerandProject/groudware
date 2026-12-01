.class public Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog$AudioRouteAdapter;
.super Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;
.source "AudioRouteSelectionDialog.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "AudioRouteAdapter"
.end annotation


# direct methods
.method public constructor <init>(Landroid/content/Context;Ljava/util/List;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/util/List<",
            "Landroid/text/SpannableString;",
            ">;I)V"
        }
    .end annotation

    .line 89
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/call/adapter/CallActionItemAdapter;-><init>(Landroid/content/Context;Ljava/util/List;I)V

    return-void
.end method


# virtual methods
.method protected getItemDrawable(I)Landroid/graphics/drawable/Drawable;
    .locals 3

    .line 99
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->getAvailableCallAudioRoutes()[Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v0

    .line 100
    array-length v1, v0

    const/4 v2, 0x0

    if-gt v1, p1, :cond_0

    return-object v2

    .line 102
    :cond_0
    sget-object v1, Lcz/acrobits/softphone/call/dialog/AudioRouteSelectionDialog$1;->$SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute:[I

    aget-object p1, v0, p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/AudioRoute;->ordinal()I

    move-result p1

    aget p1, v1, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_4

    const/4 v0, 0x2

    if-eq p1, v0, :cond_3

    const/4 v0, 0x3

    if-eq p1, v0, :cond_3

    const/4 v0, 0x4

    if-eq p1, v0, :cond_2

    const/4 v0, 0x5

    if-eq p1, v0, :cond_1

    goto :goto_0

    :cond_1
    const-string p1, "@ic_route_receiver"

    .line 115
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    goto :goto_0

    :cond_2
    const-string p1, "@ic_route_headset"

    .line 112
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    goto :goto_0

    :cond_3
    const-string p1, "@ic_route_bluetooth"

    .line 109
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    goto :goto_0

    :cond_4
    const-string p1, "@ic_volume_up_24dp"

    .line 105
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    :goto_0
    return-object v2
.end method
