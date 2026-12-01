.class public final synthetic Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda7;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda7;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda7;

    invoke-direct {v0}, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda7;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda7;

    return-void
.end method

.method private synthetic constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 0

    invoke-static {}, Lcz/acrobits/util/Util;->showAppSettings()V

    return-void
.end method
