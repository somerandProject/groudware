.class public Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry;
.super Ljava/lang/Object;
.source "CallLogEntry.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;
    }
.end annotation


# instance fields
.field public countryCode:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public id:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public name:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public phoneNumber:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public timestamp:Lcz/acrobits/libsoftphone/event/Timestamp;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public type:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
