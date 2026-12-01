.class public interface abstract Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;
.super Ljava/lang/Object;
.source "ContactPickerViewMvx.java"

# interfaces
.implements Lcz/acrobits/common/viewmvx/ObservableViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;,
        Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx<",
        "Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;",
        ">;"
    }
.end annotation


# virtual methods
.method public abstract getSupportActionBar()Landroidx/appcompat/widget/Toolbar;
.end method

.method public abstract onCreateOptionsMenu(Landroid/view/MenuInflater;Landroid/view/Menu;)Z
.end method

.method public abstract onOptionsItemSelected(Landroid/view/MenuItem;)Z
.end method

.method public abstract onParticipantsChanged(Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$ParticipantList;)V
.end method

.method public abstract setTitle(Ljava/lang/String;)V
.end method
