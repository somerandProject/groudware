.class public final enum Lcz/acrobits/deeplink/entity/SupportedScheme$Type;
.super Ljava/lang/Enum;
.source "SupportedScheme.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/deeplink/entity/SupportedScheme;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Type"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/deeplink/entity/SupportedScheme$Type;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

.field public static final enum Call:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

.field public static final enum Command:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

.field public static final enum ProvLink:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

.field public static final enum Provisioning:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/deeplink/entity/SupportedScheme$Type;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    .line 46
    sget-object v1, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->Provisioning:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->Call:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->ProvLink:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->Command:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 49
    new-instance v0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    const-string v1, "Provisioning"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->Provisioning:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    .line 50
    new-instance v0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    const-string v1, "Call"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->Call:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    .line 51
    new-instance v0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    const-string v1, "ProvLink"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->ProvLink:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    .line 52
    new-instance v0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    const-string v1, "Command"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->Command:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    .line 46
    invoke-static {}, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->$values()[Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    move-result-object v0

    sput-object v0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->$VALUES:[Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 46
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static parse(Ljava/lang/String;)Lcz/acrobits/deeplink/entity/SupportedScheme$Type;
    .locals 3

    .line 58
    invoke-virtual {p0}, Ljava/lang/String;->hashCode()I

    invoke-virtual {p0}, Ljava/lang/String;->hashCode()I

    move-result v0

    const/4 v1, -0x1

    sparse-switch v0, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v0, "command"

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x3

    goto :goto_0

    :sswitch_1
    const-string v0, "provisioning"

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    goto :goto_0

    :cond_1
    const/4 v1, 0x2

    goto :goto_0

    :sswitch_2
    const-string v0, "call"

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    goto :goto_0

    :cond_2
    const/4 v1, 0x1

    goto :goto_0

    :sswitch_3
    const-string v0, "provlink"

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_3

    goto :goto_0

    :cond_3
    const/4 v1, 0x0

    :goto_0
    packed-switch v1, :pswitch_data_0

    .line 69
    new-instance v0, Ljava/lang/IllegalArgumentException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unexpected value "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 67
    :pswitch_0
    sget-object p0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->Command:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    return-object p0

    .line 61
    :pswitch_1
    sget-object p0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->Provisioning:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    return-object p0

    .line 63
    :pswitch_2
    sget-object p0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->Call:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    return-object p0

    .line 65
    :pswitch_3
    sget-object p0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->ProvLink:Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    return-object p0

    nop

    :sswitch_data_0
    .sparse-switch
        -0x3ada891d -> :sswitch_3
        0x2e7a5e -> :sswitch_2
        0x737d2ed -> :sswitch_1
        0x38a5df4b -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/deeplink/entity/SupportedScheme$Type;
    .locals 1

    .line 46
    const-class v0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/deeplink/entity/SupportedScheme$Type;
    .locals 1

    .line 46
    sget-object v0, Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->$VALUES:[Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    invoke-virtual {v0}, [Lcz/acrobits/deeplink/entity/SupportedScheme$Type;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/deeplink/entity/SupportedScheme$Type;

    return-object v0
.end method
