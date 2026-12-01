.class public final Lcz/acrobits/theme/res/ResourcesProvider;
.super Landroid/content/res/ThemedResourcesWrapper;
.source "ResourcesProvider.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mResIdCache:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/Integer;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private final mStringsLoader:Lcz/acrobits/libsoftphone/translations/StringsLoader;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 20
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/theme/res/ResourcesProvider;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/theme/res/ResourcesProvider;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method constructor <init>(Landroid/content/res/Resources;Lcz/acrobits/libsoftphone/translations/StringsLoader;)V
    .locals 0

    .line 30
    invoke-direct {p0, p1}, Landroid/content/res/ThemedResourcesWrapper;-><init>(Landroid/content/res/Resources;)V

    .line 22
    new-instance p1, Lcz/acrobits/theme/res/ResourcesProvider$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0}, Lcz/acrobits/theme/res/ResourcesProvider$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/theme/res/ResourcesProvider;)V

    invoke-static {p1}, Lcz/acrobits/commons/collections/LazyMap;->empty(Lj$/util/function/Function;)Ljava/util/Map;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/theme/res/ResourcesProvider;->mResIdCache:Ljava/util/Map;

    .line 32
    iput-object p2, p0, Lcz/acrobits/theme/res/ResourcesProvider;->mStringsLoader:Lcz/acrobits/libsoftphone/translations/StringsLoader;

    return-void
.end method

.method public static create(Landroid/content/res/Resources;Lcz/acrobits/libsoftphone/translations/StringsLoader;)Lcz/acrobits/theme/res/ResourcesProvider;
    .locals 1

    const-string v0, "resources are null"

    .line 40
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "stringsLoader is null"

    .line 41
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 43
    new-instance v0, Lcz/acrobits/theme/res/ResourcesProvider;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/theme/res/ResourcesProvider;-><init>(Landroid/content/res/Resources;Lcz/acrobits/libsoftphone/translations/StringsLoader;)V

    return-object v0
.end method

.method private getResName(I)Ljava/lang/String;
    .locals 1

    .line 266
    iget-object v0, p0, Lcz/acrobits/theme/res/ResourcesProvider;->mResIdCache:Ljava/util/Map;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    return-object p1
.end method

.method public static isSystemValue(Ljava/lang/String;)Z
    .locals 2

    .line 178
    invoke-static {}, Lcz/acrobits/util/WhitelabelUtil;->getAllAndroidResourceNames()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0, p0}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    return v1

    :cond_0
    const-string v0, "safety_net_api_key"

    .line 194
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "reset_intent_action"

    .line 195
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "force_reset_intent_action"

    .line 196
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "recording_format_ulaw"

    .line 197
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "recording_format_pcm16"

    .line 198
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "recording_format_opus"

    .line 199
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "cloud_cred_placeholder"

    .line 200
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "backup_config_ext"

    .line 201
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "softphone_account_type"

    .line 202
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "google_contacts_client_id"

    .line 203
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "file_uploads"

    .line 204
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "file_group_photos"

    .line 205
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "place_holder_previews"

    .line 206
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "place_holder_files"

    .line 207
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "dir_download"

    .line 208
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "dir_camera"

    .line 209
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "font_"

    .line 210
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "google_app_id"

    .line 213
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "google_api_key"

    .line 214
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "firebase_database_url"

    .line 215
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "gcm_defaultSenderId"

    .line 216
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "google_storage_bucket"

    .line 217
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "project_id"

    .line 218
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "com.crashlytics.android.build_id"

    .line 219
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "search_menu_title"

    .line 222
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "abc_"

    .line 223
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "chip_text"

    .line 226
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "common_google_play_services_"

    .line 229
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "com.google.firebase."

    .line 232
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "androidx_"

    .line 235
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "mtrl_"

    .line 238
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "material_"

    .line 239
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "path_password_"

    .line 240
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "appbar_scrolling_view_behavior"

    .line 241
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "bottomsheet_action_expand_halfway"

    .line 242
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "bottom_sheet_behavior"

    .line 243
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "character_counter_pattern"

    .line 244
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "character_counter_content_description"

    .line 245
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "character_counter_overflowed_content_description"

    .line 246
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "clear_text_end_icon_content_description"

    .line 247
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "error_icon_content_description"

    .line 248
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "exposed_dropdown_menu_content_description"

    .line 249
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "icon_content_description"

    .line 250
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "item_view_role_description"

    .line 251
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "password_toggle_content_description"

    .line 252
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "common_signin_button_text"

    .line 255
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "common_signin_button_text_long"

    .line 256
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "common_open_on_phone"

    .line 257
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "status_bar_notification_info_overflow"

    .line 258
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "config_"

    .line 259
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_1

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :cond_2
    :goto_0
    return v1
