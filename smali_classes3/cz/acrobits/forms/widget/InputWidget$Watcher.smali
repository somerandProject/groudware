.class public Lcz/acrobits/forms/widget/InputWidget$Watcher;
.super Ljava/lang/Object;
.source "InputWidget.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/widget/InputWidget;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "Watcher"
.end annotation


# instance fields
.field public defaultValue:Ljava/lang/Object;

.field final synthetic this$0:Lcz/acrobits/forms/widget/InputWidget;


# direct methods
.method public constructor <init>(Lcz/acrobits/forms/widget/InputWidget;)V
    .locals 0

    .line 112
    iput-object p1, p0, Lcz/acrobits/forms/widget/InputWidget$Watcher;->this$0:Lcz/acrobits/forms/widget/InputWidget;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 p1, 0x0

    .line 115
    iput-object p1, p0, Lcz/acrobits/forms/widget/InputWidget$Watcher;->defaultValue:Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public synthetic afterTextChanged(Landroid/text/Editable;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/internal/util/TextChangedListener$-CC;->$default$afterTextChanged(Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;Landroid/text/Editable;)V

    return-void
.end method

.method public synthetic beforeTextChanged(Ljava/lang/CharSequence;III)V
    .locals 0

    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/libsoftphone/internal/util/TextChangedListener$-CC;->$default$beforeTextChanged(Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;Ljava/lang/CharSequence;III)V

    return-void
.end method

.method public onChanged(Ljava/lang/String;)V
    .locals 2

    .line 123
    iget-object v0, p0, Lcz/acrobits/forms/widget/InputWidget$Watcher;->defaultValue:Ljava/lang/Object;

    if-eqz v0, :cond_0

    .line 124
    invoke-virtual {v0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v0

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->convertTo(Ljava/lang/Object;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p1

    :cond_0
    if-eqz p1, :cond_1

    .line 126
    iget-object v0, p0, Lcz/acrobits/forms/widget/InputWidget$Watcher;->this$0:Lcz/acrobits/forms/widget/InputWidget;

    invoke-virtual {v0, p1}, Lcz/acrobits/forms/widget/InputWidget;->valueChanged(Ljava/lang/Object;)V

    .line 128
    :cond_1
    iget-object p1, p0, Lcz/acrobits/forms/widget/InputWidget$Watcher;->this$0:Lcz/acrobits/forms/widget/InputWidget;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/widget/InputWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    invoke-static {}, Lcz/acrobits/forms/widget/InputWidget;->-$$Nest$sfgetTAG_LAYOUT()Ljava/lang/Object;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;

    const/4 v1, 0x0

    .line 129
    invoke-virtual {p1, v1}, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;->setErrorEnabled(Z)V

    .line 130
    invoke-virtual {p1, v0}, Lcz/acrobits/forms/widget/FixedHintTextInputLayout;->setError(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public synthetic onTextChanged(Ljava/lang/CharSequence;III)V
    .locals 0

    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/libsoftphone/internal/util/TextChangedListener$-CC;->$default$onTextChanged(Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;Ljava/lang/CharSequence;III)V

    return-void
.end method
