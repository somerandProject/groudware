.class public Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;
.super Ljava/lang/Object;
.source "SAFContracts.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Builder"
.end annotation


# instance fields
.field private mMimeTypes:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mSingleSelect:Z

.field private mSupportVirtualFiles:Z


# direct methods
.method static bridge synthetic -$$Nest$fgetmMimeTypes(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;)Ljava/util/Set;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->mMimeTypes:Ljava/util/Set;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmSingleSelect(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->mSingleSelect:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmSupportVirtualFiles(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->mSupportVirtualFiles:Z

    return p0
.end method

.method public constructor <init>()V
    .locals 1

    .line 63
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 56
    invoke-static {}, Ljava/util/Collections;->emptySet()Ljava/util/Set;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->mMimeTypes:Ljava/util/Set;

    const/4 v0, 0x0

    .line 57
    iput-boolean v0, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->mSingleSelect:Z

    const/4 v0, 0x1

    .line 58
    iput-boolean v0, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->mSupportVirtualFiles:Z

    return-void
.end method

.method static synthetic lambda$setMediaTypes$0(Lcz/acrobits/libsoftphone/internal/MediaType;)Ljava/lang/String;
    .locals 1

    .line 78
    sget-object v0, Lcz/acrobits/softphone/media/SAFContracts$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result p0

    aget p0, v0, p0

    const/4 v0, 0x1

    if-eq p0, v0, :cond_3

    const/4 v0, 0x2

    if-eq p0, v0, :cond_2

    const/4 v0, 0x3

    if-eq p0, v0, :cond_1

    const/4 v0, 0x4

    if-eq p0, v0, :cond_0

    const-string p0, "application/*"

    return-object p0

    :cond_0
    const-string p0, "text/*"

    return-object p0

    :cond_1
    const-string p0, "audio/*"

    return-object p0

    :cond_2
    const-string p0, "video/*"

    return-object p0

    :cond_3
    const-string p0, "image/*"

    return-object p0
.end method


# virtual methods
.method public build()Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;
    .locals 2

    .line 69
    new-instance v0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;

    const/4 v1, 0x0

    invoke-direct {v0, p0, v1}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;-><init>(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;Lcz/acrobits/softphone/media/SAFContracts$ContentFilter-IA;)V

    return-object v0
.end method

.method public setMediaTypes(Ljava/util/Set;)Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/internal/MediaType;",
            ">;)",
            "Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;"
        }
    .end annotation

    .line 76
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder$$ExternalSyntheticLambda0;

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 87
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->mMimeTypes:Ljava/util/Set;

    return-object p0
.end method

.method public setSingleSelect(Z)Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;
    .locals 0

    .line 95
    iput-boolean p1, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->mSingleSelect:Z

    return-object p0
.end method

.method public setSupportVirtualFiles(Z)Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;
    .locals 0

    .line 103
    iput-boolean p1, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->mSupportVirtualFiles:Z

    return-object p0
.end method
