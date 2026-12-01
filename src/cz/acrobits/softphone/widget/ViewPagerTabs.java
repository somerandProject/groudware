package cz.acrobits.softphone.widget;

import android.content.Context;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.View;
import android.widget.FrameLayout;
import android.widget.HorizontalScrollView;
import android.widget.LinearLayout;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LifecycleRegistry;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import androidx.recyclerview.widget.RecyclerView;
import androidx.viewpager.widget.ViewPager;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.badge.BadgeChannel;
import cz.acrobits.libsoftphone.badge.BadgeService;
import cz.acrobits.libsoftphone.support.SDKServices;
import cz.acrobits.softphone.app.HomeActivity;
import cz.acrobits.softphone.app.Tab;
import cz.acrobits.softphone.app.TabFragmentHandler;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.util.CheatSheet;
import cz.acrobits.softphone.widget.ViewPagerTabStrip;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.ViewUtil;
import j$.util.function.Consumer;
import java.util.Objects;

public class ViewPagerTabs extends HorizontalScrollView implements ViewPager.OnPageChangeListener, LifecycleOwner {
    private final BadgeService mBadgeService;
    int mCurrent;
    private final LifecycleRegistry mLifecycleRegistry;
    private ViewPager mPager;
    int mPrevSelected;
    private final RecyclerView mTabRecycler;
    private final ViewPagerTabStrip mTabStrip;

    @Override
    public void onPageScrollStateChanged(int i) {
    }

    public ViewPagerTabs(Context context) {
        this(context, null);
    }

    public ViewPagerTabs(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public ViewPagerTabs(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mPrevSelected = -1;
        this.mCurrent = -1;
        this.mLifecycleRegistry = new LifecycleRegistry(this);
        this.mBadgeService = (BadgeService) SDKServices.get(BadgeService.class);
        setFillViewport(true);
        RecyclerView recyclerView = new RecyclerView(context);
        this.mTabRecycler = recyclerView;
        ViewPagerTabStrip viewPagerTabStrip = new ViewPagerTabStrip(context);
        this.mTabStrip = viewPagerTabStrip;
        viewPagerTabStrip.setId(R.id.tab_strip);
        recyclerView.setId(R.id.tab_recycler);
        addView(viewPagerTabStrip, new FrameLayout.LayoutParams(-2, -1));
        setSaveEnabled(false);
    }

    @Override
    protected void onAttachedToWindow() {
        super.onAttachedToWindow();
        this.mLifecycleRegistry.setCurrentState(Lifecycle.State.RESUMED);
    }

    @Override
    protected void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        this.mLifecycleRegistry.setCurrentState(Lifecycle.State.CREATED);
    }

    public void setTabOrderListener(ViewPagerTabStrip.onUpdateTabOrder onupdatetaborder) {
        this.mTabStrip.setListener(onupdatetaborder);
    }

    public void setViewPager(ViewPager viewPager) {
        this.mPager = viewPager;
        addTabs((HomeActivity.PagerAdapter) viewPager.getAdapter());
        this.mPager.addOnPageChangeListener(this);
        this.mTabStrip.setSelected(this.mPager.getCurrentItem());
        this.mTabStrip.initDragListener();
    }

    private void addTabs(HomeActivity.PagerAdapter pagerAdapter) {
        this.mTabStrip.removeAllViews();
        int count = pagerAdapter.getCount();
        for (int i = 0; i < count; i++) {
            addTab(pagerAdapter.getCount(), pagerAdapter.getTab(i));
        }
        Theme.instance().apply(this);
    }

    private void addTab(int i, final Tab tab) {
        int screenWidth = AndroidUtil.getScreenWidth() / i;
        final TabView tabView = new TabView(getContext(), screenWidth);
        setTabContentDescription(tabView, Tab.getTabNameRes(tab));
        CheatSheet.setup(tabView);
        tabView.setTag(tab.tag);
        if (TextUtils.isEmpty(TabFragmentHandler.getTabUrl(tab))) {
            tab.toChannel().ifPresent(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    ViewPagerTabs.this.m1312lambda$addTab$0$czacrobitssoftphonewidgetViewPagerTabs(tabView, (BadgeChannel) obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        }
        tabView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ViewPagerTabs.this.m1313lambda$addTab$1$czacrobitssoftphonewidgetViewPagerTabs(tab, view);
            }
        });
        this.mTabStrip.addView(tabView, new LinearLayout.LayoutParams(screenWidth, -1, 1.0f));
        if (((HomeActivity.PagerAdapter) this.mPager.getAdapter()).getTabPosition(tab) == 0) {
            this.mPrevSelected = 0;
            tabView.setSelected(true);
        }
    }

    public void m1312lambda$addTab$0$czacrobitssoftphonewidgetViewPagerTabs(final TabView tabView, BadgeChannel badgeChannel) {
        LiveData<Integer> badgeCountLiveData = this.mBadgeService.getBadgeCountLiveData(badgeChannel.getAddress());
        Objects.requireNonNull(tabView);
        badgeCountLiveData.observe(this, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                TabView.this.setUnreadNotification((Integer) obj);
            }
        });
    }

    public void m1313lambda$addTab$1$czacrobitssoftphonewidgetViewPagerTabs(Tab tab, View view) {
        this.mPager.setCurrentItem(getRtlPosition(((HomeActivity.PagerAdapter) this.mPager.getAdapter()).getTabPosition(tab)));
    }

    private void setTabContentDescription(TabView tabView, int i) {
        tabView.setContentDescription(AndroidUtil.getResources().getString(i));
    }

    public void setTabTitles() {
        for (int i = 0; i < this.mTabStrip.getChildCount(); i++) {
            ((TabView) this.mTabStrip.getChildAt(i)).setTabTitle(SoftphoneGuiContext.instance().showTabTitles.get().booleanValue());
        }
    }

    public TabView getTabView(Tab tab) {
        return (TabView) this.mTabStrip.findViewWithTag(tab.tag);
    }

    @Override
    public void onPageScrolled(int i, float f, int i2) {
        int rtlPosition = getRtlPosition(i);
        int childCount = this.mTabStrip.getChildCount();
        if (rtlPosition < 0 || rtlPosition >= childCount) {
            return;
        }
        if (ViewUtil.API.isRtl() && this.mPager.getCurrentItem() == 0) {
            onPageSelected(this.mPager.getCurrentItem());
        }
        this.mTabStrip.onPageScrolled(rtlPosition, f, i2);
    }

    @Override
    public void onPageSelected(int i) {
        int rtlPosition = getRtlPosition(i);
        this.mCurrent = rtlPosition;
        int childCount = this.mTabStrip.getChildCount();
        if (rtlPosition < 0 || rtlPosition >= childCount) {
            return;
        }
        int i2 = this.mPrevSelected;
        if (i2 >= 0 && i2 < childCount) {
            this.mTabStrip.getChildAt(i2).setSelected(false);
        }
        View childAt = this.mTabStrip.getChildAt(this.mCurrent);
        childAt.setSelected(true);
        this.mTabStrip.setSelected(this.mCurrent);
        smoothScrollTo(childAt.getLeft() - ((getWidth() - childAt.getWidth()) / 2), 0);
        this.mPrevSelected = rtlPosition;
    }

    public int getCurrentTab() {
        return this.mCurrent;
    }

    public int getRtlPosition(int i) {
        return ViewUtil.API.isRtl() ? (this.mTabStrip.getChildCount() - 1) - i : i;
    }

    @Override
    public Lifecycle getLifecycle() {
        return this.mLifecycleRegistry;
    }
}
