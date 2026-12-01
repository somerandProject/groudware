.class public final synthetic Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda6;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/app/HomeActivity;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/data/DialAction;

.field public final synthetic f$2:Lcz/acrobits/deeplink/entity/TelecomNumber;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/app/HomeActivity;Lcz/acrobits/libsoftphone/data/DialAction;Lcz/acrobits/deeplink/entity/TelecomNumber;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda6;->f$0:Lcz/acrobits/softphone/app/HomeActivity;

    iput-object p2, p0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda6;->f$1:Lcz/acrobits/libsoftphone/data/DialAction;

    iput-object p3, p0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda6;->f$2:Lcz/acrobits/deeplink/entity/TelecomNumber;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda6;->f$0:Lcz/acrobits/softphone/app/HomeActivity;

    iget-object v1, p0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda6;->f$1:Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v2, p0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda6;->f$2:Lcz/acrobits/deeplink/entity/TelecomNumber;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/app/HomeActivity;->lambda$onPhoneNumber$6$cz-acrobits-softphone-app-HomeActivity(Lcz/acrobits/libsoftphone/data/DialAction;Lcz/acrobits/deeplink/entity/TelecomNumber;)V

    return-void
.end method
