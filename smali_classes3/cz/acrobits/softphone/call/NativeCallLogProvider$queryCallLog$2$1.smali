.class final Lcz/acrobits/softphone/call/NativeCallLogProvider$queryCallLog$2$1;
.super Lkotlin/jvm/internal/Lambda;
.source "NativeCallLogProvider.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/call/NativeCallLogProvider$queryCallLog$2;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Landroid/database/Cursor;",
        "Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;",
        "cursor",
        "Landroid/database/Cursor;",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final INSTANCE:Lcz/acrobits/softphone/call/NativeCallLogProvider$queryCallLog$2$1;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/call/NativeCallLogProvider$queryCallLog$2$1;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/NativeCallLogProvider$queryCallLog$2$1;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/call/NativeCallLogProvider$queryCallLog$2$1;->INSTANCE:Lcz/acrobits/softphone/call/NativeCallLogProvider$queryCallLog$2$1;

    return-void
.end method

.method constructor <init>()V
    .locals 1

    const/4 v0, 0x1

    invoke-direct {p0, v0}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public final invoke(Landroid/database/Cursor;)Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;
    .locals 1

    const-string v0, "cursor"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "_id"

    .line 165
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getInt(I)I

    move-result p1

    .line 166
    new-instance v0, Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;-><init>(I)V

    return-object v0
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 163
    check-cast p1, Landroid/database/Cursor;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/NativeCallLogProvider$queryCallLog$2$1;->invoke(Landroid/database/Cursor;)Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;

    move-result-object p1

    return-object p1
.end method
