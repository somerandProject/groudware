.class Lcz/acrobits/util/pdf_viewer/PdfViewer$3;
.super Ljava/lang/Object;
.source "PdfViewer.java"

# interfaces
.implements Landroidx/lifecycle/Observer;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/util/pdf_viewer/PdfViewer;->doRenderAsync(Landroid/net/Uri;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroidx/lifecycle/Observer<",
        "Landroidx/work/WorkInfo;",
        ">;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/util/pdf_viewer/PdfViewer;

.field final synthetic val$info:Landroidx/lifecycle/LiveData;

.field final synthetic val$renderObserver:Landroidx/lifecycle/Observer;


# direct methods
.method constructor <init>(Lcz/acrobits/util/pdf_viewer/PdfViewer;Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V
    .locals 0

    .line 302
    iput-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$3;->this$0:Lcz/acrobits/util/pdf_viewer/PdfViewer;

    iput-object p2, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$3;->val$info:Landroidx/lifecycle/LiveData;

    iput-object p3, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$3;->val$renderObserver:Landroidx/lifecycle/Observer;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onChanged(Landroidx/work/WorkInfo;)V
    .locals 2

    if-nez p1, :cond_0

    return-void

    .line 311
    :cond_0
    invoke-virtual {p1}, Landroidx/work/WorkInfo;->getState()Landroidx/work/WorkInfo$State;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/work/WorkInfo$State;->isFinished()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 313
    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$3;->this$0:Lcz/acrobits/util/pdf_viewer/PdfViewer;

    invoke-virtual {p1}, Landroidx/work/WorkInfo;->getState()Landroidx/work/WorkInfo$State;

    move-result-object p1

    sget-object v1, Landroidx/work/WorkInfo$State;->SUCCEEDED:Landroidx/work/WorkInfo$State;

    if-ne p1, v1, :cond_1

    const/4 p1, 0x1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    :goto_0
    invoke-static {v0, p1}, Lcz/acrobits/util/pdf_viewer/PdfViewer;->-$$Nest$monRenderComplete(Lcz/acrobits/util/pdf_viewer/PdfViewer;Z)V

    .line 314
    iget-object p1, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$3;->val$info:Landroidx/lifecycle/LiveData;

    invoke-virtual {p1, p0}, Landroidx/lifecycle/LiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    .line 315
    invoke-static {}, Lcz/acrobits/util/pdf_viewer/RenderResults;->get()Landroidx/lifecycle/LiveData;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/util/pdf_viewer/PdfViewer$3;->val$renderObserver:Landroidx/lifecycle/Observer;

    invoke-virtual {p1, v0}, Landroidx/lifecycle/LiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    :cond_2
    return-void
.end method

.method public bridge synthetic onChanged(Ljava/lang/Object;)V
    .locals 0

    .line 302
    check-cast p1, Landroidx/work/WorkInfo;

    invoke-virtual {p0, p1}, Lcz/acrobits/util/pdf_viewer/PdfViewer$3;->onChanged(Landroidx/work/WorkInfo;)V

    return-void
.end method
