.class Lcz/acrobits/browser/BrowserURLSpan$1;
.super Ljava/lang/Object;
.source "BrowserURLSpan.java"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/browser/BrowserURLSpan;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/browser/BrowserURLSpan;",
        ">;"
    }
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 72
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/browser/BrowserURLSpan;
    .locals 1

    .line 79
    new-instance v0, Lcz/acrobits/browser/BrowserURLSpan;

    invoke-direct {v0, p1}, Lcz/acrobits/browser/BrowserURLSpan;-><init>(Landroid/os/Parcel;)V

    return-object v0
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    .line 72
    invoke-virtual {p0, p1}, Lcz/acrobits/browser/BrowserURLSpan$1;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/browser/BrowserURLSpan;

    move-result-object p1

    return-object p1
.end method

.method public newArray(I)[Lcz/acrobits/browser/BrowserURLSpan;
    .locals 0

    .line 88
    new-array p1, p1, [Lcz/acrobits/browser/BrowserURLSpan;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    .line 72
    invoke-virtual {p0, p1}, Lcz/acrobits/browser/BrowserURLSpan$1;->newArray(I)[Lcz/acrobits/browser/BrowserURLSpan;

    move-result-object p1

    return-object p1
.end method
