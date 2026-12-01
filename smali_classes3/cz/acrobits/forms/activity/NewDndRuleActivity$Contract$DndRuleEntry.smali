.class public Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;
.super Ljava/lang/Object;
.source "NewDndRuleActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "DndRuleEntry"
.end annotation


# instance fields
.field public final mPosition:I

.field public final mRule:Lcz/acrobits/data/dnd/DndRule;


# direct methods
.method constructor <init>(ILcz/acrobits/data/dnd/DndRule;)V
    .locals 0

    .line 63
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 64
    iput p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;->mPosition:I

    .line 65
    iput-object p2, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;->mRule:Lcz/acrobits/data/dnd/DndRule;

    return-void
.end method


# virtual methods
.method public isNewEntry()Z
    .locals 1

    .line 72
    iget v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;->mPosition:I

    if-gez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
