.class public final synthetic Lcz/acrobits/softphone/widget/ViewPagerTabs$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/widget/TabView;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/widget/TabView;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/widget/TabView;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/widget/TabView;

    check-cast p1, Ljava/lang/Integer;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/TabView;->setUnreadNotification(Ljava/lang/Integer;)V

    return-void
.end method
