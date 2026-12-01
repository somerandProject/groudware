.class public final synthetic Lcz/acrobits/libsoftphone/internal/util/TextChangedListener$-CC;
.super Ljava/lang/Object;
.source "TextChangedListener.java"


# direct methods
.method public static $default$afterTextChanged(Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;Landroid/text/Editable;)V
    .locals 0
    .param p0, "_this"    # Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;

    if-nez p1, :cond_0

    const-string p1, ""

    goto :goto_0

    .line 33
    :cond_0
    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    :goto_0
    invoke-interface {p0, p1}, Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;->onChanged(Ljava/lang/String;)V

    return-void
.end method

.method public static $default$beforeTextChanged(Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;Ljava/lang/CharSequence;III)V
    .locals 0
    .param p0, "_this"    # Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;

    .line 0
    return-void
.end method

.method public static $default$onTextChanged(Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;Ljava/lang/CharSequence;III)V
    .locals 0
    .param p0, "_this"    # Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;

    .line 0
    return-void
.end method
