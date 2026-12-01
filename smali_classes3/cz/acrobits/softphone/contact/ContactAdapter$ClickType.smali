.class public final enum Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;
.super Ljava/lang/Enum;
.source "ContactAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/ContactAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "ClickType"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

.field public static final enum DoubleTap:Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

.field public static final enum LongPress:Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

.field public static final enum SingleTapConfirmed:Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    .line 523
    sget-object v1, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;->DoubleTap:Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;->LongPress:Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;->SingleTapConfirmed:Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 526
    new-instance v0, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    const-string v1, "DoubleTap"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;->DoubleTap:Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    .line 527
    new-instance v0, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    const-string v1, "LongPress"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;->LongPress:Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    .line 528
    new-instance v0, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    const-string v1, "SingleTapConfirmed"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;->SingleTapConfirmed:Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    .line 523
    invoke-static {}, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;->$values()[Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;->$VALUES:[Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 523
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;
    .locals 1

    .line 523
    const-class v0, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;
    .locals 1

    .line 523
    sget-object v0, Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;->$VALUES:[Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;

    return-object v0
.end method
