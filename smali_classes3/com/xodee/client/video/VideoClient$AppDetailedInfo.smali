.class public Lcom/xodee/client/video/VideoClient$AppDetailedInfo;
.super Ljava/lang/Object;
.source "VideoClient.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/xodee/client/video/VideoClient;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "AppDetailedInfo"
.end annotation


# static fields
.field private static UNINITIALIZED:Ljava/lang/String; = "<uninitialized>"

.field private static appName:Ljava/lang/String; = "<uninitialized>"

.field private static appVersion:Ljava/lang/String; = "<uninitialized>"

.field private static chimeSdkVersion:Ljava/lang/String; = "<uninitialized>"

.field private static clientSource:Ljava/lang/String; = "<uninitialized>"

.field private static deviceMake:Ljava/lang/String; = "<uninitialized>"

.field private static deviceModel:Ljava/lang/String; = "<uninitialized>"

.field private static final platformName:Ljava/lang/String; = "android"

.field private static platformVersion:Ljava/lang/String; = "<uninitialized>"


# direct methods
.method static constructor <clinit>()V
    .locals 0

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 99
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static initialize(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    .line 123
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    sget-object p0, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->UNINITIALIZED:Ljava/lang/String;

    :cond_0
    sput-object p0, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->appName:Ljava/lang/String;

    .line 124
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p0

    if-eqz p0, :cond_1

    sget-object p1, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->UNINITIALIZED:Ljava/lang/String;

    :cond_1
    sput-object p1, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->appVersion:Ljava/lang/String;

    .line 125
    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p0

    if-eqz p0, :cond_2

    sget-object p2, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->UNINITIALIZED:Ljava/lang/String;

    :cond_2
    sput-object p2, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->deviceModel:Ljava/lang/String;

    .line 126
    invoke-static {p3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p0

    if-eqz p0, :cond_3

    sget-object p3, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->UNINITIALIZED:Ljava/lang/String;

    :cond_3
    sput-object p3, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->deviceMake:Ljava/lang/String;

    .line 127
    invoke-static {p4}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p0

    if-eqz p0, :cond_4

    sget-object p4, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->UNINITIALIZED:Ljava/lang/String;

    :cond_4
    sput-object p4, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->platformVersion:Ljava/lang/String;

    .line 128
    invoke-static {p5}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p0

    if-eqz p0, :cond_5

    sget-object p5, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->UNINITIALIZED:Ljava/lang/String;

    :cond_5
    sput-object p5, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->clientSource:Ljava/lang/String;

    .line 129
    invoke-static {p6}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p0

    if-eqz p0, :cond_6

    sget-object p6, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->UNINITIALIZED:Ljava/lang/String;

    :cond_6
    sput-object p6, Lcom/xodee/client/video/VideoClient$AppDetailedInfo;->chimeSdkVersion:Ljava/lang/String;

    return-void
.end method
