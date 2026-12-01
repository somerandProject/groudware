.class public abstract Lcz/acrobits/forms/action/Action;
.super Lcz/acrobits/forms/Method;
.source "Action.java"

# interfaces
.implements Landroid/view/View$OnClickListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/action/Action$Attributes;
    }
.end annotation


# static fields
.field private static final INFLATER:Lcz/acrobits/forms/Inflater;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/forms/Inflater<",
            "Lcz/acrobits/forms/action/Action;",
            ">;"
        }
    .end annotation
.end field

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mController:Lcz/acrobits/forms/FormController;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 29
    const-class v0, Lcz/acrobits/forms/action/Action;

    invoke-static {v0}, Lcz/acrobits/forms/Item;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v1

    sput-object v1, Lcz/acrobits/forms/action/Action;->LOG:Lcz/acrobits/ali/Log;

    .line 32
    new-instance v1, Lcz/acrobits/forms/Inflater;

    invoke-direct {v1, v0}, Lcz/acrobits/forms/Inflater;-><init>(Ljava/lang/Class;)V

    sput-object v1, Lcz/acrobits/forms/action/Action;->INFLATER:Lcz/acrobits/forms/Inflater;

    return-void
.end method

.method protected constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 83
    invoke-direct {p0, p1}, Lcz/acrobits/forms/Method;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method public static inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/action/Action;
    .locals 1

    .line 70
    sget-object v0, Lcz/acrobits/forms/action/Action;->INFLATER:Lcz/acrobits/forms/Inflater;

    invoke-static {p0, p1, v0}, Lcz/acrobits/forms/Item;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;Lcz/acrobits/forms/Inflater;)Lcz/acrobits/forms/Item;

    move-result-object p0

    check-cast p0, Lcz/acrobits/forms/action/Action;

    return-object p0
.end method


# virtual methods
.method public getController()Lcz/acrobits/forms/FormController;
    .locals 1

    .line 41
    iget-object v0, p0, Lcz/acrobits/forms/action/Action;->mController:Lcz/acrobits/forms/FormController;

    return-object v0
.end method

.method public onClick(Landroid/view/View;)V
    .locals 3

    .line 105
    sget v0, Lcz/acrobits/gui/R$id;->forms_widget:I

    invoke-virtual {p1, v0}, Landroid/view/View;->getTag(I)Ljava/lang/Object;

    move-result-object v0

    if-nez v0, :cond_0

    .line 108
    sget-object v0, Lcz/acrobits/forms/action/Action;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const-string p1, "No widget tag on view %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    .line 112
    :cond_0
    check-cast v0, Lcz/acrobits/forms/widget/Widget;

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/action/Action;->trigger(Lcz/acrobits/forms/widget/Widget;)V

    return-void
.end method

.method public setController(Lcz/acrobits/forms/FormController;)V
    .locals 0

    .line 48
    iput-object p1, p0, Lcz/acrobits/forms/action/Action;->mController:Lcz/acrobits/forms/FormController;

    return-void
.end method

.method public abstract trigger(Lcz/acrobits/forms/widget/Widget;)V
.end method
