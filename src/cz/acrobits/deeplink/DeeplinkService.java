package cz.acrobits.deeplink;

import android.content.Intent;
import android.net.Uri;
import cz.acrobits.app.Application;
import cz.acrobits.deeplink.entity.SupportedScheme;
import java.util.Map;
import java.util.Set;

public interface DeeplinkService extends Application.Service {
    SupportedScheme getAnySupportedScheme(SupportedScheme.Type type);

    Intent getDeeplinkIntent(Uri uri);

    Map<SupportedScheme.Type, Set<SupportedScheme>> getSupportedSchemes();

    Set<SupportedScheme> getSupportedSchemes(SupportedScheme.Type type);

    SupportedScheme tryResolveUri(Uri uri);
}
