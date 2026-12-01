.class public Lcz/acrobits/browser/BrowserURLSpan;
.super Landroid/text/style/URLSpan;
.source "BrowserURLSpan.java"

# interfaces
.implements Landroid/os/Parcelable;


# static fields
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/browser/BrowserURLSpan;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final mActionIntent:Landroid/app/PendingIntent;

.field private final mActionText:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 71
    new-instance v0, Lcz/acrobits/browser/BrowserURLSpan$1;

    invoke-direct {v0}, Lcz/acrobits/browser/BrowserURLSpan$1;-><init>()V

    sput-object v0, Lcz/acrobits/browser/BrowserURLSpan;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method protected constructor <init>(Landroid/os/Parcel;)V
    .locals 1

    .line 37
    invoke-direct {p0, p1}, Landroid/text/style/URLSpan;-><init>(Landroid/os/Parcel;)V

    .line 38
    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/browser/BrowserURLSpan;->mActionText:Ljava/lang/String;

    .line 39
    invoke-static {p1}, Landroid/app/PendingIntent;->readPendingIntentOrNullFromParcel(Landroid/os/Parcel;)Landroid/app/PendingIntent;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/browser/BrowserURLSpan;->mActionIntent:Landroid/app/PendingIntent;

    return-void
.end method

.method protected constructor <init>(Ljava/lang/String;Ljava/lang/String;Landroid/app/PendingIntent;)V
    .locals 0

    .line 28
    invoke-direct {p0, p1}, Landroid/text/style/URLSpan;-><init>(Ljava/lang/String;)V

    .line 29
    iput-object p2, p0, Lcz/acrobits/browser/BrowserURLSpan;->mActionText:Ljava/lang/String;

    .line 30
    iput-object p3, p0, Lcz/acrobits/browser/BrowserURLSpan;->mActionIntent:Landroid/app/PendingIntent;

    return-void
.end method

.method public static of(Ljava/lang/String;Ljava/lang/String;Landroid/app/PendingIntent;)Lcz/acrobits/browser/BrowserURLSpan;
    .locals 1

    const-string v0, "url is null"

    .line 47
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "actionText is null"

    .line 48
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 50
    new-instance v0, Lcz/acrobits/browser/BrowserURLSpan;

    invoke-direct {v0, p0, p1, p2}, Lcz/acrobits/browser/BrowserURLSpan;-><init>(Ljava/lang/String;Ljava/lang/String;Landroid/app/PendingIntent;)V

    return-object v0
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public onClick(Landroid/view/View;)V
    .locals 3

    .line 97
    invoke-virtual {p0}, Lcz/acrobits/browser/BrowserURLSpan;->getURL()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    .line 98
    invoke-virtual {p1}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object p1

    .line 99
    iget-object v1, p0, Lcz/acrobits/browser/BrowserURLSpan;->mActionText:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/browser/BrowserURLSpan;->mActionIntent:Landroid/app/PendingIntent;

    invoke-static {p1, v0, v1, v2}, Lcz/acrobits/browser/BrowserActivity;->getIntent(Landroid/content/Context;Landroid/net/Uri;Ljava/lang/String;Landroid/app/PendingIntent;)Landroid/content/Intent;

    move-result-object v0

    .line 100
    invoke-virtual {p1, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 0

    .line 58
    invoke-super {p0, p1, p2}, Landroid/text/style/URLSpan;->writeToParcel(Landroid/os/Parcel;I)V

    .line 59
    iget-object p2, p0, Lcz/acrobits/browser/BrowserURLSpan;->mActionText:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    .line 60
    iget-object p2, p0, Lcz/acrobits/browser/BrowserURLSpan;->mActionIntent:Landroid/app/PendingIntent;

    invoke-static {p2, p1}, Landroid/app/PendingIntent;->writePendingIntentOrNullToParcel(Landroid/app/PendingIntent;Landroid/os/Parcel;)V

    return-void
.end method
