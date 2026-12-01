.class public Lcz/acrobits/forms/Inflater;
.super Lcz/acrobits/reflect/JsonInflater;
.source "Inflater.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Lcz/acrobits/reflect/JsonInflater<",
        "TT;>;"
    }
.end annotation


# static fields
.field private static final PARAMS:[Ljava/lang/Class;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "[",
            "Ljava/lang/Class<",
            "*>;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 3

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Class;

    const/4 v1, 0x0

    .line 16
    const-class v2, Lcz/acrobits/ali/Json$Dict;

    aput-object v2, v0, v1

    sput-object v0, Lcz/acrobits/forms/Inflater;->PARAMS:[Ljava/lang/Class;

    return-void
.end method

.method public constructor <init>(Ljava/lang/Class;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "TT;>;)V"
        }
    .end annotation

    .line 30
    sget-object v0, Lcz/acrobits/forms/Inflater;->PARAMS:[Ljava/lang/Class;

    invoke-direct {p0, p1, v0}, Lcz/acrobits/reflect/JsonInflater;-><init>(Ljava/lang/Class;[Ljava/lang/Class;)V

    return-void
.end method
