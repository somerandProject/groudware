.class public Lcz/acrobits/libsoftphone/data/CallActionSheetConfigEntry;
.super Ljava/lang/Object;
.source "CallActionSheetConfigEntry.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field public action:Lcz/acrobits/libsoftphone/data/DialAction;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public displayName:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 11
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/data/CallActionSheetConfigEntry;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CallActionSheetConfigEntry;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 17
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getLabel()Ljava/lang/String;
    .locals 4

    .line 33
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/CallActionSheetConfigEntry;->action:Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/data/DialAction;->getLabel()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    .line 35
    sget-object v1, Lcz/acrobits/libsoftphone/data/CallActionSheetConfigEntry;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Action label was null: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v3, p0, Lcz/acrobits/libsoftphone/data/CallActionSheetConfigEntry;->action:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v3, v3, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    :cond_0
    if-eqz v0, :cond_2

    .line 36
    invoke-virtual {v0}, Ljava/lang/String;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_1

    goto :goto_0

    :cond_1
    return-object v0

    .line 37
    :cond_2
    :goto_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/CallActionSheetConfigEntry;->displayName:Ljava/lang/String;

    if-nez v0, :cond_3

    const-string v0, "!!"

    :cond_3
    return-object v0
.end method
