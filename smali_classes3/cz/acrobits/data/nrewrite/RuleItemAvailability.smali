.class public interface abstract Lcz/acrobits/data/nrewrite/RuleItemAvailability;
.super Ljava/lang/Object;
.source "RuleItemAvailability.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/data/nrewrite/RuleItemAvailability$Prefix;,
        Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotPrefix;,
        Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotLengthEquals;,
        Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotLength;,
        Lcz/acrobits/data/nrewrite/RuleItemAvailability$DialOut;,
        Lcz/acrobits/data/nrewrite/RuleItemAvailability$Recording;,
        Lcz/acrobits/data/nrewrite/RuleItemAvailability$IncomingCall;,
        Lcz/acrobits/data/nrewrite/RuleItemAvailability$NotIncomingCall;,
        Lcz/acrobits/data/nrewrite/RuleItemAvailability$DefaultImpls;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\u0008\t\u0008f\u0018\u00002\u00020\u0001:\u0008\t\n\u000b\u000c\r\u000e\u000f\u0010J\u001e\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u000c\u0010\u0006\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u0007H\u0016\u00a8\u0006\u0011"
    }
    d2 = {
        "Lcz/acrobits/data/nrewrite/RuleItemAvailability;",
        "",
        "isAvailable",
        "",
        "type",
        "",
        "currentSelect",
        "",
        "Lcz/acrobits/data/nrewrite/RuleItem;",
        "DialOut",
        "IncomingCall",
        "NotIncomingCall",
        "NotLength",
        "NotLengthEquals",
        "NotPrefix",
        "Prefix",
        "Recording",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# virtual methods
.method public abstract isAvailable(ILjava/util/Collection;)Z
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I",
            "Ljava/util/Collection<",
            "+",
            "Lcz/acrobits/data/nrewrite/RuleItem;",
            ">;)Z"
        }
    .end annotation
.end method
