.class public Lcz/acrobits/libsoftphone/index/IndexMatch;
.super Ljava/lang/Object;
.source "IndexMatch.java"


# instance fields
.field public contactEntryMatches:Lcz/acrobits/ali/Json$Dict;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public contactNameMatches:[Ljava/lang/Integer;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public document:Lcz/acrobits/libsoftphone/index/IndexDocument;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 15
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 44
    new-instance v0, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/index/IndexMatch;->contactEntryMatches:Lcz/acrobits/ali/Json$Dict;

    return-void
.end method
