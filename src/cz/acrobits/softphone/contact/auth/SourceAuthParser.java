package cz.acrobits.softphone.contact.auth;

import android.net.Uri;

public interface SourceAuthParser {
    String getAuthorizationCode();

    Uri getRedirectUri();

    Uri getUri();

    boolean hasAuthorizationCode();

    boolean hasRedirectUri();
}
