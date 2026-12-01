.class public final Lcz/acrobits/ali/Location;
.super Ljava/lang/Object;
.source "Location.java"


# instance fields
.field private mBack:I

.field private mLocation:Ljava/lang/String;


# direct methods
.method public constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 62
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x1

    .line 54
    iput v0, p0, Lcz/acrobits/ali/Location;->mBack:I

    const/4 v0, 0x0

    .line 56
    iput-object v0, p0, Lcz/acrobits/ali/Location;->mLocation:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public resolve()Lcz/acrobits/ali/Location;
    .locals 6
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 74
    iget-object v0, p0, Lcz/acrobits/ali/Location;->mLocation:Ljava/lang/String;

    if-eqz v0, :cond_0

    return-object p0

    .line 80
    :cond_0
    new-instance v0, Ljava/lang/Throwable;

    invoke-direct {v0}, Ljava/lang/Throwable;-><init>()V

    invoke-virtual {v0}, Ljava/lang/Throwable;->getStackTrace()[Ljava/lang/StackTraceElement;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_3

    aget-object v3, v0, v2

    .line 82
    invoke-virtual {v3}, Ljava/lang/StackTraceElement;->isNativeMethod()Z

    move-result v4

    if-eqz v4, :cond_1

    goto :goto_1

    .line 90
    :cond_1
    iget v4, p0, Lcz/acrobits/ali/Location;->mBack:I

    add-int/lit8 v5, v4, -0x1

    iput v5, p0, Lcz/acrobits/ali/Location;->mBack:I

    if-nez v4, :cond_2

    .line 92
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v3}, Ljava/lang/StackTraceElement;->getFileName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ":"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StackTraceElement;->getLineNumber()I

    move-result v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/ali/Location;->mLocation:Ljava/lang/String;

    goto :goto_2

    :cond_2
    :goto_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 97
    :cond_3
    :goto_2
    iget-object v0, p0, Lcz/acrobits/ali/Location;->mLocation:Ljava/lang/String;

    if-nez v0, :cond_4

    const-string v0, "unknown"

    .line 98
    iput-object v0, p0, Lcz/acrobits/ali/Location;->mLocation:Ljava/lang/String;

    :cond_4
    return-object p0
.end method

.method public toString()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 113
    iget-object v0, p0, Lcz/acrobits/ali/Location;->mLocation:Ljava/lang/String;

    if-nez v0, :cond_0

    .line 114
    invoke-virtual {p0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->resolve()Lcz/acrobits/ali/Location;

    .line 115
    :cond_0
    iget-object v0, p0, Lcz/acrobits/ali/Location;->mLocation:Ljava/lang/String;

    return-object v0
.end method

.method public up()Lcz/acrobits/ali/Location;
    .locals 1

    const/4 v0, 0x1

    .line 127
    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Location;->up(I)Lcz/acrobits/ali/Location;

    move-result-object v0

    return-object v0
.end method

.method public up(I)Lcz/acrobits/ali/Location;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 141
    iget v0, p0, Lcz/acrobits/ali/Location;->mBack:I

    add-int/2addr v0, p1

    iput v0, p0, Lcz/acrobits/ali/Location;->mBack:I

    return-object p0
.end method
