.class public final synthetic Lcz/acrobits/app/Application$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Supplier;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/app/Application;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/app/Application;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/app/Application$$ExternalSyntheticLambda3;->f$0:Lcz/acrobits/app/Application;

    return-void
.end method


# virtual methods
.method public final get()Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/app/Application$$ExternalSyntheticLambda3;->f$0:Lcz/acrobits/app/Application;

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->lambda$new$0$cz-acrobits-app-Application()Landroid/content/res/Resources;

    move-result-object v0

    return-object v0
.end method
