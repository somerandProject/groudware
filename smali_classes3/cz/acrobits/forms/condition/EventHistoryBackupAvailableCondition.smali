.class public Lcz/acrobits/forms/condition/EventHistoryBackupAvailableCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "EventHistoryBackupAvailableCondition.java"

# interfaces
.implements Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 27
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 1

    .line 43
    instance-of v0, p1, Lcz/acrobits/forms/widget/Widget;

    if-eqz v0, :cond_0

    .line 44
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/Item;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    :cond_0
    return-void
.end method

.method protected evaluate()Z
    .locals 1

    .line 35
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/content/GuiContext;->getEventHistoryBackupFilePath()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method

.method public synthetic onBeforeValueChanged(Ljava/lang/Object;Ljava/lang/Object;)Z
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/forms/widget/Widget$OnValueChangedListener$-CC;->$default$onBeforeValueChanged(Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method public onValueChanged(Ljava/lang/Object;)V
    .locals 0

    .line 52
    invoke-virtual {p0}, Lcz/acrobits/forms/condition/EventHistoryBackupAvailableCondition;->evaluate()Z

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/condition/EventHistoryBackupAvailableCondition;->conditionChanged(Z)V

    return-void
.end method
