.class public interface abstract annotation Lcz/acrobits/libsoftphone/data/Account$Forwarding$Number;
.super Ljava/lang/Object;
.source "Account.java"

# interfaces
.implements Ljava/lang/annotation/Annotation;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Account$Forwarding;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2609
    name = "Number"
.end annotation

.annotation runtime Ljava/lang/annotation/Retention;
    value = .enum Ljava/lang/annotation/RetentionPolicy;->SOURCE:Ljava/lang/annotation/RetentionPolicy;
.end annotation


# static fields
.field public static final BUSY:Ljava/lang/String; = "forwardingBusyNumber"

.field public static final IMMEDIATE:Ljava/lang/String; = "forwardingNumber"

.field public static final NO_ANSWER:Ljava/lang/String; = "forwardingNoAnswerNumber"
