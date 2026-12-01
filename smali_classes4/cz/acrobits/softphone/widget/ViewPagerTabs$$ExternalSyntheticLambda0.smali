.class public final synthetic Lcz/acrobits/softphone/widget/ViewPagerTabs$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/widget/ViewPagerTabs;

.field public final synthetic f$1:Lcz/acrobits/softphone/app/Tab;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/widget/ViewPagerTabs;Lcz/acrobits/softphone/app/Tab;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/widget/ViewPagerTabs;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/softphone/app/Tab;

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/widget/ViewPagerTabs;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->lambda$addTab$1$cz-acrobits-softphone-widget-ViewPagerTabs(Lcz/acrobits/softphone/app/Tab;Landroid/view/View;)V

    return-void
.end method
