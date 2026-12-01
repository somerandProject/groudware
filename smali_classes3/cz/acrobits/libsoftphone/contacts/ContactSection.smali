.class public Lcz/acrobits/libsoftphone/contacts/ContactSection;
.super Ljava/lang/Object;
.source "ContactSection.java"


# instance fields
.field public final count:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public final indexOfFirstContact:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public final title:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 27
    iput-object p1, p0, Lcz/acrobits/libsoftphone/contacts/ContactSection;->title:Ljava/lang/String;

    .line 28
    iput p2, p0, Lcz/acrobits/libsoftphone/contacts/ContactSection;->indexOfFirstContact:I

    .line 29
    iput p3, p0, Lcz/acrobits/libsoftphone/contacts/ContactSection;->count:I

    return-void
.end method
