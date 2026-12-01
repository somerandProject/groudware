.class public interface abstract Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;
.super Ljava/lang/Object;
.source "EditModeFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/app/EditModeFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "EditModeAdapter"
.end annotation


# virtual methods
.method public abstract getSelectedEvents()Ljava/util/Collection;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Collection<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end method

.method public abstract notifyDataSetChanged()V
.end method

.method public abstract setEditMode(Z)V
.end method
