.class public final synthetic Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;

.field public final synthetic f$1:Z


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;Z)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;

    iput-boolean p2, p0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$$ExternalSyntheticLambda0;->f$1:Z

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;

    iget-boolean v1, p0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$$ExternalSyntheticLambda0;->f$1:Z

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->lambda$reportComplete$0$cz-acrobits-libsoftphone-internal-ContactsDataCollectionWork(Z)V

    return-void
.end method
