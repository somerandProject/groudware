.class public interface abstract Lcz/acrobits/softphone/message/mvxview/AddressViewMvx;
.super Ljava/lang/Object;
.source "AddressViewMvx.java"

# interfaces
.implements Lcz/acrobits/common/viewmvx/ObservableViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/mvxview/AddressViewMvx$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx<",
        "Lcz/acrobits/softphone/message/mvxview/AddressViewMvx$Listener;",
        ">;"
    }
.end annotation


# virtual methods
.method public abstract addNumberToRecipientsList(Ljava/lang/String;)V
.end method

.method public abstract getRecipientsList()Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/util/InternalLiveData<",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation
.end method

.method public abstract requestAddressInputFocus()V
.end method

.method public abstract showContactList(Z)V
.end method
