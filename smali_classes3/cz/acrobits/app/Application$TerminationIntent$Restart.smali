.class public final Lcz/acrobits/app/Application$TerminationIntent$Restart;
.super Ljava/lang/Object;
.source "Application.java"

# interfaces
.implements Lcz/acrobits/app/Application$TerminationIntent;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/app/Application$TerminationIntent;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Restart"
.end annotation


# instance fields
.field public final mCustomLauncher:Landroid/content/Intent;


# direct methods
.method public constructor <init>(Landroid/content/Intent;)V
    .locals 0

    .line 155
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 156
    iput-object p1, p0, Lcz/acrobits/app/Application$TerminationIntent$Restart;->mCustomLauncher:Landroid/content/Intent;

    return-void
.end method
