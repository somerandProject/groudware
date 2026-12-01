package cz.acrobits.softphone.contact.auth;

import android.net.Uri;
import android.text.TextUtils;
import java.util.Objects;

public class OAuthSourceAuthParser implements SourceAuthParser {
    public static final String KEY_AUTHORIZATION_CODE = "code";
    public static final String KEY_REDIRECT_URI = "redirect_uri";
    private final Uri mUri;

    private OAuthSourceAuthParser(String str) {
        Objects.requireNonNull(str, "Url is null");
        this.mUri = Uri.parse(str);
    }

    public static SourceAuthParser parse(String str) {
        return new OAuthSourceAuthParser(str);
    }

    @Override
    public boolean hasRedirectUri() {
        return !TextUtils.isEmpty(this.mUri.getQueryParameter(KEY_REDIRECT_URI));
    }

    @Override
    public boolean hasAuthorizationCode() {
        return !TextUtils.isEmpty(this.mUri.getQueryParameter(KEY_AUTHORIZATION_CODE));
    }

    @Override
    public Uri getUri() {
        return this.mUri;
    }

    @Override
    public Uri getRedirectUri() {
        return Uri.parse(this.mUri.getQueryParameter(KEY_REDIRECT_URI));
    }

    @Override
    public String getAuthorizationCode() {
        return this.mUri.getQueryParameter(KEY_AUTHORIZATION_CODE);
    }
}
