.class public Lcz/acrobits/theme/SoftphoneTheme;
.super Lcz/acrobits/theme/Theme;
.source "SoftphoneTheme.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 24
    const-class v0, Lcz/acrobits/theme/SoftphoneTheme;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/SoftphoneTheme;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 19
    invoke-direct {p0}, Lcz/acrobits/theme/Theme;-><init>()V

    return-void
.end method


# virtual methods
.method protected declared-synchronized load()V
    .locals 1

    monitor-enter p0

    .line 31
    :try_start_0
    invoke-super {p0}, Lcz/acrobits/theme/Theme;->load()V

    .line 33
    invoke-static {}, Lcz/acrobits/theme/ThemeUtil;->getThemePath()Ljava/io/File;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 45
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public varargs logException(Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 4

    .line 52
    invoke-super {p0, p1, p2}, Lcz/acrobits/theme/Theme;->logException(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 53
    new-instance v0, Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;

    invoke-direct {v0}, Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;-><init>()V

    new-instance v1, Ljava/lang/Throwable;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    sget-object v3, Lcz/acrobits/theme/SoftphoneTheme;->LOG:Lcz/acrobits/ali/Log;

    iget-object v3, v3, Lcz/acrobits/ali/Log;->tag:Ljava/lang/String;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    sget-object v3, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-static {v3, p1, p2}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v1, p1}, Ljava/lang/Throwable;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/tracking/firebase/FirebaseTracking;->recordException(Ljava/lang/Throwable;)V

    return-void
.end method
