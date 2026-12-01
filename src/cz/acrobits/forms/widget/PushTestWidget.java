package cz.acrobits.forms.widget;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.appcompat.widget.LinearLayoutCompat;
import androidx.recyclerview.widget.RecyclerView;
import androidx.viewbinding.ViewBinding;
import com.android.billingclient.api.BillingFlowParams;
import cz.acrobits.ali.Json;
import cz.acrobits.app.Activity;
import cz.acrobits.forms.widget.PushTestWidget;
import cz.acrobits.gui.databinding.PushTestFooterItemBinding;
import cz.acrobits.gui.databinding.PushTestListItemBinding;
import cz.acrobits.gui.databinding.PushTestWidgetLayoutBinding;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.event.Event;
import cz.acrobits.libsoftphone.key.IncomingCallsMode;
import cz.acrobits.util.AccountExt;
import cz.acrobits.util.AccountUtil;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import j$.util.stream.Stream;
import java.util.ArrayList;
import java.util.Collection;
import java.util.List;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 \t2\u00020\u0001:\u0003\t\n\u000bB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0014¨\u0006\f"}, d2 = {"Lcz/acrobits/forms/widget/PushTestWidget;", "Lcz/acrobits/forms/widget/Widget;", "dict", "Lcz/acrobits/ali/Json$Dict;", "(Lcz/acrobits/ali/Json$Dict;)V", "createView", "Landroid/view/View;", "activity", "Lcz/acrobits/app/Activity;", "Companion", "Item", "PushTestAdapter", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class PushTestWidget extends Widget {
    private static final Companion Companion = new Companion(null);

    @Deprecated
    public static final int PUSH_TEST_DELAY_SEC = 900;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PushTestWidget(Json.Dict dict) {
        super(dict);
        Intrinsics.checkNotNullParameter(dict, "dict");
    }

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\b\u0082\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000¨\u0006\u0005"}, d2 = {"Lcz/acrobits/forms/widget/PushTestWidget$Companion;", "", "()V", "PUSH_TEST_DELAY_SEC", "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    private static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    @Override
    protected View createView(Activity activity) {
        Intrinsics.checkNotNullParameter(activity, "activity");
        PushTestWidgetLayoutBinding inflate = PushTestWidgetLayoutBinding.inflate(activity.getLayoutInflater());
        PushTestAdapter pushTestAdapter = new PushTestAdapter(activity, new Function2<Item.PushTest, Boolean, Unit>() {
            @Override
            public Unit invoke(PushTestWidget.Item.PushTest pushTest, Boolean bool) {
                invoke(pushTest, bool.booleanValue());
                return Unit.INSTANCE;
            }

            public final void invoke(PushTestWidget.Item.PushTest test, boolean z) {
                Intrinsics.checkNotNullParameter(test, "test");
                Instance.Notifications.Push.scheduleTest(test.getAccountId(), z ? PushTestWidget.PUSH_TEST_DELAY_SEC : 0);
            }
        });
        inflate.pushTests.setAdapter(pushTestAdapter);
        Stream<AccountExt.AccountInfo> filterAccounts = AccountExt.filterAccounts(AccountExt.AccountFilter.Enabled, new Predicate() {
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
                boolean createView$lambda$2$lambda$0;
                createView$lambda$2$lambda$0 = PushTestWidget.createView$lambda$2$lambda$0((AccountExt.AccountInfo) obj);
                return createView$lambda$2$lambda$0;
            }
        });
        final PushTestWidget$createView$1$items$2 pushTestWidget$createView$1$items$2 = new Function1<AccountExt.AccountInfo, Item.PushTest>() {
            @Override
            public final PushTestWidget.Item.PushTest invoke(AccountExt.AccountInfo accountInfo) {
                String id = accountInfo.getId();
                String orElse = AccountUtil.getAccountName(accountInfo.getId()).orElse("");
                Intrinsics.checkNotNullExpressionValue(orElse, "getAccountName(accountInfo.id).orElse(\"\")");
                return new PushTestWidget.Item.PushTest(id, orElse);
            }
        };
        Object collect = filterAccounts.map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                PushTestWidget.Item.PushTest createView$lambda$2$lambda$1;
                createView$lambda$2$lambda$1 = PushTestWidget.createView$lambda$2$lambda$1(Function1.this, obj);
                return createView$lambda$2$lambda$1;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toList());
        Intrinsics.checkNotNullExpressionValue(collect, "filterAccounts(AccountEx…lect(Collectors.toList())");
        pushTestAdapter.refreshData(CollectionsKt.plus((Collection<? extends Item.Footer>) collect, Item.Footer.INSTANCE));
        LinearLayoutCompat root = inflate.getRoot();
        Intrinsics.checkNotNullExpressionValue(root, "root");
        return root;
    }

    public static final boolean createView$lambda$2$lambda$0(AccountExt.AccountInfo accountInfo) {
        Intrinsics.checkNotNullParameter(accountInfo, "accountInfo");
        return Intrinsics.areEqual(IncomingCallsMode.getEffectiveIncomingCallsMode(accountInfo.getId()), "push");
    }

    public static final Item.PushTest createView$lambda$2$lambda$1(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        return (Item.PushTest) tmp0.invoke(obj);
    }

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\br\u0018\u00002\u00020\u0001:\u0002\u0002\u0003\u0082\u0001\u0002\u0004\u0005¨\u0006\u0006"}, d2 = {"Lcz/acrobits/forms/widget/PushTestWidget$Item;", "", "Footer", "PushTest", "Lcz/acrobits/forms/widget/PushTestWidget$Item$Footer;", "Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    interface Item {

        @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\t\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003¢\u0006\u0002\u0010\u0005J\t\u0010\t\u001a\u00020\u0003HÆ\u0003J\t\u0010\n\u001a\u00020\u0003HÆ\u0003J\u001d\u0010\u000b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u000fHÖ\u0003J\t\u0010\u0010\u001a\u00020\u0011HÖ\u0001J\t\u0010\u0012\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\u0007¨\u0006\u0013"}, d2 = {"Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;", "Lcz/acrobits/forms/widget/PushTestWidget$Item;", BillingFlowParams.EXTRA_PARAM_KEY_ACCOUNT_ID, "", Event.Attributes.ACCOUNT_NAME, "(Ljava/lang/String;Ljava/lang/String;)V", "getAccountId", "()Ljava/lang/String;", "getAccountName", "component1", "component2", "copy", "equals", "", "other", "", "hashCode", "", "toString", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class PushTest implements Item {
            private final String accountId;
            private final String accountName;

            public static PushTest copy$default(PushTest pushTest, String str, String str2, int i, Object obj) {
                if ((i & 1) != 0) {
                    str = pushTest.accountId;
                }
                if ((i & 2) != 0) {
                    str2 = pushTest.accountName;
                }
                return pushTest.copy(str, str2);
            }

            public final String getAccountId() {
                return this.accountId;
            }

            public final String getAccountName() {
                return this.accountName;
            }

            public final PushTest copy(String accountId, String accountName) {
                Intrinsics.checkNotNullParameter(accountId, "accountId");
                Intrinsics.checkNotNullParameter(accountName, "accountName");
                return new PushTest(accountId, accountName);
            }

            public boolean equals(Object other) {
                if (this == other) {
                    return true;
                }
                if (!(other instanceof PushTest)) {
                    return false;
                }
                PushTest pushTest = (PushTest) other;
                return Intrinsics.areEqual(this.accountId, pushTest.accountId) && Intrinsics.areEqual(this.accountName, pushTest.accountName);
            }

            public int hashCode() {
                return (this.accountId.hashCode() * 31) + this.accountName.hashCode();
            }

            public String toString() {
                return "PushTest(accountId=" + this.accountId + ", accountName=" + this.accountName + ")";
            }

            public PushTest(String accountId, String accountName) {
                Intrinsics.checkNotNullParameter(accountId, "accountId");
                Intrinsics.checkNotNullParameter(accountName, "accountName");
                this.accountId = accountId;
                this.accountName = accountName;
            }

            public final String getAccountId() {
                return this.accountId;
            }

            public final String getAccountName() {
                return this.accountName;
            }
        }

        @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcz/acrobits/forms/widget/PushTestWidget$Item$Footer;", "Lcz/acrobits/forms/widget/PushTestWidget$Item;", "()V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class Footer implements Item {
            public static final Footer INSTANCE = new Footer();

            private Footer() {
            }
        }
    }

    @Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\b\u0003\b\u0002\u0018\u00002\f\u0012\b\u0012\u00060\u0002R\u00020\u00000\u0001:\u0002!\"B'\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0018\u0010\u0005\u001a\u0014\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\t0\u0006¢\u0006\u0002\u0010\nJ\b\u0010\u0014\u001a\u00020\u0015H\u0016J\u0010\u0010\u0016\u001a\u00020\u00152\u0006\u0010\u0017\u001a\u00020\u0015H\u0016J\u001c\u0010\u0018\u001a\u00020\t2\n\u0010\u0019\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\u0017\u001a\u00020\u0015H\u0016J\u001c\u0010\u001a\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u001d\u001a\u00020\u0015H\u0016J\u0014\u0010\u001e\u001a\u00020\t2\f\u0010\u001f\u001a\b\u0012\u0004\u0012\u00020\u000f0 R\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0017\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R#\u0010\u0005\u001a\u0014\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\t0\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013¨\u0006#"}, d2 = {"Lcz/acrobits/forms/widget/PushTestWidget$PushTestAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Lcz/acrobits/forms/widget/PushTestWidget$PushTestAdapter$ViewHolder;", "context", "Landroid/content/Context;", "onTestClick", "Lkotlin/Function2;", "Lcz/acrobits/forms/widget/PushTestWidget$Item$PushTest;", "", "", "(Landroid/content/Context;Lkotlin/jvm/functions/Function2;)V", "getContext", "()Landroid/content/Context;", "items", "", "Lcz/acrobits/forms/widget/PushTestWidget$Item;", "getItems", "()Ljava/util/List;", "getOnTestClick", "()Lkotlin/jvm/functions/Function2;", "getItemCount", "", "getItemViewType", "position", "onBindViewHolder", "holder", "onCreateViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "refreshData", "update", "", "ViewHolder", "ViewType", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    static final class PushTestAdapter extends RecyclerView.Adapter<ViewHolder> {
        private final Context context;
        private final List<Item> items;
        private final Function2<Item.PushTest, Boolean, Unit> onTestClick;

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public class WhenMappings {
            public static final int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[ViewType.values().length];
                try {
                    iArr[ViewType.Item.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[ViewType.Footer.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        public final Context getContext() {
            return this.context;
        }

        public final Function2<Item.PushTest, Boolean, Unit> getOnTestClick() {
            return this.onTestClick;
        }

        /* JADX WARN: Multi-variable type inference failed */
        public PushTestAdapter(Context context, Function2<? super Item.PushTest, ? super Boolean, Unit> onTestClick) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(onTestClick, "onTestClick");
            this.context = context;
            this.onTestClick = onTestClick;
            this.items = new ArrayList();
        }

        @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\u0006\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\b¨\u0006\t"}, d2 = {"Lcz/acrobits/forms/widget/PushTestWidget$PushTestAdapter$ViewType;", "", "value", "", "(Ljava/lang/String;II)V", "getValue", "()I", "Item", "Footer", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public enum ViewType {
            Item(0),
            Footer(1);

            private final int value;

            ViewType(int i) {
                this.value = i;
            }

            public final int getValue() {
                return this.value;
            }
        }

        public final List<Item> getItems() {
            return this.items;
        }

        public final void refreshData(List<? extends Item> update) {
            Intrinsics.checkNotNullParameter(update, "update");
            List<Item> list = this.items;
            list.clear();
            list.addAll(update);
            notifyDataSetChanged();
        }

        @Override
        public int getItemCount() {
            return this.items.size();
        }

        @Override
        public int getItemViewType(int position) {
            Item item = this.items.get(position);
            if (item instanceof Item.PushTest) {
                return ViewType.Item.getValue();
            }
            if (item instanceof Item.Footer) {
                return ViewType.Footer.getValue();
            }
            throw new NoWhenBranchMatchedException();
        }

        @Override
        public ViewHolder onCreateViewHolder(ViewGroup parent, int viewType) {
            ViewType viewType2;
            Intrinsics.checkNotNullParameter(parent, "parent");
            ViewType[] values = ViewType.values();
            int length = values.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    viewType2 = null;
                    break;
                }
                viewType2 = values[i];
                if (viewType2.getValue() == viewType) {
                    break;
                }
                i++;
            }
            int i2 = viewType2 == null ? -1 : WhenMappings.$EnumSwitchMapping$0[viewType2.ordinal()];
            if (i2 != 1) {
                if (i2 == 2) {
                    PushTestFooterItemBinding inflate = PushTestFooterItemBinding.inflate(LayoutInflater.from(this.context), parent, false);
                    Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
                    return new ViewHolder(this, inflate);
                }
                throw new IllegalArgumentException("Wrong view type.");
            }
            PushTestListItemBinding inflate2 = PushTestListItemBinding.inflate(LayoutInflater.from(this.context), parent, false);
            Intrinsics.checkNotNullExpressionValue(inflate2, "inflate(LayoutInflater.f…(context), parent, false)");
            final ViewHolder viewHolder = new ViewHolder(this, inflate2);
            ViewBinding binding = viewHolder.getBinding();
            Intrinsics.checkNotNull(binding, "null cannot be cast to non-null type cz.acrobits.gui.databinding.PushTestListItemBinding");
            PushTestListItemBinding pushTestListItemBinding = (PushTestListItemBinding) binding;
            pushTestListItemBinding.testImmediateButton.setOnClickListener(new View.OnClickListener() {
                @Override
                public final void onClick(View view) {
                    PushTestWidget.PushTestAdapter.onCreateViewHolder$lambda$5$lambda$4$lambda$2(PushTestWidget.PushTestAdapter.this, viewHolder, view);
                }
            });
            pushTestListItemBinding.testDelayedButton.setOnClickListener(new View.OnClickListener() {
                @Override
                public final void onClick(View view) {
                    PushTestWidget.PushTestAdapter.onCreateViewHolder$lambda$5$lambda$4$lambda$3(PushTestWidget.PushTestAdapter.this, viewHolder, view);
                }
            });
            return viewHolder;
        }

        public static final void onCreateViewHolder$lambda$5$lambda$4$lambda$2(PushTestAdapter this$0, ViewHolder this_apply, View view) {
            Intrinsics.checkNotNullParameter(this$0, "this$0");
            Intrinsics.checkNotNullParameter(this_apply, "$this_apply");
            Function2<Item.PushTest, Boolean, Unit> function2 = this$0.onTestClick;
            Item item = this$0.items.get(this_apply.getAdapterPosition());
            Intrinsics.checkNotNull(item, "null cannot be cast to non-null type cz.acrobits.forms.widget.PushTestWidget.Item.PushTest");
            function2.invoke((Item.PushTest) item, false);
        }

        public static final void onCreateViewHolder$lambda$5$lambda$4$lambda$3(PushTestAdapter this$0, ViewHolder this_apply, View view) {
            Intrinsics.checkNotNullParameter(this$0, "this$0");
            Intrinsics.checkNotNullParameter(this_apply, "$this_apply");
            Function2<Item.PushTest, Boolean, Unit> function2 = this$0.onTestClick;
            Item item = this$0.items.get(this_apply.getAdapterPosition());
            Intrinsics.checkNotNull(item, "null cannot be cast to non-null type cz.acrobits.forms.widget.PushTestWidget.Item.PushTest");
            function2.invoke((Item.PushTest) item, true);
        }

        @Override
        public void onBindViewHolder(ViewHolder holder, int position) {
            Intrinsics.checkNotNullParameter(holder, "holder");
            Item item = this.items.get(position);
            if (item instanceof Item.PushTest) {
                ViewBinding binding = holder.getBinding();
                Intrinsics.checkNotNull(binding, "null cannot be cast to non-null type cz.acrobits.gui.databinding.PushTestListItemBinding");
                ((PushTestListItemBinding) binding).accountName.setText(((Item.PushTest) item).getAccountName());
            }
        }

        @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\b\u0086\u0004\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/forms/widget/PushTestWidget$PushTestAdapter$ViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "binding", "Landroidx/viewbinding/ViewBinding;", "(Lcz/acrobits/forms/widget/PushTestWidget$PushTestAdapter;Landroidx/viewbinding/ViewBinding;)V", "getBinding", "()Landroidx/viewbinding/ViewBinding;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public final class ViewHolder extends RecyclerView.ViewHolder {
            private final ViewBinding binding;
            final PushTestAdapter this$0;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public ViewHolder(PushTestAdapter pushTestAdapter, ViewBinding binding) {
                super(binding.getRoot());
                Intrinsics.checkNotNullParameter(binding, "binding");
                this.this$0 = pushTestAdapter;
                this.binding = binding;
            }

            public final ViewBinding getBinding() {
                return this.binding;
            }
        }
    }
}
