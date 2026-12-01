.class public final Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting$Result;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Result"
.end annotation


# instance fields
.field public askUser:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public dialAction:Lcz/acrobits/libsoftphone/data/DialAction;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public number:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public overrideDialOutAccount:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public shouldAutoRecord:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>(Ljava/lang/String;ZZZLcz/acrobits/libsoftphone/data/DialAction;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 1491
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 1492
    iput-object p1, p0, Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting$Result;->number:Ljava/lang/String;

    .line 1493
    iput-boolean p2, p0, Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting$Result;->overrideDialOutAccount:Z

    .line 1494
    iput-boolean p3, p0, Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting$Result;->askUser:Z

    .line 1495
    iput-boolean p4, p0, Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting$Result;->shouldAutoRecord:Z

    .line 1496
    iput-object p5, p0, Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting$Result;->dialAction:Lcz/acrobits/libsoftphone/data/DialAction;

    return-void
.end method
