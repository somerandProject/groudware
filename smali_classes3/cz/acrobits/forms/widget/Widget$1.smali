.class Lcz/acrobits/forms/widget/Widget$1;
.super Landroid/graphics/drawable/Animatable2$AnimationCallback;
.source "Widget.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/widget/Widget;->createIconView(Lcz/acrobits/app/Activity;Ljava/lang/String;Ljava/lang/String;Z)Landroid/widget/ImageView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic val$animatedVectorDrawable:Landroid/graphics/drawable/AnimatedVectorDrawable;


# direct methods
.method constructor <init>(Landroid/graphics/drawable/AnimatedVectorDrawable;)V
    .locals 0

    .line 623
    iput-object p1, p0, Lcz/acrobits/forms/widget/Widget$1;->val$animatedVectorDrawable:Landroid/graphics/drawable/AnimatedVectorDrawable;

    invoke-direct {p0}, Landroid/graphics/drawable/Animatable2$AnimationCallback;-><init>()V

    return-void
.end method


# virtual methods
.method public onAnimationEnd(Landroid/graphics/drawable/Drawable;)V
    .locals 0

    .line 629
    iget-object p1, p0, Lcz/acrobits/forms/widget/Widget$1;->val$animatedVectorDrawable:Landroid/graphics/drawable/AnimatedVectorDrawable;

    invoke-virtual {p1}, Landroid/graphics/drawable/AnimatedVectorDrawable;->start()V

    return-void
.end method
