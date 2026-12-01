.class public final enum Lcz/acrobits/util/TroubleshootingSetting$ActionMode;
.super Ljava/lang/Enum;
.source "TroubleshootingSetting.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/TroubleshootingSetting;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "ActionMode"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/util/TroubleshootingSetting$ActionMode;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000c\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\u0008\u0005\u0008\u0086\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002j\u0002\u0008\u0003j\u0002\u0008\u0004j\u0002\u0008\u0005\u00a8\u0006\u0006"
    }
    d2 = {
        "Lcz/acrobits/util/TroubleshootingSetting$ActionMode;",
        "",
        "(Ljava/lang/String;I)V",
        "Off",
        "Post",
        "Email",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

.field public static final enum Email:Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

.field public static final enum Off:Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

.field public static final enum Post:Lcz/acrobits/util/TroubleshootingSetting$ActionMode;


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/util/TroubleshootingSetting$ActionMode;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    sget-object v1, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;->Off:Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;->Post:Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;->Email:Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 14
    new-instance v0, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    const-string v1, "Off"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;->Off:Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    .line 15
    new-instance v0, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    const-string v1, "Post"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;->Post:Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    .line 16
    new-instance v0, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    const-string v1, "Email"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;->Email:Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    invoke-static {}, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;->$values()[Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    move-result-object v0

    sput-object v0, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;->$VALUES:[Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 11
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/util/TroubleshootingSetting$ActionMode;
    .locals 1

    const-class v0, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/util/TroubleshootingSetting$ActionMode;
    .locals 1

    sget-object v0, Lcz/acrobits/util/TroubleshootingSetting$ActionMode;->$VALUES:[Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/util/TroubleshootingSetting$ActionMode;

    return-object v0
.end method
