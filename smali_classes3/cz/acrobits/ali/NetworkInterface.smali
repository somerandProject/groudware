.class public final Lcz/acrobits/ali/NetworkInterface;
.super Ljava/lang/Object;
.source "NetworkInterface.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ali/NetworkInterface$Transport;,
        Lcz/acrobits/ali/NetworkInterface$Flags;,
        Lcz/acrobits/ali/NetworkInterface$Address;
    }
.end annotation


# instance fields
.field public address:Lcz/acrobits/ali/NetworkInterface$Address;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public flags:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public final name:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public priority:I

.field public transport:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public underlyingTransport:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>(Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 178
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 179
    iput-object p1, p0, Lcz/acrobits/ali/NetworkInterface;->name:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public native toString()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
