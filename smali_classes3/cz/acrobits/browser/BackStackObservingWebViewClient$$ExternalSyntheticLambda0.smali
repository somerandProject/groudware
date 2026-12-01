.class public final synthetic Lcz/acrobits/browser/BackStackObservingWebViewClient$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/browser/BackStackObservingWebViewClient;

.field public final synthetic f$1:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

.field public final synthetic f$2:Ljava/lang/String;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/browser/BackStackObservingWebViewClient;Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/browser/BackStackObservingWebViewClient;

    iput-object p2, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    iput-object p3, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient$$ExternalSyntheticLambda0;->f$2:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/browser/BackStackObservingWebViewClient;

    iget-object v1, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    iget-object v2, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient$$ExternalSyntheticLambda0;->f$2:Ljava/lang/String;

    invoke-static {v0, v1, v2}, Lcz/acrobits/browser/BackStackObservingWebViewClient;->$r8$lambda$QE_JKcOxm07RZ3k6OgcGe07CiQg(Lcz/acrobits/browser/BackStackObservingWebViewClient;Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;Ljava/lang/String;)V

    return-void
.end method
