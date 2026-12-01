.class public Lcz/acrobits/softphone/contact/auth/OAuthSourceAuthParser;
.super Ljava/lang/Object;
.source "OAuthSourceAuthParser.java"

# interfaces
.implements Lcz/acrobits/softphone/contact/auth/SourceAuthParser;


# static fields
.field public static final KEY_AUTHORIZATION_CODE:Ljava/lang/String; = "code"

.field public static final KEY_REDIRECT_URI:Ljava/lang/String; = "redirect_uri"


# instance fields
.field private final mUri:Landroid/net/Uri;


# direct methods
.method private constructor <init>(Ljava/lang/String;)V
    .locals 1

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, "Url is null"

    .line 20
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 22
    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/auth/OAuthSourceAuthParser;->mUri:Landroid/net/Uri;

    return-void
.end method

.method public static parse(Ljava/lang/String;)Lcz/acrobits/softphone/contact/auth/SourceAuthParser;
    .locals 1

    .line 29
    new-instance v0, Lcz/acrobits/softphone/contact/auth/OAuthSourceAuthParser;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/contact/auth/OAuthSourceAuthParser;-><init>(Ljava/lang/String;)V

    return-object v0
.end method


# virtual methods
.method public getAuthorizationCode()Ljava/lang/String;
    .locals 2

    .line 69
    iget-object v0, p0, Lcz/acrobits/softphone/contact/auth/OAuthSourceAuthParser;->mUri:Landroid/net/Uri;

    const-string v1, "code"

    invoke-virtual {v0, v1}, Landroid/net/Uri;->getQueryParameter(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getRedirectUri()Landroid/net/Uri;
    .locals 2

    .line 61
    iget-object v0, p0, Lcz/acrobits/softphone/contact/auth/OAuthSourceAuthParser;->mUri:Landroid/net/Uri;

    const-string v1, "redirect_uri"

    invoke-virtual {v0, v1}, Landroid/net/Uri;->getQueryParameter(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    return-object v0
.end method

.method public getUri()Landroid/net/Uri;
    .locals 1

    .line 53
    iget-object v0, p0, Lcz/acrobits/softphone/contact/auth/OAuthSourceAuthParser;->mUri:Landroid/net/Uri;

    return-object v0
.end method

.method public hasAuthorizationCode()Z
    .locals 2

    .line 45
    iget-object v0, p0, Lcz/acrobits/softphone/contact/auth/OAuthSourceAuthParser;->mUri:Landroid/net/Uri;

    const-string v1, "code"

    invoke-virtual {v0, v1}, Landroid/net/Uri;->getQueryParameter(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method

.method public hasRedirectUri()Z
    .locals 2

    .line 37
    iget-object v0, p0, Lcz/acrobits/softphone/contact/auth/OAuthSourceAuthParser;->mUri:Landroid/net/Uri;

    const-string v1, "redirect_uri"

    invoke-virtual {v0, v1}, Landroid/net/Uri;->getQueryParameter(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method
