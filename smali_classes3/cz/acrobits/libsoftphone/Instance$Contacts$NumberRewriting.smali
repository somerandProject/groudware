.class public final Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance$Contacts;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "NumberRewriting"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting$Result;
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 1467
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native getIncomingCallRewritingRules()Lcz/acrobits/ali/Xml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getRewriterRules(Ljava/lang/String;)Lcz/acrobits/ali/Xml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native matchIncomingCallRewriting(Ljava/lang/String;)[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native rewrite(Ljava/lang/String;Lcz/acrobits/ali/Xml;Z)Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting$Result;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native rewrite(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting$Result;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native setIncomingCallRewritingRules(Lcz/acrobits/ali/Xml;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native setRewriterRules(Ljava/lang/String;Lcz/acrobits/ali/Xml;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
