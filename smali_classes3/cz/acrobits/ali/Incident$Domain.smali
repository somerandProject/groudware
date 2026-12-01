.class public abstract Lcz/acrobits/ali/Incident$Domain;
.super Ljava/lang/Object;
.source "Incident.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/Incident;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x409
    name = "Domain"
.end annotation


# instance fields
.field private mNative:J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public final name:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>(Ljava/lang/String;)V
    .locals 2

    .line 170
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-wide/16 v0, 0x0

    .line 159
    iput-wide v0, p0, Lcz/acrobits/ali/Incident$Domain;->mNative:J

    .line 171
    iput-object p1, p0, Lcz/acrobits/ali/Incident$Domain;->name:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method protected finalize()V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/Throwable;
        }
    .end annotation

    .line 203
    invoke-static {}, Lcz/acrobits/ali/Incident;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "Domain finalized, expect memory leak!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->bug(Ljava/lang/Object;)V

    .line 204
    invoke-super {p0}, Ljava/lang/Object;->finalize()V

    return-void
.end method

.method public abstract formatForLogging(I)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
