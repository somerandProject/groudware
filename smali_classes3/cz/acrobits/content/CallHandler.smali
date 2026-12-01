.class public Lcz/acrobits/content/CallHandler;
.super Ljava/lang/Object;
.source "CallHandler.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public native call(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialAction;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native callActionSheetConfig(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/RemoteUser;ZZ)Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native handleSpecialNumber(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
