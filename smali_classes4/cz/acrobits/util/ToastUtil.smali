.class public final Lcz/acrobits/util/ToastUtil;
.super Ljava/lang/Object;
.source "ToastUtil.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/ToastUtil$Duration;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 19
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/util/ToastUtil;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/util/ToastUtil;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 35
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static longToast(I)V
    .locals 1

    const/4 v0, 0x1

    .line 100
    invoke-static {v0, p0}, Lcz/acrobits/util/ToastUtil;->toast(II)V

    return-void
.end method

.method public static varargs longToast(I[Ljava/lang/Object;)V
    .locals 1

    const/4 v0, 0x1

    .line 116
    invoke-static {v0, p0, p1}, Lcz/acrobits/util/ToastUtil;->toast(II[Ljava/lang/Object;)V

    return-void
.end method

.method public static longToast(Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x1

    .line 68
    invoke-static {v0, p0}, Lcz/acrobits/util/ToastUtil;->toast(ILjava/lang/String;)V

    return-void
.end method

.method public static varargs longToast(Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 0

    .line 84
    invoke-static {p0, p1}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    const/4 p1, 0x1

    invoke-static {p1, p0}, Lcz/acrobits/util/ToastUtil;->toast(ILjava/lang/String;)V

    return-void
.end method

.method public static shortToast(I)V
    .locals 1

    const/4 v0, 0x0

    .line 108
    invoke-static {v0, p0}, Lcz/acrobits/util/ToastUtil;->toast(II)V

    return-void
.end method

.method public static varargs shortToast(I[Ljava/lang/Object;)V
    .locals 1

    const/4 v0, 0x0

    .line 124
    invoke-static {v0, p0, p1}, Lcz/acrobits/util/ToastUtil;->toast(II[Ljava/lang/Object;)V

    return-void
.end method

.method public static shortToast(Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x0

    .line 76
    invoke-static {v0, p0}, Lcz/acrobits/util/ToastUtil;->toast(ILjava/lang/String;)V

    return-void
.end method

.method public static varargs shortToast(Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 0

    .line 92
    invoke-static {p0, p1}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    const/4 p1, 0x0

    invoke-static {p1, p0}, Lcz/acrobits/util/ToastUtil;->toast(ILjava/lang/String;)V

    return-void
.end method

.method private static toast(II)V
    .locals 1

    .line 60
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/util/ToastUtil;->toast(ILjava/lang/String;)V

    return-void
.end method

.method public static varargs toast(II[Ljava/lang/Object;)V
    .locals 1

    .line 52
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, p1, p2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/util/ToastUtil;->toast(ILjava/lang/String;)V

    return-void
.end method

.method private static toast(ILjava/lang/String;)V
    .locals 3

    .line 43
    sget-object v0, Lcz/acrobits/util/ToastUtil;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Displaying toast: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 44
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0, p1, p0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object p0

    invoke-virtual {p0}, Landroid/widget/Toast;->show()V

    return-void
.end method
