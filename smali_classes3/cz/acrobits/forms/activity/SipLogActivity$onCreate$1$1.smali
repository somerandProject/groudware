.class final synthetic Lcz/acrobits/forms/activity/SipLogActivity$onCreate$1$1;
.super Lkotlin/jvm/internal/AdaptedFunctionReference;
.source "SipLogActivity.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/SipLogActivity;->onCreate(Landroid/os/Bundle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1000
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/AdaptedFunctionReference;",
        "Lkotlin/jvm/functions/Function1<",
        "Ljava/util/List<",
        "+",
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;",
        ">;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method constructor <init>(Ljava/lang/Object;)V
    .locals 7

    const-class v3, Lcz/acrobits/forms/activity/SipLogActivity;

    const/4 v1, 0x1

    const-string v4, "onDisplayLogs"

    const-string v5, "onDisplayLogs(Ljava/util/List;)Lkotlin/Unit;"

    const/16 v6, 0x8

    move-object v0, p0

    move-object v2, p1

    invoke-direct/range {v0 .. v6}, Lkotlin/jvm/internal/AdaptedFunctionReference;-><init>(ILjava/lang/Object;Ljava/lang/Class;Ljava/lang/String;Ljava/lang/String;I)V

    return-void
.end method

.method public static final synthetic access$getReceiver$p(Lcz/acrobits/forms/activity/SipLogActivity$onCreate$1$1;)Ljava/lang/Object;
    .locals 0

    .line 38
    iget-object p0, p0, Lcz/acrobits/forms/activity/SipLogActivity$onCreate$1$1;->receiver:Ljava/lang/Object;

    return-object p0
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 38
    check-cast p1, Ljava/util/List;

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/SipLogActivity$onCreate$1$1;->invoke(Ljava/util/List;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "+",
            "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;",
            ">;)V"
        }
    .end annotation

    const-string v0, "p0"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 38
    invoke-static {p0}, Lcz/acrobits/forms/activity/SipLogActivity$onCreate$1$1;->access$getReceiver$p(Lcz/acrobits/forms/activity/SipLogActivity$onCreate$1$1;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/activity/SipLogActivity;

    invoke-static {v0, p1}, Lcz/acrobits/forms/activity/SipLogActivity;->access$onDisplayLogs(Lcz/acrobits/forms/activity/SipLogActivity;Ljava/util/List;)Lkotlin/Unit;

    return-void
.end method
