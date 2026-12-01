.class public final Lcz/acrobits/libsoftphone/data/RingerSetting;
.super Ljava/lang/Object;
.source "RingerSetting.java"


# instance fields
.field public sound:Ljava/lang/Boolean;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public vibrate:Ljava/lang/Boolean;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 45
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 26
    iput-object v0, p0, Lcz/acrobits/libsoftphone/data/RingerSetting;->vibrate:Ljava/lang/Boolean;

    .line 34
    iput-object v0, p0, Lcz/acrobits/libsoftphone/data/RingerSetting;->sound:Ljava/lang/Boolean;

    return-void
.end method

.method public constructor <init>(Ljava/lang/Boolean;Ljava/lang/Boolean;)V
    .locals 1

    .line 57
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 26
    iput-object v0, p0, Lcz/acrobits/libsoftphone/data/RingerSetting;->vibrate:Ljava/lang/Boolean;

    .line 34
    iput-object v0, p0, Lcz/acrobits/libsoftphone/data/RingerSetting;->sound:Ljava/lang/Boolean;

    .line 58
    iput-object p1, p0, Lcz/acrobits/libsoftphone/data/RingerSetting;->vibrate:Ljava/lang/Boolean;

    .line 59
    iput-object p2, p0, Lcz/acrobits/libsoftphone/data/RingerSetting;->sound:Ljava/lang/Boolean;

    return-void
.end method

.method public static native fromString(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/RingerSetting;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native toString()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
