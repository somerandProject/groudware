.class public final enum Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;
.super Ljava/lang/Enum;
.source "PluralRulesCompat.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Quantity"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

.field public static final enum Few:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

.field public static final enum Many:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

.field public static final enum One:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

.field public static final enum Other:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

.field public static final enum Two:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

.field public static final enum Zero:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;
    .locals 3

    const/4 v0, 0x6

    new-array v0, v0, [Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    .line 133
    sget-object v1, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Zero:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->One:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Two:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Few:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Many:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Other:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 136
    new-instance v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    const-string v1, "Zero"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Zero:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    .line 137
    new-instance v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    const-string v1, "One"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->One:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    .line 138
    new-instance v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    const-string v1, "Two"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Two:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    .line 139
    new-instance v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    const-string v1, "Few"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Few:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    .line 140
    new-instance v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    const-string v1, "Many"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Many:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    .line 141
    new-instance v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    const-string v1, "Other"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Other:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    .line 133
    invoke-static {}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->$values()[Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->$VALUES:[Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 133
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static fromString(Ljava/lang/String;)Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;
    .locals 2

    const-string v0, "name is null"

    .line 147
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 149
    sget-object v0, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-virtual {p0, v0}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p0}, Ljava/lang/String;->hashCode()I

    invoke-virtual {p0}, Ljava/lang/String;->hashCode()I

    move-result v0

    const/4 v1, -0x1

    sparse-switch v0, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v0, "zero"

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-nez p0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x4

    goto :goto_0

    :sswitch_1
    const-string v0, "many"

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-nez p0, :cond_1

    goto :goto_0

    :cond_1
    const/4 v1, 0x3

    goto :goto_0

    :sswitch_2
    const-string v0, "two"

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-nez p0, :cond_2

    goto :goto_0

    :cond_2
    const/4 v1, 0x2

    goto :goto_0

    :sswitch_3
    const-string v0, "one"

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-nez p0, :cond_3

    goto :goto_0

    :cond_3
    const/4 v1, 0x1

    goto :goto_0

    :sswitch_4
    const-string v0, "few"

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-nez p0, :cond_4

    goto :goto_0

    :cond_4
    const/4 v1, 0x0

    :goto_0
    packed-switch v1, :pswitch_data_0

    .line 156
    sget-object p0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Other:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    return-object p0

    .line 151
    :pswitch_0
    sget-object p0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Zero:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    return-object p0

    .line 155
    :pswitch_1
    sget-object p0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Many:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    return-object p0

    .line 153
    :pswitch_2
    sget-object p0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Two:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    return-object p0

    .line 152
    :pswitch_3
    sget-object p0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->One:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    return-object p0

    .line 154
    :pswitch_4
    sget-object p0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Few:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    return-object p0

    :sswitch_data_0
    .sparse-switch
        0x18b98 -> :sswitch_4
        0x1ae66 -> :sswitch_3
        0x1c24c -> :sswitch_2
        0x33065f -> :sswitch_1
        0x38fea8 -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;
    .locals 1

    .line 133
    const-class v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;
    .locals 1

    .line 133
    sget-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->$VALUES:[Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    return-object v0
.end method
