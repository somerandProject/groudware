.class Lcz/acrobits/app/Application$Termination$Exit;
.super Lcz/acrobits/app/Application$Termination;
.source "Application.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/app/Application$Termination;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x8
    name = "Exit"
.end annotation


# direct methods
.method constructor <init>()V
    .locals 1

    const/4 v0, 0x0

    .line 212
    invoke-direct {p0, v0}, Lcz/acrobits/app/Application$Termination;-><init>(Lcz/acrobits/app/Application$Termination-IA;)V

    return-void
.end method


# virtual methods
.method public execute()V
    .locals 1

    .line 220
    sget-object v0, Lcz/acrobits/app/Application$Termination$Exit$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/app/Application$Termination$Exit$$ExternalSyntheticLambda0;

    invoke-static {v0}, Lcz/acrobits/app/Activity;->forEach(Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;)V

    .line 221
    invoke-super {p0}, Lcz/acrobits/app/Application$Termination;->execute()V

    return-void
.end method

.method terminate()V
    .locals 1

    const/4 v0, 0x0

    .line 229
    invoke-static {v0}, Ljava/lang/System;->exit(I)V

    return-void
.end method
