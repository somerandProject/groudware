.class public Lcz/acrobits/util/PropertyList;
.super Ljava/lang/Object;
.source "PropertyList.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native convert(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Json$Dict;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static load(Ljava/io/File;)Lcz/acrobits/ali/Json$Dict;
    .locals 0

    .line 43
    invoke-static {p0}, Lcz/acrobits/ali/Xml;->load(Ljava/io/File;)Lcz/acrobits/ali/Xml;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/util/PropertyList;->convert(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    return-object p0
.end method

.method public static load(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;
    .locals 0

    .line 58
    invoke-static {p0}, Lcz/acrobits/ali/Xml;->load(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/util/PropertyList;->convert(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    return-object p0
.end method

.method public static parse(Ljava/io/InputStream;)Lcz/acrobits/ali/Json$Dict;
    .locals 0

    .line 89
    invoke-static {p0}, Lcz/acrobits/ali/Xml;->parse(Ljava/io/InputStream;)Lcz/acrobits/ali/Xml;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/util/PropertyList;->convert(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    return-object p0
.end method

.method public static parse(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;
    .locals 0

    .line 73
    invoke-static {p0}, Lcz/acrobits/ali/Xml;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Xml;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/util/PropertyList;->convert(Lcz/acrobits/ali/Xml;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    return-object p0
.end method
