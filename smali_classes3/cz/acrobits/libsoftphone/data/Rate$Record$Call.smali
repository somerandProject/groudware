.class public final Lcz/acrobits/libsoftphone/data/Rate$Record$Call;
.super Ljava/lang/Object;
.source "Rate.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Rate$Record;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Call"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/data/Rate$Record$Call$Keys;
    }
.end annotation


# instance fields
.field public currency:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public fixed:D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public formatted:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public perMinute:D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public perSecond:D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native fromJson(Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/libsoftphone/data/Rate$Record$Call;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native toJson()Lcz/acrobits/ali/Json$Dict;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
