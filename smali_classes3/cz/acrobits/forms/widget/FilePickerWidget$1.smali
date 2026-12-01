.class Lcz/acrobits/forms/widget/FilePickerWidget$1;
.super Ljava/lang/Object;
.source "FilePickerWidget.java"

# interfaces
.implements Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/widget/FilePickerWidget;-><init>(Lcz/acrobits/ali/Json$Dict;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/widget/FilePickerWidget;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/widget/FilePickerWidget;)V
    .locals 0

    .line 60
    iput-object p1, p0, Lcz/acrobits/forms/widget/FilePickerWidget$1;->this$0:Lcz/acrobits/forms/widget/FilePickerWidget;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic onBeforeValueChanged(Ljava/lang/Object;Ljava/lang/Object;)Z
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/forms/widget/Widget$OnValueChangedListener$-CC;->$default$onBeforeValueChanged(Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method public onValueChanged(Ljava/lang/Object;)V
    .locals 1

    .line 66
    iget-object v0, p0, Lcz/acrobits/forms/widget/FilePickerWidget$1;->this$0:Lcz/acrobits/forms/widget/FilePickerWidget;

    check-cast p1, Landroid/net/Uri;

    invoke-virtual {v0, p1}, Lcz/acrobits/forms/widget/FilePickerWidget;->showFileName(Landroid/net/Uri;)V

    return-void
.end method
