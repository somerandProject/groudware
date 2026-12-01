.class public interface abstract Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx$Listener;
.super Ljava/lang/Object;
.source "ContactPickerViewMvx.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/mvxview/ContactPickerViewMvx;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "Listener"
.end annotation


# virtual methods
.method public abstract onBackPressed()V
.end method

.method public abstract onContactClicked(Lcz/acrobits/contact/Contact;)V
.end method

.method public abstract onContactFilterSelected(Lcz/acrobits/contact/ContactFilter;)V
.end method

.method public abstract onDeleteParticipantClicked(Lcz/acrobits/softphone/message/data/Participant;)V
.end method

.method public abstract onDoneClicked()V
.end method

.method public abstract onSearchQueryChanged(Ljava/lang/String;)V
.end method
