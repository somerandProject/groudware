.class public interface abstract Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;
.super Ljava/lang/Object;
.source "TextChangedListener.java"

# interfaces
.implements Landroid/text/TextWatcher;


# annotations
.annotation runtime Ljava/lang/FunctionalInterface;
.end annotation


# virtual methods
.method public abstract afterTextChanged(Landroid/text/Editable;)V
.end method

.method public abstract beforeTextChanged(Ljava/lang/CharSequence;III)V
.end method

.method public abstract onChanged(Ljava/lang/String;)V
.end method

.method public abstract onTextChanged(Ljava/lang/CharSequence;III)V
.end method
