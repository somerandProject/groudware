.class Lcz/acrobits/util/pdf_viewer/RenderResults$Content;
.super Ljava/lang/Object;
.source "RenderResults.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/pdf_viewer/RenderResults;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x8
    name = "Content"
.end annotation


# instance fields
.field private mContent:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "*>;"
        }
    .end annotation
.end field

.field private mUri:Landroid/net/Uri;


# direct methods
.method public constructor <init>(Landroid/net/Uri;Ljava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/net/Uri;",
            "Ljava/util/List<",
            "*>;)V"
        }
    .end annotation

    .line 50
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 51
    iput-object p1, p0, Lcz/acrobits/util/pdf_viewer/RenderResults$Content;->mUri:Landroid/net/Uri;

    .line 52
    iput-object p2, p0, Lcz/acrobits/util/pdf_viewer/RenderResults$Content;->mContent:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public getContent()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "*>;"
        }
    .end annotation

    .line 66
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/RenderResults$Content;->mContent:Ljava/util/List;

    return-object v0
.end method

.method public getUri()Landroid/net/Uri;
    .locals 1

    .line 59
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/RenderResults$Content;->mUri:Landroid/net/Uri;

    return-object v0
.end method
