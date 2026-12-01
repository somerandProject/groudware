.class public interface abstract Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;
.super Ljava/lang/Object;
.source "ResourceDescriptor.kt"

# interfaces
.implements Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "AndroidResource"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$BooleanDescriptor;,
        Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$ColorDescriptor;,
        Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$StringDescriptor;,
        Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$DimensionDescriptor;,
        Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$IntegerDescriptor;,
        Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$DefaultImpls;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;",
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u000c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\u0008v\u0018\u0000*\u0008\u0008\u0000\u0010\u0001*\u00020\u00022\u00020\u0003:\u0005\r\u000e\u000f\u0010\u0011J\u0010\u0010\u0008\u001a\u00020\u00052\u0006\u0010\t\u001a\u00020\u0005H\u0016J\u0015\u0010\n\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00028\u0000H&\u00a2\u0006\u0002\u0010\u000cR\u0012\u0010\u0004\u001a\u00020\u0005X\u00a6\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0006\u0010\u0007\u0082\u0001\u0005\u0012\u0013\u0014\u0015\u0016\u00a8\u0006\u0017"
    }
    d2 = {
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;",
        "T",
        "",
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor;",
        "androidTypeName",
        "",
        "getAndroidTypeName",
        "()Ljava/lang/String;",
        "toAndroidResourceName",
        "packageName",
        "toResourceValue",
        "value",
        "(Ljava/lang/Object;)Ljava/lang/String;",
        "BooleanDescriptor",
        "ColorDescriptor",
        "DimensionDescriptor",
        "IntegerDescriptor",
        "StringDescriptor",
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$BooleanDescriptor;",
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$ColorDescriptor;",
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$StringDescriptor;",
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$DimensionDescriptor;",
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$IntegerDescriptor;",
        "schema"
    }
    k = 0x1
    mv = {
        0x1,
        0x6,
        0x0
    }
    xi = 0x30
.end annotation


# virtual methods
.method public abstract getAndroidTypeName()Ljava/lang/String;
.end method

.method public abstract toAndroidResourceName(Ljava/lang/String;)Ljava/lang/String;
.end method

.method public abstract toResourceValue(Ljava/lang/Object;)Ljava/lang/String;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)",
            "Ljava/lang/String;"
        }
    .end annotation
.end method
