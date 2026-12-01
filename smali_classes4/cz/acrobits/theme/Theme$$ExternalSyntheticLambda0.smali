.class public final synthetic Lcz/acrobits/theme/Theme$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/theme/Theme$VariantConstructor;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/theme/Theme$$ExternalSyntheticLambda0;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/theme/Theme$$ExternalSyntheticLambda0;

    invoke-direct {v0}, Lcz/acrobits/theme/Theme$$ExternalSyntheticLambda0;-><init>()V

    sput-object v0, Lcz/acrobits/theme/Theme$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/theme/Theme$$ExternalSyntheticLambda0;

    return-void
.end method

.method private synthetic constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final construct(Ljava/io/File;)Lcz/acrobits/theme/variant/Variant;
    .locals 1

    new-instance v0, Lcz/acrobits/theme/variant/ThemeVariant;

    invoke-direct {v0, p1}, Lcz/acrobits/theme/variant/ThemeVariant;-><init>(Ljava/io/File;)V

    check-cast v0, Lcz/acrobits/theme/variant/Variant;

    return-object v0
.end method
