package cz.acrobits.forms.activity.mvxview;

import cz.acrobits.common.viewmvx.ObservableViewMvx;
import java.util.Collection;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\b\u0003\bf\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0002\u000b\fJ\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\u0016\u0010\u0007\u001a\u00020\u00042\f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\tH&¨\u0006\r"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;", "Lcz/acrobits/common/viewmvx/ObservableViewMvx;", "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;", "showLoadingProviders", "", "show", "", "showProviders", "providers", "", "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;", "Listener", "ProviderItem", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ProviderListViewMvx extends ObservableViewMvx<Listener> {

    @Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&J\b\u0010\u0004\u001a\u00020\u0003H&J\u0010\u0010\u0005\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H&J\b\u0010\b\u001a\u00020\u0003H&¨\u0006\t"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;", "", "onNewGsmAccountClicked", "", "onNewSipAccountClicked", "onProviderSelected", "provider", "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;", "onProvidersRefreshRequested", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onNewGsmAccountClicked();

        void onNewSipAccountClicked();

        void onProviderSelected(ProviderItem provider);

        void onProvidersRefreshRequested();
    }

    void showLoadingProviders(boolean show);

    void showProviders(Collection<ProviderItem> providers);

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u000f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003¢\u0006\u0002\u0010\u0007J\t\u0010\r\u001a\u00020\u0003HÆ\u0003J\t\u0010\u000e\u001a\u00020\u0003HÆ\u0003J\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0003HÆ\u0003J1\u0010\u0011\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\u0012\u001a\u00020\u00132\b\u0010\u0014\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0015\u001a\u00020\u0016HÖ\u0001J\t\u0010\u0017\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\tR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\tR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\t¨\u0006\u0018"}, d2 = {"Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;", "", "title", "", "iconUrl", "xml", "json", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getIconUrl", "()Ljava/lang/String;", "getJson", "getTitle", "getXml", "component1", "component2", "component3", "component4", "copy", "equals", "", "other", "hashCode", "", "toString", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class ProviderItem {
        private final String iconUrl;
        private final String json;
        private final String title;
        private final String xml;

        public static ProviderItem copy$default(ProviderItem providerItem, String str, String str2, String str3, String str4, int i, Object obj) {
            if ((i & 1) != 0) {
                str = providerItem.title;
            }
            if ((i & 2) != 0) {
                str2 = providerItem.iconUrl;
            }
            if ((i & 4) != 0) {
                str3 = providerItem.xml;
            }
            if ((i & 8) != 0) {
                str4 = providerItem.json;
            }
            return providerItem.copy(str, str2, str3, str4);
        }

        public final String getTitle() {
            return this.title;
        }

        public final String getIconUrl() {
            return this.iconUrl;
        }

        public final String getXml() {
            return this.xml;
        }

        public final String getJson() {
            return this.json;
        }

        public final ProviderItem copy(String title, String iconUrl, String xml, String json) {
            Intrinsics.checkNotNullParameter(title, "title");
            Intrinsics.checkNotNullParameter(iconUrl, "iconUrl");
            Intrinsics.checkNotNullParameter(xml, "xml");
            Intrinsics.checkNotNullParameter(json, "json");
            return new ProviderItem(title, iconUrl, xml, json);
        }

        public boolean equals(Object other) {
            if (this == other) {
                return true;
            }
            if (!(other instanceof ProviderItem)) {
                return false;
            }
            ProviderItem providerItem = (ProviderItem) other;
            return Intrinsics.areEqual(this.title, providerItem.title) && Intrinsics.areEqual(this.iconUrl, providerItem.iconUrl) && Intrinsics.areEqual(this.xml, providerItem.xml) && Intrinsics.areEqual(this.json, providerItem.json);
        }

        public int hashCode() {
            return (((((this.title.hashCode() * 31) + this.iconUrl.hashCode()) * 31) + this.xml.hashCode()) * 31) + this.json.hashCode();
        }

        public String toString() {
            return "ProviderItem(title=" + this.title + ", iconUrl=" + this.iconUrl + ", xml=" + this.xml + ", json=" + this.json + ")";
        }

        public ProviderItem(String title, String iconUrl, String xml, String json) {
            Intrinsics.checkNotNullParameter(title, "title");
            Intrinsics.checkNotNullParameter(iconUrl, "iconUrl");
            Intrinsics.checkNotNullParameter(xml, "xml");
            Intrinsics.checkNotNullParameter(json, "json");
            this.title = title;
            this.iconUrl = iconUrl;
            this.xml = xml;
            this.json = json;
        }

        public final String getIconUrl() {
            return this.iconUrl;
        }

        public final String getJson() {
            return this.json;
        }

        public final String getTitle() {
            return this.title;
        }

        public final String getXml() {
            return this.xml;
        }
    }
}
