package cz.acrobits.softphone.app;

import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.softphone.browser.jitsi.ConferencingUtil;
import cz.acrobits.softphone.browser.linkupmessaging.LinkupMessagingUtil;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.message.MessageUtil;
import cz.acrobits.util.Util;
import j$.util.Collection;
import j$.util.Comparator;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.stream.Stream;
import java.util.Collections;
import java.util.LinkedList;
import java.util.List;
import java.util.Locale;
import java.util.Objects;

public class TabOrder implements Parcelable {
    private final Tab mInitialTab;
    private List<Tab> mTabs;
    private static final Log LOG = new Log(TabOrder.class);
    public static final Parcelable.Creator<TabOrder> CREATOR = new Parcelable.Creator<TabOrder>() {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public TabOrder createFromParcel(Parcel parcel) {
            return new TabOrder(parcel.readArrayList(Tab.class.getClassLoader()), (Tab) parcel.readParcelable(Tab.class.getClassLoader()));
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public TabOrder[] newArray(int i) {
            return new TabOrder[i];
        }
    };

    static boolean lambda$getInitialTabFromKeys$1(Tab tab, Tab tab2) {
        return tab2 == tab;
    }

    @Override
    public int describeContents() {
        return 0;
    }

    public TabOrder(List<Tab> list, Tab tab) {
        this.mTabs = list;
        this.mInitialTab = tab;
    }

    @Override
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeList(this.mTabs);
        parcel.writeParcelable(this.mInitialTab, i);
    }

    public static TabOrder build() {
        List<Tab> tabs = getTabs();
        return new TabOrder(tabs, getInitialTabFromKeys(tabs));
    }

    public static List<Tab> getTabs() {
        String str = SoftphoneGuiContext.instance().userTabOrder.get();
        if (TextUtils.isEmpty(str)) {
            str = SoftphoneGuiContext.instance().tabOrder.get();
        }
        return getTabs(str);
    }

    public static List<Tab> getTabs(String str) {
        LinkedList linkedList = new LinkedList();
        for (String str2 : str.split(",")) {
            Tab from = Tab.from(str2);
            if (from != null && shouldShowTab(from)) {
                linkedList.add(from);
            }
        }
        if (linkedList.size() > getMaxTabs()) {
            Collections.sort(linkedList, Comparator.CC.comparing(new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    Integer num;
                    num = ((Tab) obj).defaultOrderPolicy.order;
                    return num;
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            }));
        }
        return linkedList;
    }

    public static int getMaxTabs() {
        return AndroidUtil.getScreenWidth() / AndroidUtil.getDimension(R.dimen.tab_width);
    }

    public static boolean shouldShowTab(Tab tab) {
        if (!SoftphoneGuiContext.instance().tabOrder.get().contains(tab.tag)) {
            return false;
        }
        int i = AnonymousClass2.$SwitchMap$cz$acrobits$softphone$app$Tab[tab.ordinal()];
        if (i == 1) {
            return Instance.Contacts.getSources().length > 0;
        }
        if (i == 2) {
            return MessageUtil.shouldShowSmsTab();
        }
        if (i == 3) {
            return ConferencingUtil.isEnabled();
        }
        if (i == 4) {
            return LinkupMessagingUtil.isLinkupMessagingEnabled();
        }
        if (i != 5) {
            return true;
        }
        return (TextUtils.isEmpty(SoftphoneGuiContext.instance().customTabUrl.get()) || SoftphoneGuiContext.instance().externalBrowserTab.get().booleanValue() || !Util.isWebViewAvailable()) ? false : true;
    }

    static class AnonymousClass2 {
        static final int[] $SwitchMap$cz$acrobits$softphone$app$Tab;

        static {
            int[] iArr = new int[Tab.values().length];
            $SwitchMap$cz$acrobits$softphone$app$Tab = iArr;
            try {
                iArr[Tab.CONTACTS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.MESSAGES.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.CONFERENCING.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.LINKUP_MESSAGING.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.BROWSER.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    public void updateTabOrder(String str) {
        this.mTabs = getTabs(str);
    }

    public static Tab getInitialTabFromKeys(List<Tab> list) {
        final Tab from = Tab.from(SoftphoneGuiContext.instance().initialTab.get());
        Objects.requireNonNull(from);
        if (Collection.EL.stream(list).anyMatch(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                return TabOrder.lambda$getInitialTabFromKeys$1(Tab.this, (Tab) obj);
            }
        })) {
            return from;
        }
        LOG.error("Invalid or disabled initial tab: %s", from.tag);
        return Tab.KEYPAD;
    }

    public Tab getInitialTab() {
        return this.mInitialTab;
    }

    public int getInitialTabPos() {
        return getTabPosition(this.mInitialTab);
    }

    public Tab tabForPosition(int i) {
        if (i < 0 || i >= this.mTabs.size()) {
            return null;
        }
        return this.mTabs.get(i);
    }

    public int getTabPosition(Tab tab) {
        return this.mTabs.indexOf(tab);
    }

    public Stream<Tab> stream() {
        return Collection.EL.stream(this.mTabs);
    }

    public Tab findTabByTag(final String str) {
        return stream().filter(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                boolean equals;
                equals = ((Tab) obj).tag.toLowerCase(Locale.ROOT).equals(str);
                return equals;
            }
        }).findAny().orElse(null);
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        TabOrder tabOrder = (TabOrder) obj;
        return Objects.equals(this.mTabs, tabOrder.mTabs) && this.mInitialTab == tabOrder.mInitialTab;
    }

    public int hashCode() {
        return Objects.hash(this.mTabs, this.mInitialTab);
    }
}
