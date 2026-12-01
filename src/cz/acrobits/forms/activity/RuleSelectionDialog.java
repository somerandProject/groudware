package cz.acrobits.forms.activity;

import android.content.Context;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.appcompat.widget.LinearLayoutCompat;
import androidx.fragment.app.Fragment;
import androidx.recyclerview.widget.RecyclerView;
import com.google.android.material.bottomsheet.BottomSheetDialogFragment;
import com.google.firebase.messaging.Constants;
import cz.acrobits.app.ClientFragment;
import cz.acrobits.data.nrewrite.RuleAction;
import cz.acrobits.data.nrewrite.RuleCondition;
import cz.acrobits.data.nrewrite.RuleItem;
import cz.acrobits.forms.activity.RuleSelectionDialog;
import cz.acrobits.gui.R;
import cz.acrobits.gui.databinding.RuleSelectionDialogBinding;
import cz.acrobits.gui.databinding.RuleSelectionDialogItemBinding;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u0000 \u00102\u00020\u00012\b\u0012\u0004\u0012\u00020\u00030\u0002:\u0004\u0010\u0011\u0012\u0013B\u0005¢\u0006\u0002\u0010\u0004J\n\u0010\u0007\u001a\u0004\u0018\u00010\u0003H\u0016J$\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082.¢\u0006\u0002\n\u0000¨\u0006\u0014"}, d2 = {"Lcz/acrobits/forms/activity/RuleSelectionDialog;", "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;", "Lcz/acrobits/app/ClientFragment;", "Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;", "()V", "binding", "Lcz/acrobits/gui/databinding/RuleSelectionDialogBinding;", "getParentInterface", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "Landroid/os/Bundle;", "Companion", "DialogInterface", "RulesAdapter", "RulesViewHolder", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class RuleSelectionDialog extends BottomSheetDialogFragment implements ClientFragment<DialogInterface> {
    public static final int ACTION = 1;
    public static final int CONDITION = 0;
    public static final String ITEMS_EXTRA = "items_extra";
    public static final String TYPE_EXTRA = "type_extra";
    private RuleSelectionDialogBinding binding;

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0006"}, d2 = {"Lcz/acrobits/forms/activity/RuleSelectionDialog$DialogInterface;", "", "onRuleSelected", "", "ruleItem", "Lcz/acrobits/data/nrewrite/RuleItem;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface DialogInterface {
        void onRuleSelected(RuleItem ruleItem);
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public DialogInterface getParentInterface(Class<DialogInterface> cls, Fragment fragment) {
        return (DialogInterface) ClientFragment.DefaultImpls.getParentInterface(this, cls, fragment);
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        String string;
        RuleAction fromType;
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        RuleSelectionDialogBinding inflate = RuleSelectionDialogBinding.inflate(inflater, container, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        this.binding = inflate;
        RuleSelectionDialogBinding ruleSelectionDialogBinding = null;
        if (inflate == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            inflate = null;
        }
        RecyclerView recyclerView = inflate.ruleItemList;
        RuleSelectionDialogBinding ruleSelectionDialogBinding2 = this.binding;
        if (ruleSelectionDialogBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            ruleSelectionDialogBinding2 = null;
        }
        Context context = ruleSelectionDialogBinding2.getRoot().getContext();
        Intrinsics.checkNotNullExpressionValue(context, "binding.root.context");
        recyclerView.setAdapter(new RulesAdapter(context, new Function1<RuleItem, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(RuleItem ruleItem) {
                invoke2(ruleItem);
                return Unit.INSTANCE;
            }

            public final void invoke2(RuleItem it) {
                Intrinsics.checkNotNullParameter(it, "it");
                RuleSelectionDialog.DialogInterface parentInterface = RuleSelectionDialog.this.getParentInterface();
                if (parentInterface != null) {
                    parentInterface.onRuleSelected(it);
                }
                RuleSelectionDialog.this.dismiss();
            }
        }));
        Bundle arguments = getArguments();
        Integer valueOf = arguments != null ? Integer.valueOf(arguments.getInt(TYPE_EXTRA)) : null;
        Bundle arguments2 = getArguments();
        ArrayList<Integer> integerArrayList = arguments2 != null ? arguments2.getIntegerArrayList(ITEMS_EXTRA) : null;
        ArrayList<Integer> arrayList = integerArrayList;
        if (arrayList == null || arrayList.isEmpty()) {
            dismiss();
        } else {
            RuleSelectionDialogBinding ruleSelectionDialogBinding3 = this.binding;
            if (ruleSelectionDialogBinding3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                ruleSelectionDialogBinding3 = null;
            }
            TextView textView = ruleSelectionDialogBinding3.title;
            if (valueOf != null && valueOf.intValue() == 0) {
                string = getString(R.string.condition_type);
            } else {
                string = (valueOf != null && valueOf.intValue() == 1) ? getString(R.string.action_type) : "";
            }
            textView.setText(string);
            ArrayList arrayList2 = new ArrayList();
            Iterator<T> it = integerArrayList.iterator();
            while (it.hasNext()) {
                int intValue = ((Number) it.next()).intValue();
                if (valueOf != null && valueOf.intValue() == 0) {
                    fromType = RuleCondition.INSTANCE.fromType(intValue);
                } else {
                    fromType = (valueOf != null && valueOf.intValue() == 1) ? RuleAction.INSTANCE.fromType(intValue) : null;
                }
                if (fromType != null) {
                    arrayList2.add(fromType);
                }
            }
            ArrayList arrayList3 = arrayList2;
            RuleSelectionDialogBinding ruleSelectionDialogBinding4 = this.binding;
            if (ruleSelectionDialogBinding4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                ruleSelectionDialogBinding4 = null;
            }
            RecyclerView.Adapter adapter = ruleSelectionDialogBinding4.ruleItemList.getAdapter();
            Intrinsics.checkNotNull(adapter, "null cannot be cast to non-null type cz.acrobits.forms.activity.RuleSelectionDialog.RulesAdapter");
            ((RulesAdapter) adapter).refreshData(arrayList3);
        }
        RuleSelectionDialogBinding ruleSelectionDialogBinding5 = this.binding;
        if (ruleSelectionDialogBinding5 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
        } else {
            ruleSelectionDialogBinding = ruleSelectionDialogBinding5;
        }
        LinearLayoutCompat root = ruleSelectionDialogBinding.getRoot();
        Intrinsics.checkNotNullExpressionValue(root, "binding.root");
        return root;
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public DialogInterface getParentInterface() {
        return (DialogInterface) getParentInterface(DialogInterface.class, (Fragment) this);
    }

    @Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u001e\n\u0000\b\u0002\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B!\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0012\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u0006¢\u0006\u0002\u0010\tJ\b\u0010\u000e\u001a\u00020\u000fH\u0016J\u0018\u0010\u0010\u001a\u00020\b2\u0006\u0010\u0011\u001a\u00020\u00022\u0006\u0010\u0012\u001a\u00020\u000fH\u0016J\u0018\u0010\u0013\u001a\u00020\u00022\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u000fH\u0016J\u0014\u0010\u0017\u001a\u00020\b2\f\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\u00070\u0019R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\n\u001a\b\u0012\u0004\u0012\u00020\u00070\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u001d\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u0006¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\r¨\u0006\u001a"}, d2 = {"Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;", "context", "Landroid/content/Context;", "onItemClick", "Lkotlin/Function1;", "Lcz/acrobits/data/nrewrite/RuleItem;", "", "(Landroid/content/Context;Lkotlin/jvm/functions/Function1;)V", "items", "", "getOnItemClick", "()Lkotlin/jvm/functions/Function1;", "getItemCount", "", "onBindViewHolder", "holder", "position", "onCreateViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "refreshData", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    static final class RulesAdapter extends RecyclerView.Adapter<RulesViewHolder> {
        private final Context context;
        private final List<RuleItem> items;
        private final Function1<RuleItem, Unit> onItemClick;

        /* JADX WARN: Multi-variable type inference failed */
        public RulesAdapter(Context context, Function1<? super RuleItem, Unit> onItemClick) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(onItemClick, "onItemClick");
            this.context = context;
            this.onItemClick = onItemClick;
            this.items = new ArrayList();
        }

        public final Function1<RuleItem, Unit> getOnItemClick() {
            return this.onItemClick;
        }

        @Override
        public int getItemCount() {
            return this.items.size();
        }

        @Override
        public RulesViewHolder onCreateViewHolder(ViewGroup parent, int viewType) {
            Intrinsics.checkNotNullParameter(parent, "parent");
            RuleSelectionDialogItemBinding inflate = RuleSelectionDialogItemBinding.inflate(LayoutInflater.from(this.context), parent, false);
            Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
            final RulesViewHolder rulesViewHolder = new RulesViewHolder(inflate);
            rulesViewHolder.itemView.setOnClickListener(new View.OnClickListener() {
                @Override
                public final void onClick(View view) {
                    RuleSelectionDialog.RulesAdapter.onCreateViewHolder$lambda$1$lambda$0(RuleSelectionDialog.RulesAdapter.this, rulesViewHolder, view);
                }
            });
            return rulesViewHolder;
        }

        public static final void onCreateViewHolder$lambda$1$lambda$0(RulesAdapter this$0, RulesViewHolder this_apply, View view) {
            Intrinsics.checkNotNullParameter(this$0, "this$0");
            Intrinsics.checkNotNullParameter(this_apply, "$this_apply");
            this$0.onItemClick.invoke(this$0.items.get(this_apply.getAdapterPosition()));
        }

        @Override
        public void onBindViewHolder(RulesViewHolder holder, int position) {
            Intrinsics.checkNotNullParameter(holder, "holder");
            holder.getBinding().ruleTitle.setText(this.items.get(position).getTitle());
        }

        public final void refreshData(Collection<? extends RuleItem> data) {
            Intrinsics.checkNotNullParameter(data, "data");
            List<RuleItem> list = this.items;
            list.clear();
            list.addAll(data);
            notifyDataSetChanged();
        }
    }

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\b"}, d2 = {"Lcz/acrobits/forms/activity/RuleSelectionDialog$RulesViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "viewBinding", "Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;", "(Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;)V", "binding", "getBinding", "()Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    static final class RulesViewHolder extends RecyclerView.ViewHolder {
        private final RuleSelectionDialogItemBinding binding;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public RulesViewHolder(RuleSelectionDialogItemBinding viewBinding) {
            super(viewBinding.getRoot());
            Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
            this.binding = viewBinding;
        }

        public final RuleSelectionDialogItemBinding getBinding() {
            return this.binding;
        }
    }
}
