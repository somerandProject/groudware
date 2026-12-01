.class public final synthetic Lcz/acrobits/browser/BrowserClient$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Landroid/webkit/WebView;


# direct methods
.method public synthetic constructor <init>(Landroid/webkit/WebView;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/browser/BrowserClient$$ExternalSyntheticLambda0;->f$0:Landroid/webkit/WebView;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/browser/BrowserClient$$ExternalSyntheticLambda0;->f$0:Landroid/webkit/WebView;

    check-cast p1, Ljava/lang/String;

    invoke-static {v0, p1}, Lcz/acrobits/browser/BrowserClient;->lambda$loadErrorPage$2(Landroid/webkit/WebView;Ljava/lang/String;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
