.class public final synthetic Lcz/acrobits/softphone/app/AvatarManipActivity$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/app/AvatarManipActivity;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/app/AvatarManipActivity;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/app/AvatarManipActivity$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/softphone/app/AvatarManipActivity;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/app/AvatarManipActivity$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/softphone/app/AvatarManipActivity;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/AvatarManipActivity;->createAvatarFromGallery()V

    return-void
.end method
