.class public final synthetic Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/view/View$OnTouchListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;

.field public final synthetic f$1:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    return-void
.end method


# virtual methods
.method public final onTouch(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-static {v0, v1, p1, p2}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->$r8$lambda$wCHRT2F9M2XfVe4y_I_qnH1Y28s(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Landroid/view/View;Landroid/view/MotionEvent;)Z

    move-result p1

    return p1
.end method
