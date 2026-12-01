.class final enum Lcz/acrobits/softphone/media/crop/CropImageView$Mode;
.super Ljava/lang/Enum;
.source "CropImageView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/media/crop/CropImageView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x401a
    name = "Mode"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/media/crop/CropImageView$Mode;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

.field public static final enum CORNER:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

.field public static final enum MOVE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

.field public static final enum NONE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

.field public static final enum ZOOM:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/media/crop/CropImageView$Mode;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    .line 108
    sget-object v1, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->NONE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->MOVE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->CORNER:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->ZOOM:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 111
    new-instance v0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    const-string v1, "NONE"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->NONE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    .line 112
    new-instance v0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    const-string v1, "MOVE"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->MOVE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    .line 113
    new-instance v0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    const-string v1, "CORNER"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->CORNER:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    .line 114
    new-instance v0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    const-string v1, "ZOOM"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->ZOOM:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    .line 108
    invoke-static {}, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->$values()[Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->$VALUES:[Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 108
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/media/crop/CropImageView$Mode;
    .locals 1

    .line 108
    const-class v0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/media/crop/CropImageView$Mode;
    .locals 1

    .line 108
    sget-object v0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->$VALUES:[Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    return-object v0
.end method
