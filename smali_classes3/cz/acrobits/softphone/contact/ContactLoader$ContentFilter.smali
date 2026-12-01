.class public final enum Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;
.super Ljava/lang/Enum;
.source "ContactLoader.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/ContactLoader;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "ContentFilter"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

.field public static final enum HasCloudUsername:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

.field public static final enum HasPhoneNumber:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    .line 61
    sget-object v1, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasPhoneNumber:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasCloudUsername:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 64
    new-instance v0, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    const-string v1, "HasPhoneNumber"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasPhoneNumber:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    new-instance v0, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    const-string v1, "HasCloudUsername"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasCloudUsername:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    .line 61
    invoke-static {}, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->$values()[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->$VALUES:[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 61
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;
    .locals 1

    .line 61
    const-class v0, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;
    .locals 1

    .line 61
    sget-object v0, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->$VALUES:[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    return-object v0
.end method
