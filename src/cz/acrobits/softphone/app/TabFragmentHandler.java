package cz.acrobits.softphone.app;

import android.text.TextUtils;
import androidx.lifecycle.DefaultLifecycleObserver;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleOwner;
import cz.acrobits.ali.Log;
import cz.acrobits.softphone.browser.BrowserFragment;
import cz.acrobits.softphone.browser.WebTabFragment;
import cz.acrobits.softphone.contact.ContactsFragment;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.history.fragment.BaseHistoryFragment;
import cz.acrobits.softphone.keypad.KeypadFragment;
import cz.acrobits.softphone.message.MessagesFragment;
import cz.acrobits.softphone.quickdial.QuickDialFragment;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.util.Types;
import j$.util.Collection;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import j$.util.stream.Stream;
import java.util.ArrayList;
import java.util.List;
import java.util.Objects;

public class TabFragmentHandler implements DefaultLifecycleObserver {
    private static final Log LOG = new Log(TabFragmentHandler.class);
    private final Lifecycle mLifecycle;
    private final List<HomeFragment> mFragments = new ArrayList();
    private final TabFragmentFactory mTabFragmentFactory = new TabFragmentFactory();
    private int mCurrentPosition = -1;

    @Override
    public void onCreate(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onCreate(this, lifecycleOwner);
    }

    @Override
    public void onDestroy(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onDestroy(this, lifecycleOwner);
    }

    @Override
    public void onStart(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onStart(this, lifecycleOwner);
    }

    @Override
    public void onStop(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onStop(this, lifecycleOwner);
    }

    TabFragmentHandler(LifecycleOwner lifecycleOwner) {
        Lifecycle lifecycle = lifecycleOwner.getLifecycle();
        this.mLifecycle = lifecycle;
        lifecycle.addObserver(this);
    }

    @Override
    public void onResume(LifecycleOwner lifecycleOwner) {
        onPageSelectedInternal(this.mCurrentPosition);
    }

    @Override
    public void onPause(LifecycleOwner lifecycleOwner) {
        onPageDeselectedInternal(this.mCurrentPosition);
    }

    private HomeFragment getFragment(Tab tab, String str) {
        for (HomeFragment homeFragment : this.mFragments) {
            if (homeFragment.getFragmentTag().equals(tab.tag)) {
                return homeFragment;
            }
        }
        HomeFragment tabFragment = TextUtils.isEmpty(str) ? this.mTabFragmentFactory.getTabFragment(tab) : Utils.createBrowserFragment(tab, str);
        tabFragment.setFragmentTag(tab.tag);
        return tabFragment;
    }

    public HomeFragment getFragment(Tab tab) {
        return getFragment(tab, getTabUrl(tab));
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$softphone$app$Tab;

        static {
            int[] iArr = new int[Tab.values().length];
            $SwitchMap$cz$acrobits$softphone$app$Tab = iArr;
            try {
                iArr[Tab.QUICK_DIAL.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.HISTORY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.CONTACTS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.KEYPAD.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.MESSAGES.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.CONFERENCING.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.LINKUP_MESSAGING.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$app$Tab[Tab.BROWSER.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }

    public static String getTabUrl(Tab tab) {
        int i = AnonymousClass1.$SwitchMap$cz$acrobits$softphone$app$Tab[tab.ordinal()];
        if (i == 1) {
            return SoftphoneGuiContext.instance().quickdialTabUrl.get();
        }
        if (i != 2) {
            return i != 3 ? "" : SoftphoneGuiContext.instance().contactsTabUrl.get();
        }
        return SoftphoneGuiContext.instance().historyTabUrl.get();
    }

    public void createTabs(TabOrder tabOrder) {
        List list = (List) tabOrder.stream().map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return TabFragmentHandler.this.m784lambda$createTabs$0$czacrobitssoftphoneappTabFragmentHandler((Tab) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toList());
        this.mFragments.clear();
        this.mFragments.addAll(list);
    }

    public HomeFragment m784lambda$createTabs$0$czacrobitssoftphoneappTabFragmentHandler(Tab tab) {
        return getFragment(tab, getTabUrl(tab));
    }

    private List<HomeFragment> getTabFragments() {
        return this.mFragments;
    }

    public int getTabFragmentsCount() {
        return this.mFragments.size();
    }

    public void removeTabFragment(HomeFragment homeFragment) {
        this.mFragments.remove(homeFragment);
    }

    public void addTabFragment(HomeFragment homeFragment) {
        addTabFragment(this.mFragments.size(), homeFragment);
    }

    public void addTabFragment(int i, HomeFragment homeFragment) {
        if (!this.mFragments.contains(homeFragment) && ((homeFragment instanceof QuickDialFragment) || (homeFragment instanceof BaseHistoryFragment) || (homeFragment instanceof KeypadFragment) || (homeFragment instanceof ContactsFragment) || (homeFragment instanceof MessagesFragment) || (homeFragment instanceof BrowserFragment) || (homeFragment instanceof WebTabFragment))) {
            this.mFragments.add(i, homeFragment);
        } else {
            LOG.warning("Unexpected fragment: %s", Types.getClass(homeFragment));
        }
    }

    public HomeFragment getTabFragment(int i) {
        if (i < 0 || i >= this.mFragments.size()) {
            return null;
        }
        return this.mFragments.get(i);
    }

    public void updateFragmentsOrder(TabOrder tabOrder, String str) {
        tabOrder.updateTabOrder(str);
        createTabs(tabOrder);
    }

    public void updateCurrentPosition(int i) {
        if (this.mCurrentPosition >= getTabFragments().size()) {
            i = getTabFragments().size() - 1;
        }
        this.mCurrentPosition = i;
    }

    public int getCurrentPosition() {
        return this.mCurrentPosition;
    }

    public void resetCurrentPosition() {
        this.mCurrentPosition = -1;
    }

    public boolean isPositionSameAsCurrent(int i) {
        return this.mCurrentPosition == i;
    }

    public void onPageSelected(int i) {
        if (isPositionSameAsCurrent(i)) {
            return;
        }
        if (this.mLifecycle.getCurrentState().isAtLeast(Lifecycle.State.RESUMED)) {
            onPageDeselectedInternal(this.mCurrentPosition);
            onPageSelectedInternal(i);
        }
        this.mCurrentPosition = i;
    }

    public boolean onBackPressed() {
        int i = this.mCurrentPosition;
        return i >= 0 && !getTabFragment(i).onBackPressed();
    }

    private void onPageDeselectedInternal(int i) {
        if (i >= 0) {
            getTabFragment(i).onDeselected();
        }
    }

    private void onPageSelectedInternal(int i) {
        if (i >= 0) {
            getTabFragment(i).onSelected();
        }
    }

    public int getFragmentPos(HomeFragment homeFragment) {
        return this.mFragments.indexOf(homeFragment);
    }

    public <T extends HomeFragment> T findTabFragment(final Class<T> cls) {
        Stream stream = Collection.EL.stream(this.mFragments);
        Objects.requireNonNull(cls);
        Stream filter = stream.filter(new Predicate() {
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
                return cls.isInstance((HomeFragment) obj);
            }
        });
        Objects.requireNonNull(cls);
        return (T) filter.map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return (HomeFragment) cls.cast((HomeFragment) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).findFirst().orElse(null);
    }
}
