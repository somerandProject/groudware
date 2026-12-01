.class public Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;
.super Ljava/lang/Object;
.source "NotificationFactory.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/notification/impl/NotificationFactory;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "GroupParams"
.end annotation


# instance fields
.field public final groupKey:Ljava/lang/String;

.field public final isGroupSummary:Z

.field public final sortKey:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;Z)V
    .locals 0

    .line 353
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 354
    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;->groupKey:Ljava/lang/String;

    .line 355
    iput-object p2, p0, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;->sortKey:Ljava/lang/String;

    .line 356
    iput-boolean p3, p0, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;->isGroupSummary:Z

    return-void
.end method
