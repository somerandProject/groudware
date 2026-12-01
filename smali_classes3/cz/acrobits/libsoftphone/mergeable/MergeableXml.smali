.class public Lcz/acrobits/libsoftphone/mergeable/MergeableXml;
.super Lcz/acrobits/ali/Pointer;
.source "MergeableXml.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 22
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    return-void
.end method


# virtual methods
.method public canMergeValue(Lcz/acrobits/ali/Xml;)Z
    .locals 1

    const/4 v0, 0x0

    .line 131
    invoke-virtual {p0, p1, v0, v0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;->canMergeValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)Z

    move-result p1

    return p1
.end method

.method public canMergeValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)Z
    .locals 1

    const/4 v0, 0x0

    .line 139
    invoke-virtual {p0, p1, p2, v0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;->canMergeValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)Z

    move-result p1

    return p1
.end method

.method public native canMergeValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public canMergeValue(Ljava/lang/String;Ljava/lang/String;)Z
    .locals 1

    const/4 v0, 0x0

    .line 109
    invoke-virtual {p0, p1, p2, v0, v0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;->canMergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)Z

    move-result p1

    return p1
.end method

.method public canMergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)Z
    .locals 1

    const/4 v0, 0x0

    .line 118
    invoke-virtual {p0, p1, p2, p3, v0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;->canMergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)Z

    move-result p1

    return p1
.end method

.method public native canMergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getId()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getString(Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getXml()Lcz/acrobits/ali/Xml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public merge(Lcz/acrobits/libsoftphone/mergeable/MergeableXml;)V
    .locals 1

    const/4 v0, 0x0

    .line 54
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;->merge(Lcz/acrobits/libsoftphone/mergeable/MergeableXml;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)V

    return-void
.end method

.method public native merge(Lcz/acrobits/libsoftphone/mergeable/MergeableXml;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public mergeValue(Lcz/acrobits/ali/Xml;)V
    .locals 1

    const/4 v0, 0x0

    .line 88
    invoke-virtual {p0, p1, v0, v0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;->mergeValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)V

    return-void
.end method

.method public mergeValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V
    .locals 1

    const/4 v0, 0x0

    .line 96
    invoke-virtual {p0, p1, p2, v0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;->mergeValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)V

    return-void
.end method

.method public native mergeValue(Lcz/acrobits/ali/Xml;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public mergeValue(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x0

    .line 66
    invoke-virtual {p0, p1, p2, v0, v0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)V

    return-void
.end method

.method public mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V
    .locals 1

    const/4 v0, 0x0

    .line 75
    invoke-virtual {p0, p1, p2, p3, v0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)V

    return-void
.end method

.method public native mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public removeAll(Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x0

    .line 151
    invoke-virtual {p0, p1, v0, v0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;->removeAll(Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)V

    return-void
.end method

.method public removeAll(Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V
    .locals 1

    const/4 v0, 0x0

    .line 159
    invoke-virtual {p0, p1, p2, v0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;->removeAll(Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)V

    return-void
.end method

.method public native removeAll(Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;Lcz/acrobits/libsoftphone/mergeable/MergeableFilter;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setId(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public toString()Ljava/lang/String;
    .locals 1

    const/4 v0, 0x1

    .line 44
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/mergeable/MergeableXml;->toString(Z)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public native toString(Z)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
