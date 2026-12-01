.class public Lcz/acrobits/softphone/contact/auth/Office365AuthActivity;
.super Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;
.source "Office365AuthActivity.java"


# instance fields
.field private calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;-><init>()V

    return-void
.end method


# virtual methods
.method protected cancelAuth()V
    .locals 2

    .line 45
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->office365AskForLogin:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method

.method protected getContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;
    .locals 1

    .line 71
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->OFFICE365:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    return-object v0
.end method

.method protected getErrorMessage()I
    .locals 1

    .line 53
    sget v0, Lcz/acrobits/gui/softphone/R$string;->office365_url_error:I

    return v0
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 0

    .line 24
    invoke-super {p0, p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->onCreate(Landroid/os/Bundle;)V

    .line 26
    invoke-static {}, Lcz/acrobits/softphone/browser/jitsi/ConferencingUtil;->isChimeConferencingEnabled()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 27
    sget-object p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->Companion:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$Companion;

    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$Companion;->createProviderInterface(Landroidx/lifecycle/LifecycleOwner;)Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/auth/Office365AuthActivity;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    .line 29
    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$string;->office365_authentication_confirmation:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/auth/Office365AuthActivity;->showConfirmationDialog(I)V

    return-void
.end method

.method protected setAuthorizationCode(Ljava/lang/String;)V
    .locals 1

    .line 37
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->office365AuthorizationCode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method

.method protected signOutIfNotAuthorized()V
    .locals 2

    .line 61
    invoke-super {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->signOutIfNotAuthorized()V

    .line 62
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/Office365AuthActivity;->isAuthorized()Z

    move-result v0

    if-nez v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/contact/auth/Office365AuthActivity;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    if-eqz v0, :cond_0

    .line 63
    sget-object v1, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->OFFICE_365:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->signOutCalendar(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V

    :cond_0
    return-void
.end method
