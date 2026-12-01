.class public final synthetic Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda6;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/util/Types$Converter;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda6;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda6;

    invoke-direct {v0}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda6;-><init>()V

    sput-object v0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda6;

    return-void
.end method

.method private synthetic constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final convert(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/DialAction;->getLabel()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method
