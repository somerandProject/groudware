.class public final synthetic Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/translations/StringsHolder;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/translations/StringsLoader$StringsLoaderResetListener;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/translations/StringsHolder;Lcz/acrobits/libsoftphone/translations/StringsLoader$StringsLoaderResetListener;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/translations/StringsHolder;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/translations/StringsLoader$StringsLoaderResetListener;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/translations/StringsHolder;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/translations/StringsHolder$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/translations/StringsLoader$StringsLoaderResetListener;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/translations/StringsHolder;->lambda$addOnResetListener$5$cz-acrobits-libsoftphone-translations-StringsHolder(Lcz/acrobits/libsoftphone/translations/StringsLoader$StringsLoaderResetListener;)V

    return-void
.end method
