.class public final synthetic Lcz/acrobits/app/Application$Termination$Exit$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/app/Application$Termination$Exit$$ExternalSyntheticLambda0;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/app/Application$Termination$Exit$$ExternalSyntheticLambda0;

    invoke-direct {v0}, Lcz/acrobits/app/Application$Termination$Exit$$ExternalSyntheticLambda0;-><init>()V

    sput-object v0, Lcz/acrobits/app/Application$Termination$Exit$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/app/Application$Termination$Exit$$ExternalSyntheticLambda0;

    return-void
.end method

.method private synthetic constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run(Landroid/app/Activity;)V
    .locals 0

    invoke-virtual {p1}, Landroid/app/Activity;->finishAndRemoveTask()V

    return-void
.end method
