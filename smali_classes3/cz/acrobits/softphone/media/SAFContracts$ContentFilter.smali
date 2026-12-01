.class public Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;
.super Ljava/lang/Object;
.source "SAFContracts.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/media/SAFContracts;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "ContentFilter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;
    }
.end annotation


# instance fields
.field private final mMimeTypes:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private final mSingleSelect:Z

.field private final mSupportVirtualFiles:Z


# direct methods
.method static bridge synthetic -$$Nest$fgetmMimeTypes(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;)Ljava/util/Set;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;->mMimeTypes:Ljava/util/Set;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmSingleSelect(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;->mSingleSelect:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmSupportVirtualFiles(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;->mSupportVirtualFiles:Z

    return p0
.end method

.method private constructor <init>(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;)V
    .locals 1

    .line 46
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 47
    invoke-static {p1}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->-$$Nest$fgetmMimeTypes(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;)Ljava/util/Set;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;->mMimeTypes:Ljava/util/Set;

    .line 48
    invoke-static {p1}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->-$$Nest$fgetmSingleSelect(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;->mSingleSelect:Z

    .line 49
    invoke-static {p1}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;->-$$Nest$fgetmSupportVirtualFiles(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;)Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;->mSupportVirtualFiles:Z

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;Lcz/acrobits/softphone/media/SAFContracts$ContentFilter-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/media/SAFContracts$ContentFilter;-><init>(Lcz/acrobits/softphone/media/SAFContracts$ContentFilter$Builder;)V

    return-void
.end method
