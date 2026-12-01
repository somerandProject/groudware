.class public interface abstract annotation Lcz/acrobits/libsoftphone/data/Account$Forwarding;
.super Ljava/lang/Object;
.source "Account.java"

# interfaces
.implements Ljava/lang/annotation/Annotation;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Account;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2609
    name = "Forwarding"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/data/Account$Forwarding$Number;
    }
.end annotation

.annotation runtime Ljava/lang/annotation/Retention;
    value = .enum Ljava/lang/annotation/RetentionPolicy;->SOURCE:Ljava/lang/annotation/RetentionPolicy;
.end annotation


# static fields
.field public static final BUSY:Ljava/lang/String; = "forwardingBusyEnabled"

.field public static final IMMEDIATE:Ljava/lang/String; = "forwardingEnabled"

.field public static final NO_ANSWER:Ljava/lang/String; = "forwardingNoAnswerEnabled"
