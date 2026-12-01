.class public final synthetic Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/commons/ref/Last;

.field public final synthetic f$1:Ljava/lang/Runnable;

.field public final synthetic f$2:Lcz/acrobits/commons/Disposable;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/commons/ref/Last;Ljava/lang/Runnable;Lcz/acrobits/commons/Disposable;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/commons/ref/Last;

    iput-object p2, p0, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda0;->f$1:Ljava/lang/Runnable;

    iput-object p3, p0, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/commons/Disposable;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/commons/ref/Last;

    iget-object v1, p0, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda0;->f$1:Ljava/lang/Runnable;

    iget-object v2, p0, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/commons/Disposable;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/commons/ref/Last;->lambda$map$2$cz-acrobits-commons-ref-Last(Ljava/lang/Runnable;Lcz/acrobits/commons/Disposable;)V

    return-void
.end method
