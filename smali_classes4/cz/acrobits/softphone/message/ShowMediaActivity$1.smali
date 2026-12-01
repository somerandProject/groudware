.class Lcz/acrobits/softphone/message/ShowMediaActivity$1;
.super Landroidx/viewpager/widget/ViewPager$SimpleOnPageChangeListener;
.source "ShowMediaActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/ShowMediaActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/ShowMediaActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/ShowMediaActivity;)V
    .locals 0

    .line 103
    iput-object p1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$1;->this$0:Lcz/acrobits/softphone/message/ShowMediaActivity;

    invoke-direct {p0}, Landroidx/viewpager/widget/ViewPager$SimpleOnPageChangeListener;-><init>()V

    return-void
.end method


# virtual methods
.method public onPageSelected(I)V
    .locals 2

    .line 109
    invoke-super {p0, p1}, Landroidx/viewpager/widget/ViewPager$SimpleOnPageChangeListener;->onPageSelected(I)V

    .line 110
    iget-object v0, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$1;->this$0:Lcz/acrobits/softphone/message/ShowMediaActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/ShowMediaActivity;->-$$Nest$fgetmCurrentSelectedPage(Lcz/acrobits/softphone/message/ShowMediaActivity;)I

    move-result v0

    const/4 v1, -0x1

    if-eq v0, v1, :cond_0

    .line 111
    iget-object v0, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$1;->this$0:Lcz/acrobits/softphone/message/ShowMediaActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/ShowMediaActivity;->-$$Nest$fgetmPagerAdapter(Lcz/acrobits/softphone/message/ShowMediaActivity;)Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$1;->this$0:Lcz/acrobits/softphone/message/ShowMediaActivity;

    invoke-static {v1}, Lcz/acrobits/softphone/message/ShowMediaActivity;->-$$Nest$fgetmCurrentSelectedPage(Lcz/acrobits/softphone/message/ShowMediaActivity;)I

    move-result v1

    invoke-static {v0, v1}, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->-$$Nest$mpauseViewAtPosition(Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;I)V

    .line 113
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$1;->this$0:Lcz/acrobits/softphone/message/ShowMediaActivity;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/message/ShowMediaActivity;->-$$Nest$fputmCurrentSelectedPage(Lcz/acrobits/softphone/message/ShowMediaActivity;I)V

    return-void
.end method
