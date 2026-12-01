.class public final synthetic Lcz/acrobits/util/pdf_viewer/RenderResults$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;


# instance fields
.field public final synthetic f$0:Landroid/net/Uri;

.field public final synthetic f$1:Ljava/util/List;


# direct methods
.method public synthetic constructor <init>(Landroid/net/Uri;Ljava/util/List;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/pdf_viewer/RenderResults$$ExternalSyntheticLambda0;->f$0:Landroid/net/Uri;

    iput-object p2, p0, Lcz/acrobits/util/pdf_viewer/RenderResults$$ExternalSyntheticLambda0;->f$1:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public final onUpdate(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/RenderResults$$ExternalSyntheticLambda0;->f$0:Landroid/net/Uri;

    iget-object v1, p0, Lcz/acrobits/util/pdf_viewer/RenderResults$$ExternalSyntheticLambda0;->f$1:Ljava/util/List;

    check-cast p1, Ljava/util/Map;

    invoke-static {v0, v1, p1}, Lcz/acrobits/util/pdf_viewer/RenderResults;->lambda$postRenderContent$0(Landroid/net/Uri;Ljava/util/List;Ljava/util/Map;)V

    return-void
.end method
