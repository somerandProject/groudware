.class public Lcz/acrobits/data/RingtoneItem;
.super Ljava/lang/Object;
.source "RingtoneItem.java"

# interfaces
.implements Ljava/lang/Comparable;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Ljava/lang/Comparable<",
        "Lcz/acrobits/data/RingtoneItem;",
        ">;"
    }
.end annotation


# static fields
.field public static final DEFAULT:Ljava/lang/String; = "default"

.field public static final GLOBAL:Ljava/lang/String; = ""

.field public static final SILENT:Ljava/lang/String; = "silent"


# instance fields
.field private final mResource:Ljava/lang/Object;

.field private mTitle:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/Object;)V
    .locals 0

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 23
    iput-object p1, p0, Lcz/acrobits/data/RingtoneItem;->mTitle:Ljava/lang/String;

    .line 24
    iput-object p2, p0, Lcz/acrobits/data/RingtoneItem;->mResource:Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public compareTo(Lcz/acrobits/data/RingtoneItem;)I
    .locals 1

    .line 54
    iget-object v0, p0, Lcz/acrobits/data/RingtoneItem;->mTitle:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/data/RingtoneItem;->mTitle:Ljava/lang/String;

    invoke-virtual {v0, p1}, Ljava/lang/String;->compareTo(Ljava/lang/String;)I

    move-result p1

    return p1
.end method

.method public bridge synthetic compareTo(Ljava/lang/Object;)I
    .locals 0

    .line 8
    check-cast p1, Lcz/acrobits/data/RingtoneItem;

    invoke-virtual {p0, p1}, Lcz/acrobits/data/RingtoneItem;->compareTo(Lcz/acrobits/data/RingtoneItem;)I

    move-result p1

    return p1
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 1

    if-ne p0, p1, :cond_0

    const/4 p1, 0x1

    return p1

    .line 86
    :cond_0
    instance-of v0, p1, Lcz/acrobits/data/RingtoneItem;

    if-nez v0, :cond_1

    const/4 p1, 0x0

    return p1

    .line 87
    :cond_1
    check-cast p1, Lcz/acrobits/data/RingtoneItem;

    .line 88
    iget-object v0, p0, Lcz/acrobits/data/RingtoneItem;->mTitle:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/data/RingtoneItem;->mTitle:Ljava/lang/String;

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method public getResource()Ljava/lang/Object;
    .locals 1

    .line 70
    iget-object v0, p0, Lcz/acrobits/data/RingtoneItem;->mResource:Ljava/lang/Object;

    return-object v0
.end method

.method public getTitle()Ljava/lang/String;
    .locals 1

    .line 62
    iget-object v0, p0, Lcz/acrobits/data/RingtoneItem;->mTitle:Ljava/lang/String;

    return-object v0
.end method

.method public hashCode()I
    .locals 3

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    .line 96
    iget-object v1, p0, Lcz/acrobits/data/RingtoneItem;->mTitle:Ljava/lang/String;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    invoke-static {v0}, Ljava/util/Objects;->hash([Ljava/lang/Object;)I

    move-result v0

    return v0
.end method

.method public isDefault()Z
    .locals 2

    .line 31
    iget-object v0, p0, Lcz/acrobits/data/RingtoneItem;->mResource:Ljava/lang/Object;

    const-string v1, "default"

    invoke-virtual {v0, v1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v0

    return v0
.end method

.method public isSilent()Z
    .locals 2

    .line 38
    iget-object v0, p0, Lcz/acrobits/data/RingtoneItem;->mResource:Ljava/lang/Object;

    const-string v1, "silent"

    invoke-virtual {v0, v1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v0

    return v0
.end method

.method public setTitle(Ljava/lang/String;)V
    .locals 0

    .line 77
    iput-object p1, p0, Lcz/acrobits/data/RingtoneItem;->mTitle:Ljava/lang/String;

    return-void
.end method

.method public toString()Ljava/lang/String;
    .locals 1

    .line 46
    iget-object v0, p0, Lcz/acrobits/data/RingtoneItem;->mTitle:Ljava/lang/String;

    return-object v0
.end method
