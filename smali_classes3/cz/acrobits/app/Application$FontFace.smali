.class public final enum Lcz/acrobits/app/Application$FontFace;
.super Ljava/lang/Enum;
.source "Application.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/app/Application;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x401c
    name = "FontFace"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/app/Application$FontFace;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/app/Application$FontFace;

.field public static final enum LIGHT:Lcz/acrobits/app/Application$FontFace;

.field public static final enum MEDIUM:Lcz/acrobits/app/Application$FontFace;

.field public static final enum REGULAR:Lcz/acrobits/app/Application$FontFace;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/app/Application$FontFace;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/app/Application$FontFace;

    .line 115
    sget-object v1, Lcz/acrobits/app/Application$FontFace;->LIGHT:Lcz/acrobits/app/Application$FontFace;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/app/Application$FontFace;->REGULAR:Lcz/acrobits/app/Application$FontFace;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/app/Application$FontFace;->MEDIUM:Lcz/acrobits/app/Application$FontFace;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 118
    new-instance v0, Lcz/acrobits/app/Application$FontFace;

    const-string v1, "LIGHT"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/app/Application$FontFace;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/app/Application$FontFace;->LIGHT:Lcz/acrobits/app/Application$FontFace;

    .line 119
    new-instance v0, Lcz/acrobits/app/Application$FontFace;

    const-string v1, "REGULAR"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/app/Application$FontFace;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/app/Application$FontFace;->REGULAR:Lcz/acrobits/app/Application$FontFace;

    .line 120
    new-instance v0, Lcz/acrobits/app/Application$FontFace;

    const-string v1, "MEDIUM"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/app/Application$FontFace;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/app/Application$FontFace;->MEDIUM:Lcz/acrobits/app/Application$FontFace;

    .line 115
    invoke-static {}, Lcz/acrobits/app/Application$FontFace;->$values()[Lcz/acrobits/app/Application$FontFace;

    move-result-object v0

    sput-object v0, Lcz/acrobits/app/Application$FontFace;->$VALUES:[Lcz/acrobits/app/Application$FontFace;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 115
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/app/Application$FontFace;
    .locals 1

    .line 115
    const-class v0, Lcz/acrobits/app/Application$FontFace;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/app/Application$FontFace;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/app/Application$FontFace;
    .locals 1

    .line 115
    sget-object v0, Lcz/acrobits/app/Application$FontFace;->$VALUES:[Lcz/acrobits/app/Application$FontFace;

    invoke-virtual {v0}, [Lcz/acrobits/app/Application$FontFace;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/app/Application$FontFace;

    return-object v0
.end method
