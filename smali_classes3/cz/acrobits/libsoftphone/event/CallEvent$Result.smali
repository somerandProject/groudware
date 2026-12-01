.class public final Lcz/acrobits/libsoftphone/event/CallEvent$Result;
.super Ljava/lang/Object;
.source "CallEvent.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/event/CallEvent;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Result"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/CallEvent$Result$Mask;,
        Lcz/acrobits/libsoftphone/event/CallEvent$Result$Value;
    }
.end annotation


# static fields
.field public static final ACCEPTED:I = 0x1

.field public static final ALL:I = 0x7ff

.field public static final ANSWERED:I = 0x10

.field public static final ANSWERED_ELSEWHERE:I = 0x400

.field public static final BUSY:I = 0x8

.field public static final CANCELED:I = 0x40

.field public static final ERROR:I = 0x80

.field public static final FORWARDED:I = 0x100

.field public static final INCOMING:I = 0x107

.field public static final INITIATED:I = 0x200

.field public static final MISSED:I = 0x2

.field public static final OUTGOING:I = 0x2f8

.field public static final REJECTED:I = 0x4

.field public static final SUCCESSFUL:I = 0xe11

.field public static final TRANSFERRED:I = 0x800

.field public static final UNANSWERED:I = 0x20

.field public static final UNKNOWN:I


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 94
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static toString(I)Ljava/lang/String;
    .locals 5

    if-eqz p0, :cond_f

    const/4 v0, 0x1

    if-eq p0, v0, :cond_e

    const/4 v1, 0x2

    if-eq p0, v1, :cond_d

    const/4 v1, 0x4

    if-eq p0, v1, :cond_c

    const/16 v1, 0x8

    if-eq p0, v1, :cond_b

    const/16 v1, 0x10

    if-eq p0, v1, :cond_a

    const/16 v1, 0x20

    if-eq p0, v1, :cond_9

    const/16 v1, 0x40

    if-eq p0, v1, :cond_8

    const/16 v1, 0x80

    if-eq p0, v1, :cond_7

    const/16 v1, 0x100

    if-eq p0, v1, :cond_6

    const/16 v1, 0x200

    if-eq p0, v1, :cond_5

    const/16 v1, 0x400

    if-eq p0, v1, :cond_4

    const/16 v2, 0x800

    if-eq p0, v2, :cond_3

    const/16 v2, 0x7ff

    const-string v3, ")"

    if-le p0, v2, :cond_0

    .line 214
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "invalid("

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 215
    :cond_0
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    :goto_0
    if-gt v0, v1, :cond_2

    and-int v4, p0, v0

    if-lez v4, :cond_1

    .line 218
    invoke-static {v0}, Lcz/acrobits/libsoftphone/event/CallEvent$Result;->toString(I)Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v2, v4}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :cond_1
    shl-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_2
    const-string p0, "|"

    .line 219
    invoke-static {p0, v2}, Landroid/text/TextUtils;->join(Ljava/lang/CharSequence;Ljava/lang/Iterable;)Ljava/lang/String;

    move-result-object p0

    .line 220
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "("

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_3
    const-string p0, "acrobits_call_result_transferred"

    .line 211
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_4
    const-string p0, "acrobits_call_result_answered_elsewhere"

    .line 210
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_5
    const-string p0, "acrobits_call_result_initiated"

    .line 209
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_6
    const-string p0, "acrobits_call_result_forwarded"

    .line 208
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_7
    const-string p0, "acrobits_call_result_error"

    .line 207
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_8
    const-string p0, "acrobits_call_result_canceled"

    .line 206
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_9
    const-string p0, "acrobits_call_result_unanswered"

    .line 205
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_a
    const-string p0, "acrobits_call_result_answered"

    .line 204
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_b
    const-string p0, "acrobits_call_result_busy"

    .line 203
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_c
    const-string p0, "acrobits_call_result_rejected"

    .line 202
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_d
    const-string p0, "acrobits_call_result_missed"

    .line 201
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_e
    const-string p0, "acrobits_call_result_accepted"

    .line 200
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_f
    const-string p0, "acrobits_call_result_unknown"

    .line 199
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method
