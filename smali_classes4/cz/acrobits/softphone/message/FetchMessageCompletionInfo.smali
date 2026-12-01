.class public Lcz/acrobits/softphone/message/FetchMessageCompletionInfo;
.super Ljava/lang/Object;
.source "FetchMessageCompletionInfo.java"


# instance fields
.field private final numberOfMessagesFetched:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private final success:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>(ZI)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 20
    iput-boolean p1, p0, Lcz/acrobits/softphone/message/FetchMessageCompletionInfo;->success:Z

    .line 21
    iput p2, p0, Lcz/acrobits/softphone/message/FetchMessageCompletionInfo;->numberOfMessagesFetched:I

    return-void
.end method


# virtual methods
.method public getNumberOfMessagesFetched()I
    .locals 1

    .line 35
    iget v0, p0, Lcz/acrobits/softphone/message/FetchMessageCompletionInfo;->numberOfMessagesFetched:I

    return v0
.end method

.method public isSuccess()Z
    .locals 1

    .line 28
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/FetchMessageCompletionInfo;->success:Z

    return v0
.end method
