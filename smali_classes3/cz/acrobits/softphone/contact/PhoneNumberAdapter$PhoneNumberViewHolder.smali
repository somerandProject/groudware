.class public Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;
.super Ljava/lang/Object;
.source "PhoneNumberAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/PhoneNumberAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "PhoneNumberViewHolder"
.end annotation


# instance fields
.field public callLayout:Landroid/widget/LinearLayout;

.field public callPhone:Landroid/widget/ImageView;

.field public mBottomDivder:Landroid/view/View;

.field public messagePhone:Landroid/widget/ImageView;

.field public phoneLabel:Landroid/widget/TextView;

.field public phoneNumber:Landroid/widget/TextView;


# direct methods
.method public constructor <init>(Landroid/view/View;)V
    .locals 1

    .line 184
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 185
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_phone:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->callPhone:Landroid/widget/ImageView;

    .line 186
    sget v0, Lcz/acrobits/gui/softphone/R$id;->txt_phone:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->phoneNumber:Landroid/widget/TextView;

    .line 187
    sget v0, Lcz/acrobits/gui/softphone/R$id;->txt_label:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->phoneLabel:Landroid/widget/TextView;

    .line 188
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_phone:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->messagePhone:Landroid/widget/ImageView;

    .line 189
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_layout:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/LinearLayout;

    iput-object v0, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->callLayout:Landroid/widget/LinearLayout;

    .line 190
    sget v0, Lcz/acrobits/gui/softphone/R$id;->bottom_divider:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->mBottomDivder:Landroid/view/View;

    return-void
.end method
