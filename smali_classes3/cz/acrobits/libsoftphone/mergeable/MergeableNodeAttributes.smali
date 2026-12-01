.class public Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;
.super Ljava/lang/Object;
.source "MergeableNodeAttributes.java"


# static fields
.field public static final PRIORITY_DEFAULT:I = 0x0

.field public static final PRIORITY_EXTERNAL_PROVISIONING:I = 0x14

.field public static final PRIORITY_GUI:I = 0x28

.field public static final PRIORITY_PROVISIONING:I = 0xa

.field public static final PRIORITY_SYSTEM:I = 0x64


# instance fields
.field public priority:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public source:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>(Ljava/lang/String;I)V
    .locals 0

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 22
    iput p2, p0, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->priority:I

    .line 23
    iput-object p1, p0, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->source:Ljava/lang/String;

    return-void
.end method

.method public static defaults()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;
    .locals 3

    .line 58
    new-instance v0, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    const-string v1, "defaults"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;-><init>(Ljava/lang/String;I)V

    return-object v0
.end method

.method public static externalProvisioning()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;
    .locals 3

    .line 44
    new-instance v0, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    const-string v1, "extProv"

    const/16 v2, 0x14

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;-><init>(Ljava/lang/String;I)V

    return-object v0
.end method

.method public static gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;
    .locals 3

    .line 37
    new-instance v0, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    const-string v1, "gui"

    const/16 v2, 0x28

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;-><init>(Ljava/lang/String;I)V

    return-object v0
.end method

.method public static provisioning()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;
    .locals 3

    .line 51
    new-instance v0, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    const-string v1, "provisioning"

    const/16 v2, 0xa

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;-><init>(Ljava/lang/String;I)V

    return-object v0
.end method

.method public static system()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;
    .locals 3

    .line 30
    new-instance v0, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    const-string v1, "system"

    const/16 v2, 0x64

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;-><init>(Ljava/lang/String;I)V

    return-object v0
.end method
