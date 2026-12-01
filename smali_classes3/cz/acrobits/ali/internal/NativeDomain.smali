.class Lcz/acrobits/ali/internal/NativeDomain;
.super Lcz/acrobits/ali/Incident$Domain;
.source "NativeDomain.java"


# direct methods
.method public constructor <init>(Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 35
    invoke-direct {p0, p1}, Lcz/acrobits/ali/Incident$Domain;-><init>(Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public native formatForLogging(I)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
