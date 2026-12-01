.class public Lcz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsHandler;
.super Lcz/acrobits/ali/Pointer;
.source "BroadsoftCallLogsHandler.java"


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Xml;)V
    .locals 0

    .line 16
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 17
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsHandler;->construct(Lcz/acrobits/ali/Xml;)V

    return-void
.end method

.method private native construct(Lcz/acrobits/ali/Xml;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native deleteCallLog(Ljava/lang/String;Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;Lcz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getCallLogs(Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;Lcz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
