.class public Lcz/acrobits/softphone/message/AddressEditText;
.super Landroidx/appcompat/widget/AppCompatEditText;
.source "AddressEditText.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/AddressEditText$OnSoftKeyListener;,
        Lcz/acrobits/softphone/message/AddressEditText$AddressInputConnection;
    }
.end annotation


# instance fields
.field private mOnSoftKeyListener:Lcz/acrobits/softphone/message/AddressEditText$OnSoftKeyListener;


# direct methods
.method static bridge synthetic -$$Nest$fgetmOnSoftKeyListener(Lcz/acrobits/softphone/message/AddressEditText;)Lcz/acrobits/softphone/message/AddressEditText$OnSoftKeyListener;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/AddressEditText;->mOnSoftKeyListener:Lcz/acrobits/softphone/message/AddressEditText$OnSoftKeyListener;

    return-object p0
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 24
    invoke-direct {p0, p1}, Landroidx/appcompat/widget/AppCompatEditText;-><init>(Landroid/content/Context;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 31
    invoke-direct {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatEditText;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 38
    invoke-direct {p0, p1, p2, p3}, Landroidx/appcompat/widget/AppCompatEditText;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method


# virtual methods
.method public onCreateInputConnection(Landroid/view/inputmethod/EditorInfo;)Landroid/view/inputmethod/InputConnection;
    .locals 2

    .line 54
    new-instance v0, Lcz/acrobits/softphone/message/AddressEditText$AddressInputConnection;

    .line 55
    invoke-super {p0, p1}, Landroidx/appcompat/widget/AppCompatEditText;->onCreateInputConnection(Landroid/view/inputmethod/EditorInfo;)Landroid/view/inputmethod/InputConnection;

    move-result-object p1

    const/4 v1, 0x1

    invoke-direct {v0, p0, p1, v1}, Lcz/acrobits/softphone/message/AddressEditText$AddressInputConnection;-><init>(Lcz/acrobits/softphone/message/AddressEditText;Landroid/view/inputmethod/InputConnection;Z)V

    return-object v0
.end method

.method public setOnSoftKeyListener(Lcz/acrobits/softphone/message/AddressEditText$OnSoftKeyListener;)V
    .locals 0

    .line 46
    iput-object p1, p0, Lcz/acrobits/softphone/message/AddressEditText;->mOnSoftKeyListener:Lcz/acrobits/softphone/message/AddressEditText$OnSoftKeyListener;

    return-void
.end method