.end method


# virtual methods
.method public getQuantityString(II)Ljava/lang/String;
    .locals 0
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Landroid/content/res/Resources$NotFoundException;
        }
    .end annotation

    .line 81
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/theme/res/ResourcesProvider;->getQuantityText(II)Ljava/lang/CharSequence;

    move-result-object p1

    invoke-interface {p1}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public varargs getQuantityString(II[Ljava/lang/Object;)Ljava/lang/String;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Landroid/content/res/Resources$NotFoundException;
        }
    .end annotation

    .line 71
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/theme/res/ResourcesProvider;->getQuantityText(II)Ljava/lang/CharSequence;

    move-result-object p1

    invoke-interface {p1}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p1

    .line 72
    invoke-static {}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat$-CC;->getInstance()Lcz/acrobits/libsoftphone/compat/ResourcesCompat;

    move-result-object p2

    invoke-virtual {p0}, Lcz/acrobits/theme/res/ResourcesProvider;->getBaseResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-interface {p2, v0}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat;->getCurrentLocales(Landroid/content/res/Resources;)Ljava/util/List;

    move-result-object p2

    const/4 v0, 0x0

    invoke-interface {p2, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/util/Locale;

    invoke-static {p2, p1, p3}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public getQuantityText(II)Ljava/lang/CharSequence;
    .locals 4
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Landroid/content/res/Resources$NotFoundException;
        }
    .end annotation

    .line 121
    invoke-direct {p0, p1}, Lcz/acrobits/theme/res/ResourcesProvider;->getResName(I)Ljava/lang/String;

    move-result-object v0

    .line 124
    invoke-static {v0}, Lcz/acrobits/theme/res/ResourcesProvider;->isSystemValue(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 125
    invoke-super {p0, p1, p2}, Landroid/content/res/ThemedResourcesWrapper;->getQuantityText(II)Ljava/lang/CharSequence;

    move-result-object p1

    return-object p1

    .line 129
    :cond_0
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/theme/res/ResourcesProvider;->mStringsLoader:Lcz/acrobits/libsoftphone/translations/StringsLoader;

    invoke-static {}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat$-CC;->getInstance()Lcz/acrobits/libsoftphone/compat/ResourcesCompat;

    move-result-object v2

    invoke-virtual {p0}, Lcz/acrobits/theme/res/ResourcesProvider;->getBaseResources()Landroid/content/res/Resources;

    move-result-object v3

    invoke-interface {v2, v3}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat;->getCurrentLocales(Landroid/content/res/Resources;)Ljava/util/List;

    move-result-object v2

    invoke-interface {v1, v2, v0, p2}, Lcz/acrobits/libsoftphone/translations/StringsLoader;->getQuantityText(Ljava/util/List;Ljava/lang/String;I)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_1

    .line 131
    invoke-super {p0, p1, p2}, Landroid/content/res/ThemedResourcesWrapper;->getQuantityText(II)Ljava/lang/CharSequence;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/UnsatisfiedLinkError; {:try_start_0 .. :try_end_0} :catch_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return-object p1

    :cond_1
    return-object v0

    :catchall_0
    move-exception v0

    .line 141
    sget-object v1, Lcz/acrobits/theme/res/ResourcesProvider;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 143
    :catch_0
    invoke-super {p0, p1, p2}, Landroid/content/res/ThemedResourcesWrapper;->getQuantityText(II)Ljava/lang/CharSequence;

    move-result-object p1

    return-object p1
.end method

.method public getString(I)Ljava/lang/String;
    .locals 0
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Landroid/content/res/Resources$NotFoundException;
        }
    .end annotation

    .line 52
    invoke-virtual {p0, p1}, Lcz/acrobits/theme/res/ResourcesProvider;->getText(I)Ljava/lang/CharSequence;

    move-result-object p1

    invoke-interface {p1}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public varargs getString(I[Ljava/lang/Object;)Ljava/lang/String;
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Landroid/content/res/Resources$NotFoundException;
        }
    .end annotation

    .line 61
    invoke-virtual {p0, p1}, Lcz/acrobits/theme/res/ResourcesProvider;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 62
    invoke-static {}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat$-CC;->getInstance()Lcz/acrobits/libsoftphone/compat/ResourcesCompat;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/theme/res/ResourcesProvider;->getBaseResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat;->getCurrentLocales(Landroid/content/res/Resources;)Ljava/util/List;

    move-result-object v0

    const/4 v1, 0x0

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Locale;

    invoke-static {v0, p1, p2}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public getText(I)Ljava/lang/CharSequence;
    .locals 4
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Landroid/content/res/Resources$NotFoundException;
        }
    .end annotation

    .line 90
    invoke-direct {p0, p1}, Lcz/acrobits/theme/res/ResourcesProvider;->getResName(I)Ljava/lang/String;

    move-result-object v0

    .line 93
    invoke-static {v0}, Lcz/acrobits/theme/res/ResourcesProvider;->isSystemValue(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 94
    invoke-super {p0, p1}, Landroid/content/res/ThemedResourcesWrapper;->getText(I)Ljava/lang/CharSequence;

    move-result-object p1

    return-object p1

    .line 98
    :cond_0
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/theme/res/ResourcesProvider;->mStringsLoader:Lcz/acrobits/libsoftphone/translations/StringsLoader;

    invoke-static {}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat$-CC;->getInstance()Lcz/acrobits/libsoftphone/compat/ResourcesCompat;

    move-result-object v2

    invoke-virtual {p0}, Lcz/acrobits/theme/res/ResourcesProvider;->getBaseResources()Landroid/content/res/Resources;

    move-result-object v3

    invoke-interface {v2, v3}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat;->getCurrentLocales(Landroid/content/res/Resources;)Ljava/util/List;

    move-result-object v2

    invoke-interface {v1, v2, v0}, Lcz/acrobits/libsoftphone/translations/StringsLoader;->getText(Ljava/util/List;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_1

    .line 100
    invoke-super {p0, p1}, Landroid/content/res/ThemedResourcesWrapper;->getText(I)Ljava/lang/CharSequence;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/UnsatisfiedLinkError; {:try_start_0 .. :try_end_0} :catch_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return-object p1

    :cond_1
    return-object v0

    :catchall_0
    move-exception v0

    .line 110
    sget-object v1, Lcz/acrobits/theme/res/ResourcesProvider;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 112
    :catch_0
    invoke-super {p0, p1}, Landroid/content/res/ThemedResourcesWrapper;->getText(I)Ljava/lang/CharSequence;

    move-result-object p1

    return-object p1
.end method

.method public getText(ILjava/lang/CharSequence;)Ljava/lang/CharSequence;
    .locals 2

    .line 155
    :try_start_0
    invoke-virtual {p0, p1}, Lcz/acrobits/theme/res/ResourcesProvider;->getText(I)Ljava/lang/CharSequence;

    move-result-object p1
    :try_end_0
    .catch Landroid/content/res/Resources$NotFoundException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/lang/UnsatisfiedLinkError; {:try_start_0 .. :try_end_0} :catch_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return-object p1

    :catchall_0
    move-exception v0

    .line 167
    sget-object v1, Lcz/acrobits/theme/res/ResourcesProvider;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 170
    :catch_0
    invoke-super {p0, p1, p2}, Landroid/content/res/ThemedResourcesWrapper;->getText(ILjava/lang/CharSequence;)Ljava/lang/CharSequence;

    move-result-object p1

    return-object p1

    :catch_1
    return-object p2
.end method
