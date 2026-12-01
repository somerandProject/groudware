package cz.acrobits.browser;

import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import com.google.android.gms.actions.SearchIntents;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Application;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.collections.MapsKt;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.RangesKt;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001:\u0001\u000bJ\u0012\u0010\u0002\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0018\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u0005H&¨\u0006\f"}, d2 = {"Lcz/acrobits/browser/UrlCommandService;", "Lcz/acrobits/app/Application$Service;", "createIntentForCommand", "Landroid/content/Intent;", "command", "Lcz/acrobits/browser/UrlCommandService$URLCommand;", "tryHandleCommand", "", "context", "Landroid/content/Context;", "urlCommand", "URLCommand", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface UrlCommandService extends Application.Service {
    Intent createIntentForCommand(URLCommand command);

    boolean tryHandleCommand(Context context, URLCommand urlCommand);

    @Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010 \n\u0000\n\u0002\u0010$\n\u0002\b\u000f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\b\u0086\b\u0018\u0000  2\u00020\u0001:\u0001 B9\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00030\u0005\u0012\u0012\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u00030\u0007\u0012\b\u0010\b\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\tJ\t\u0010\u0011\u001a\u00020\u0003HÆ\u0003J\u000f\u0010\u0012\u001a\b\u0012\u0004\u0012\u00020\u00030\u0005HÆ\u0003J\u0015\u0010\u0013\u001a\u000e\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u00030\u0007HÆ\u0003J\u000b\u0010\u0014\u001a\u0004\u0018\u00010\u0003HÆ\u0003JE\u0010\u0015\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\u000e\b\u0002\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00030\u00052\u0014\b\u0002\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u00030\u00072\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\u0016\u001a\u00020\u00172\b\u0010\u0018\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0019\u001a\u00020\u001aHÖ\u0001J\u000e\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u001d\u001a\u00020\u001cJ\t\u0010\u001e\u001a\u00020\u0003HÖ\u0001J\u0006\u0010\u001f\u001a\u00020\u001cR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0013\u0010\b\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\u000bR\u0017\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00030\u0005¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u001d\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u00030\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010¨\u0006!"}, d2 = {"Lcz/acrobits/browser/UrlCommandService$URLCommand;", "", "action", "", "params", "", SearchIntents.EXTRA_QUERY, "", "fragment", "(Ljava/lang/String;Ljava/util/List;Ljava/util/Map;Ljava/lang/String;)V", "getAction", "()Ljava/lang/String;", "getFragment", "getParams", "()Ljava/util/List;", "getQuery", "()Ljava/util/Map;", "component1", "component2", "component3", "component4", "copy", "equals", "", "other", "hashCode", "", "mergeWithBaseline", "Landroid/net/Uri;", "baseline", "toString", "toUri", "Companion", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class URLCommand {

        public static final Companion INSTANCE = new Companion(null);
        private static final Log LOG = new Log(URLCommand.class);
        private final String action;
        private final String fragment;
        private final List<String> params;
        private final Map<String, String> query;

        /* JADX WARN: Multi-variable type inference failed */
        public static URLCommand copy$default(URLCommand uRLCommand, String str, List list, Map map, String str2, int i, Object obj) {
            if ((i & 1) != 0) {
                str = uRLCommand.action;
            }
            if ((i & 2) != 0) {
                list = uRLCommand.params;
            }
            if ((i & 4) != 0) {
                map = uRLCommand.query;
            }
            if ((i & 8) != 0) {
                str2 = uRLCommand.fragment;
            }
            return uRLCommand.copy(str, list, map, str2);
        }

        @JvmStatic
        public static final URLCommand fromUri(Uri uri) {
            return INSTANCE.fromUri(uri);
        }

        public final String getAction() {
            return this.action;
        }

        public final List<String> component2() {
            return this.params;
        }

        public final Map<String, String> component3() {
            return this.query;
        }

        public final String getFragment() {
            return this.fragment;
        }

        public final URLCommand copy(String action, List<String> params, Map<String, String> query, String fragment) {
            Intrinsics.checkNotNullParameter(action, "action");
            Intrinsics.checkNotNullParameter(params, "params");
            Intrinsics.checkNotNullParameter(query, "query");
            return new URLCommand(action, params, query, fragment);
        }

        public boolean equals(Object other) {
            if (this == other) {
                return true;
            }
            if (!(other instanceof URLCommand)) {
                return false;
            }
            URLCommand uRLCommand = (URLCommand) other;
            return Intrinsics.areEqual(this.action, uRLCommand.action) && Intrinsics.areEqual(this.params, uRLCommand.params) && Intrinsics.areEqual(this.query, uRLCommand.query) && Intrinsics.areEqual(this.fragment, uRLCommand.fragment);
        }

        public int hashCode() {
            int hashCode = ((((this.action.hashCode() * 31) + this.params.hashCode()) * 31) + this.query.hashCode()) * 31;
            String str = this.fragment;
            return hashCode + (str == null ? 0 : str.hashCode());
        }

        public String toString() {
            return "URLCommand(action=" + this.action + ", params=" + this.params + ", query=" + this.query + ", fragment=" + this.fragment + ")";
        }

        public URLCommand(String action, List<String> params, Map<String, String> query, String str) {
            Intrinsics.checkNotNullParameter(action, "action");
            Intrinsics.checkNotNullParameter(params, "params");
            Intrinsics.checkNotNullParameter(query, "query");
            this.action = action;
            this.params = params;
            this.query = query;
            this.fragment = str;
        }

        public final String getAction() {
            return this.action;
        }

        public final String getFragment() {
            return this.fragment;
        }

        public final List<String> getParams() {
            return this.params;
        }

        public final Map<String, String> getQuery() {
            return this.query;
        }

        @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0002J\u0010\u0010\t\u001a\u00020\b2\u0006\u0010\u0007\u001a\u00020\bH\u0002J\u0010\u0010\n\u001a\u00020\b2\u0006\u0010\u0007\u001a\u00020\bH\u0002J\u0014\u0010\u000b\u001a\u0004\u0018\u00010\u00062\b\u0010\u0007\u001a\u0004\u0018\u00010\bH\u0007J\u0012\u0010\f\u001a\u0004\u0018\u00010\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcz/acrobits/browser/UrlCommandService$URLCommand$Companion;", "", "()V", "LOG", "Lcz/acrobits/ali/Log;", "buildCommandFromParts", "Lcz/acrobits/browser/UrlCommandService$URLCommand;", "uri", "Landroid/net/Uri;", "convertToHierarchicalUri", "forceAllPartsToBeInPath", "fromUri", "getCommandFromAppLink", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class Companion {
            public Companion(DefaultConstructorMarker defaultConstructorMarker) {
                this();
            }

            private Companion() {
            }

            @JvmStatic
            public final URLCommand fromUri(Uri uri) {
                if (uri == null) {
                    return null;
                }
                if (uri.getScheme() == null) {
                    URLCommand.LOG.warning("URL %s has no scheme", uri);
                    return null;
                }
                if (uri.getPort() != -1) {
                    URLCommand.LOG.warning("URL %s has port " + uri.getPort(), uri);
                    return null;
                }
                Uri forceAllPartsToBeInPath = forceAllPartsToBeInPath(uri);
                URLCommand.LOG.debug("Trying to resolve URL %s", forceAllPartsToBeInPath);
                URLCommand commandFromAppLink = getCommandFromAppLink(forceAllPartsToBeInPath);
                if (commandFromAppLink != null) {
                    return commandFromAppLink;
                }
                String queryParameter = convertToHierarchicalUri(uri).getQueryParameter("_cmd");
                if (queryParameter == null) {
                    URLCommand.LOG.warning("URL %s is not a valid command", uri);
                    return null;
                }
                Uri nestedUri = Uri.parse(queryParameter);
                Companion companion = URLCommand.INSTANCE;
                Intrinsics.checkNotNullExpressionValue(nestedUri, "nestedUri");
                return URLCommand.INSTANCE.getCommandFromAppLink(companion.forceAllPartsToBeInPath(nestedUri));
            }

            private final Uri convertToHierarchicalUri(Uri uri) {
                if (uri.isHierarchical()) {
                    return uri;
                }
                Uri build = new Uri.Builder().scheme(uri.getScheme()).path(uri.getSchemeSpecificPart()).encodedQuery(uri.getEncodedQuery()).encodedFragment(uri.getEncodedFragment()).build();
                Intrinsics.checkNotNullExpressionValue(build, "Builder()\n              …                 .build()");
                return build;
            }

            private final Uri forceAllPartsToBeInPath(Uri uri) {
                if (uri.isHierarchical()) {
                    Uri.Builder appendPath = new Uri.Builder().scheme(uri.getScheme()).appendPath(uri.getAuthority());
                    List<String> pathSegments = uri.getPathSegments();
                    Intrinsics.checkNotNullExpressionValue(pathSegments, "uri.pathSegments");
                    Iterator<T> it = pathSegments.iterator();
                    while (it.hasNext()) {
                        appendPath.appendPath((String) it.next());
                    }
                    String path = uri.getPath();
                    if (path != null && StringsKt.endsWith$default(path, "/", false, 2, (Object) null)) {
                        appendPath.appendPath("");
                    }
                    Uri build = appendPath.encodedQuery(uri.getEncodedQuery()).encodedFragment(uri.getEncodedFragment()).build();
                    Intrinsics.checkNotNullExpressionValue(build, "{\n                    va…build()\n                }");
                    return build;
                }
                if (!uri.isOpaque()) {
                    URLCommand.LOG.warning("URL %s is not hierarchical nor opaque", uri);
                    Uri build2 = new Uri.Builder().scheme(uri.getScheme()).path(uri.getSchemeSpecificPart()).encodedQuery(uri.getEncodedQuery()).encodedFragment(uri.getEncodedFragment()).build();
                    Intrinsics.checkNotNullExpressionValue(build2, "{\n                    LO…build()\n                }");
                    return build2;
                }
                Uri build3 = new Uri.Builder().scheme(uri.getScheme()).path(uri.getSchemeSpecificPart()).encodedQuery(uri.getEncodedQuery()).encodedFragment(uri.getEncodedFragment()).build();
                Intrinsics.checkNotNullExpressionValue(build3, "{\n                    Ur…build()\n                }");
                return build3;
            }

            private final URLCommand getCommandFromAppLink(Uri uri) {
                if (StringsKt.equals("app", uri.getScheme(), true)) {
                    return buildCommandFromParts(uri);
                }
                return null;
            }

            private final URLCommand buildCommandFromParts(Uri uri) {
                boolean z = false;
                String action = uri.getPathSegments().get(0);
                List mutableList = CollectionsKt.toMutableList((Collection) uri.getPathSegments().subList(1, uri.getPathSegments().size()));
                String path = uri.getPath();
                if (path != null && StringsKt.endsWith$default(path, "/", false, 2, (Object) null)) {
                    z = true;
                }
                if (z) {
                    mutableList.add("");
                }
                Set<String> queryParameterNames = uri.getQueryParameterNames();
                Intrinsics.checkNotNullExpressionValue(queryParameterNames, "uri.queryParameterNames");
                Set<String> set = queryParameterNames;
                LinkedHashMap linkedHashMap = new LinkedHashMap(RangesKt.coerceAtLeast(MapsKt.mapCapacity(CollectionsKt.collectionSizeOrDefault(set, 10)), 16));
                for (Object obj : set) {
                    String queryParameter = uri.getQueryParameter((String) obj);
                    Intrinsics.checkNotNull(queryParameter);
                    linkedHashMap.put(obj, queryParameter);
                }
                String fragment = uri.getFragment();
                Intrinsics.checkNotNullExpressionValue(action, "action");
                return new URLCommand(action, mutableList, linkedHashMap, fragment);
            }
        }

        public final Uri mergeWithBaseline(Uri baseline) {
            Intrinsics.checkNotNullParameter(baseline, "baseline");
            Uri.Builder encodedQuery = new Uri.Builder().scheme(baseline.getScheme()).authority(baseline.getAuthority()).path(baseline.getPath()).encodedQuery(baseline.getEncodedQuery());
            Uri.Builder builder = new Uri.Builder();
            Iterator<String> it = this.params.iterator();
            while (it.hasNext()) {
                builder.appendPath(it.next());
            }
            for (Map.Entry<String, String> entry : this.query.entrySet()) {
                builder.appendQueryParameter(entry.getKey(), entry.getValue());
            }
            builder.fragment(this.fragment);
            Uri build = builder.build();
            Iterator<String> it2 = build.getPathSegments().iterator();
            while (it2.hasNext()) {
                encodedQuery.appendPath(it2.next());
            }
            String path = build.getPath();
            if (path != null && StringsKt.endsWith$default(path, "/", false, 2, (Object) null)) {
                encodedQuery.appendPath("");
            }
            for (String str : build.getQueryParameterNames()) {
                encodedQuery.appendQueryParameter(str, build.getQueryParameter(str));
            }
            if (build.getFragment() != null) {
                encodedQuery.fragment(build.getFragment());
            }
            Uri build2 = encodedQuery.build();
            Intrinsics.checkNotNullExpressionValue(build2, "builder.build()");
            return build2;
        }

        public final Uri toUri() {
            Uri.Builder path = new Uri.Builder().scheme("app").authority("").path(this.action);
            Iterator<T> it = this.params.iterator();
            while (it.hasNext()) {
                path.appendPath((String) it.next());
            }
            for (Map.Entry<String, String> entry : this.query.entrySet()) {
                path.appendQueryParameter(entry.getKey(), entry.getValue());
            }
            String str = this.fragment;
            if (str != null) {
                path.fragment(str);
            }
            Uri build = path.build();
            Intrinsics.checkNotNullExpressionValue(build, "builder.build()");
            return build;
        }
    }
}
