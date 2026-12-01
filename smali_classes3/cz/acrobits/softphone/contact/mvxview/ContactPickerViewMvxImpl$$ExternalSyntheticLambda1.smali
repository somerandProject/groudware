.class public final synthetic Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/widget/PopupMenu$OnMenuItemClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;

.field public final synthetic f$1:Lcz/acrobits/softphone/contact/ContactPickerFilters;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;Lcz/acrobits/softphone/contact/ContactPickerFilters;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;

    iput-object p2, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/softphone/contact/ContactPickerFilters;

    return-void
.end method


# virtual methods
.method public final onMenuItemClick(Landroid/view/MenuItem;)Z
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;

    iget-object v1, p0, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/softphone/contact/ContactPickerFilters;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvxImpl;->lambda$new$0$cz-acrobits-softphone-contact-mvxview-ContactPickerViewMvxImpl(Lcz/acrobits/softphone/contact/ContactPickerFilters;Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method
