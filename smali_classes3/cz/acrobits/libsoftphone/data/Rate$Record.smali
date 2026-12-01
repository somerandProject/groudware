.class public final Lcz/acrobits/libsoftphone/data/Rate$Record;
.super Ljava/lang/Object;
.source "Rate.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Rate;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Record"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/data/Rate$Record$Keys;,
        Lcz/acrobits/libsoftphone/data/Rate$Record$Message;,
        Lcz/acrobits/libsoftphone/data/Rate$Record$Call;
    }
.end annotation


# instance fields
.field public call:Lcz/acrobits/libsoftphone/data/Rate$Record$Call;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public message:Lcz/acrobits/libsoftphone/data/Rate$Record$Message;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public smartCall:Lcz/acrobits/libsoftphone/data/Rate$Record$Call;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public smartMessage:Lcz/acrobits/libsoftphone/data/Rate$Record$Message;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 221
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native fromJson(Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/libsoftphone/data/Rate$Record;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native toJson()Lcz/acrobits/ali/Json$Dict;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
