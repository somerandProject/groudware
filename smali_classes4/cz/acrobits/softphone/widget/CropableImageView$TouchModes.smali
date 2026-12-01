.class final enum Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;
.super Ljava/lang/Enum;
.source "CropableImageView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/widget/CropableImageView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x401a
    name = "TouchModes"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

.field public static final enum DRAG:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

.field public static final enum NONE:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

.field public static final enum ZOOM:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    .line 22
    sget-object v1, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->NONE:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->DRAG:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->ZOOM:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 25
    new-instance v0, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    const-string v1, "NONE"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->NONE:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    .line 26
    new-instance v0, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    const-string v1, "DRAG"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->DRAG:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    .line 27
    new-instance v0, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    const-string v1, "ZOOM"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->ZOOM:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    .line 22
    invoke-static {}, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->$values()[Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->$VALUES:[Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 22
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;
    .locals 1

    .line 22
    const-class v0, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;
    .locals 1

    .line 22
    sget-object v0, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->$VALUES:[Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    return-object v0
.end method
