.class public final Lcz/acrobits/softphone/chime/data/FieldChange;
.super Ljava/lang/Object;
.source "FieldChange.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\u0018\u00002\u00020\u0001B\u0017\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0007\u0010\u0008R\u0016\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\n\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/FieldChange;",
        "",
        "key",
        "",
        "value",
        "Lcz/acrobits/ali/Json;",
        "(Ljava/lang/String;Lcz/acrobits/ali/Json;)V",
        "getKey",
        "()Ljava/lang/String;",
        "getValue",
        "()Lcz/acrobits/ali/Json;",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final key:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private final value:Lcz/acrobits/ali/Json;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "key"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "value"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/data/FieldChange;->key:Ljava/lang/String;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/data/FieldChange;->value:Lcz/acrobits/ali/Json;

    return-void
.end method


# virtual methods
.method public final getKey()Ljava/lang/String;
    .locals 1

    .line 7
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/FieldChange;->key:Ljava/lang/String;

    return-object v0
.end method

.method public final getValue()Lcz/acrobits/ali/Json;
    .locals 1

    .line 7
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/FieldChange;->value:Lcz/acrobits/ali/Json;

    return-object v0
.end method
