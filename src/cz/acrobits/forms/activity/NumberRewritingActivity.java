package cz.acrobits.forms.activity;

import android.content.Intent;
import android.graphics.Canvas;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.os.Bundle;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.activity.result.ActivityResult;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContracts;
import androidx.appcompat.widget.SwitchCompat;
import androidx.core.internal.view.SupportMenu;
import androidx.recyclerview.widget.ItemTouchHelper;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.google.android.material.floatingactionbutton.ExtendedFloatingActionButton;
import com.google.android.material.snackbar.Snackbar;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.ali.Xml;
import cz.acrobits.data.nrewrite.NRewriting;
import cz.acrobits.data.nrewrite.Rule;
import cz.acrobits.forms.activity.NumberRewritingActivity;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.data.Account;
import cz.acrobits.util.AccountExt;
import j$.util.function.Predicate;
import java.util.ArrayList;
import java.util.List;

public class NumberRewritingActivity extends RewritingBase implements View.OnClickListener {
    private static final int INDEX_STRING_ACTIONS = 1;
    private static final int INDEX_STRING_CONDITIONS = 0;
    private static final Log LOG = new Log(NumberRewritingActivity.class);
    private ExtendedFloatingActionButton mAddRuleButton;
    private SwitchCompat mConfirmAccountOverrideSwitch;
    private boolean mDirty;
    private RecyclerView mListViewRules;
    private NRewriting mNRewriting;
    private ActivityResultLauncher<Intent> mRewritingRuleLauncher;
    private String mRewritingString;
    private Xml mRewritingXml;
    private RulesListAdapter mRulesListAdapter;
    private ItemTouchHelper mRulesTouchHelper;
    private View mTextViewNoRules;
    private int mType;
    private LinearLayout mViewOverrideAlert;
    private TextView mViewTest;

    protected int getDefaultType() {
        return 0;
    }

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        int intExtra = getIntent().getIntExtra(RewritingBase.INTENT_EXTRA_REWRITING_TYPE, -1);
        this.mType = intExtra;
        if (intExtra == -1) {
            this.mType = getDefaultType();
            LOG.debug("Rewriting type not specified, using default.");
        }
        int i = this.mType;
        if (i == 0) {
            Xml rewriterRules = Instance.Contacts.NumberRewriting.getRewriterRules(null);
            this.mRewritingXml = rewriterRules;
            this.mRewritingString = rewriterRules.toString();
        } else if (i == 1) {
            this.mViewTest.setVisibility(8);
            Xml incomingCallRewritingRules = Instance.Contacts.NumberRewriting.getIncomingCallRewritingRules();
            this.mRewritingXml = incomingCallRewritingRules;
            this.mRewritingString = incomingCallRewritingRules.toString();
        } else if (i == 2 || i == 3) {
            String stringExtra = getIntent().getStringExtra(Activity.INTENT_EXTRA_REWRITING_DATA);
            this.mRewritingString = stringExtra;
            this.mRewritingXml = Xml.parse(stringExtra);
        }
        this.mNRewriting = new NRewriting(this.mRewritingXml);
        this.mRewritingRuleLauncher = registerForActivityResult(new ActivityResultContracts.StartActivityForResult(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                NumberRewritingActivity.this.m435xab0ad661((ActivityResult) obj);
            }
        });
        refreshListRules();
    }

    public void m435xab0ad661(ActivityResult activityResult) {
        if (activityResult.getResultCode() != -1 || activityResult.getData() == null) {
            return;
        }
        String stringExtra = activityResult.getData().getStringExtra(Activity.INTENT_EXTRA_REWRITING_DATA);
        this.mDirty = !stringExtra.equals(this.mRewritingString);
        Xml parse = Xml.parse(stringExtra);
        this.mRewritingXml = parse;
        this.mNRewriting = new NRewriting(parse);
        refreshListRules();
    }

    @Override
    protected void onResume() {
        super.onResume();
        this.mViewOverrideAlert.setVisibility(shouldShowOverrideDialAlert() ? 0 : 8);
    }

    @Override
    public void onClick(View view) {
        String valueOf;
        String stringExtra;
        if (view.getId() == R.id.settings_number_rewriting_add_rule_button) {
            this.mRewritingRuleLauncher.launch(createIntent());
            return;
        }
        if (view.getId() == R.id.settings_number_rewriting_test) {
            Intent intent = new Intent(this, (Class<?>) RewritingTestActivity.class);
            intent.putExtra(Activity.EXTRA_LABEL, String.valueOf(R.string.rewriting_test));
            intent.putExtra(RewritingBase.INTENT_EXTRA_REWRITING_TYPE, this.mType);
            intent.putExtra(Activity.INTENT_EXTRA_REWRITING_DATA, this.mRewritingXml.toString());
            if (this.mType == 2 && (stringExtra = getIntent().getStringExtra(AccountActivity.EXTRA_ACCOUNT_ID)) != null) {
                intent.putExtra(AccountActivity.EXTRA_ACCOUNT_ID, stringExtra);
            }
            startActivity(intent);
            return;
        }
        if (view.getId() == R.id.settings_number_rewriting_help) {
            Intent intent2 = new Intent(this, (Class<?>) RewritingHelpActivity.class);
            if (this.mType == 1) {
                valueOf = String.valueOf(R.string.incoming_call_rewriting);
            } else {
                valueOf = String.valueOf(R.string.number_rewriting);
            }
            intent2.putExtra(Activity.EXTRA_LABEL, valueOf);
            intent2.putExtra(RewritingHelpActivity.INTENT_EXTRA_HELP_TEXT, getString(this.mType == 1 ? R.string.incoming_call_rules_help_content : R.string.number_rewriting_help_content));
            startActivity(intent2);
        }
    }

    @Override
    protected void saveAndClose() {
        int i = this.mType;
        if (i == 0) {
            Instance.Contacts.NumberRewriting.setRewriterRules(null, this.mRewritingXml);
        } else if (i == 1) {
            Instance.Contacts.NumberRewriting.setIncomingCallRewritingRules(this.mRewritingXml);
        } else if (i == 2 || i == 3) {
            sendDataBack();
        }
        super.saveAndClose();
    }

    protected void sendDataBack() {
        Intent intent = new Intent();
        intent.putExtra(Activity.INTENT_EXTRA_REWRITING_DATA, this.mRewritingXml.toString());
        intent.putExtra(AccountActivity.EXTRA_DIRTY, this.mDirty);
        setResult(-1, intent);
    }

    @Override
    protected View createContent() {
        LinearLayout linearLayout = new LinearLayout(this);
        linearLayout.setOrientation(1);
        this.mConfirmAccountOverrideSwitch = new SwitchCompat(this);
        LinearLayout createToggleSwitchRow = createToggleSwitchRow(getString(R.string.number_rewriting_override_alert), this.mConfirmAccountOverrideSwitch);
        LinearLayout createTextFooter = createTextFooter(getString(R.string.number_rewriting_override_alert_descr));
        LinearLayout linearLayout2 = new LinearLayout(this);
        this.mViewOverrideAlert = linearLayout2;
        linearLayout2.setOrientation(1);
        this.mViewOverrideAlert.addView(createSeparatorView());
        this.mViewOverrideAlert.addView(createToggleSwitchRow);
        this.mViewOverrideAlert.addView(createTextFooter);
        View inflate = getLayoutInflater().inflate(R.layout.layout_settings_number_rewriting, (ViewGroup) null);
        this.mTextViewNoRules = inflate.findViewById(R.id.settings_number_rewriting_no_rules_text);
        this.mViewTest = (TextView) inflate.findViewById(R.id.settings_number_rewriting_test);
        TextView textView = (TextView) inflate.findViewById(R.id.settings_number_rewriting_help);
        this.mAddRuleButton = (ExtendedFloatingActionButton) inflate.findViewById(R.id.settings_number_rewriting_add_rule_button);
        this.mListViewRules = (RecyclerView) inflate.findViewById(R.id.settings_number_rewriting_rules_list);
        this.mViewTest.setOnClickListener(this);
        textView.setOnClickListener(this);
        this.mAddRuleButton.setOnClickListener(this);
        this.mAddRuleButton.shrink();
        this.mAddRuleButton.extend();
        RulesListAdapter rulesListAdapter = new RulesListAdapter();
        this.mRulesListAdapter = rulesListAdapter;
        this.mListViewRules.setAdapter(rulesListAdapter);
        this.mListViewRules.setLayoutManager(new LinearLayoutManager(this));
        ItemTouchHelper itemTouchHelper = new ItemTouchHelper(new RulesItemCallback());
        this.mRulesTouchHelper = itemTouchHelper;
        itemTouchHelper.attachToRecyclerView(this.mListViewRules);
        this.mListViewRules.addOnScrollListener(new RecyclerView.OnScrollListener() {
            @Override
            public void onScrolled(RecyclerView recyclerView, int i, int i2) {
                super.onScrolled(recyclerView, i, i2);
                if (i2 == 0) {
                    if (((LinearLayoutManager) NumberRewritingActivity.this.mListViewRules.getLayoutManager()).findFirstVisibleItemPosition() == 0 && !NumberRewritingActivity.this.mAddRuleButton.isShown()) {
                        NumberRewritingActivity.this.mAddRuleButton.show();
                    }
                } else if (!recyclerView.canScrollVertically(1)) {
                    if (NumberRewritingActivity.this.mAddRuleButton.isShown()) {
                        NumberRewritingActivity.this.mAddRuleButton.hide();
                    }
                } else if (!NumberRewritingActivity.this.mAddRuleButton.isShown()) {
                    NumberRewritingActivity.this.mAddRuleButton.show();
                }
                if (recyclerView.canScrollVertically(-1)) {
                    if (NumberRewritingActivity.this.mAddRuleButton.isExtended()) {
                        NumberRewritingActivity.this.mAddRuleButton.shrink();
                    }
                } else {
                    if (NumberRewritingActivity.this.mAddRuleButton.isExtended()) {
                        return;
                    }
                    NumberRewritingActivity.this.mAddRuleButton.extend();
                }
            }
        });
        linearLayout.addView(this.mViewOverrideAlert, new LinearLayout.LayoutParams(-1, -2));
        linearLayout.addView(inflate, new LinearLayout.LayoutParams(-1, -1));
        return linearLayout;
    }

    private void refreshListRules() {
        this.mTextViewNoRules.setVisibility(this.mNRewriting.getRuleCount() > 0 ? 8 : 0);
        this.mListViewRules.setVisibility(this.mNRewriting.getRuleCount() > 0 ? 0 : 8);
        this.mRulesListAdapter.setRules(this.mNRewriting.getRules());
    }

    public void presentRule(RulesListAdapter.ViewHolder viewHolder, Rule rule) {
        String[] strArr = {"", ""};
        int size = rule.getSelectedConditions().size();
        if (size == 0) {
            strArr[0] = getString(R.string.empty);
        } else {
            for (int i = 0; i < size; i++) {
                strArr[0] = strArr[0] + rule.getSelectedConditions().get(i).getContentDescription();
                if (size > 1 && i < size - 1) {
                    strArr[0] = strArr[0] + " AND ";
                }
            }
        }
        int size2 = rule.getSelectedActions().size();
        if (size2 == 0) {
            strArr[1] = getString(R.string.empty);
        } else {
            for (int i2 = 0; i2 < size2; i2++) {
                strArr[1] = strArr[1] + rule.getSelectedActions().get(i2).getContentDescription();
                if (size2 > 1 && i2 < size2 - 1) {
                    strArr[1] = strArr[1] + ",";
                }
            }
        }
        viewHolder.mTextCondition.setText(strArr[0]);
        viewHolder.mTextAction.setText(strArr[1]);
    }

    public void deleteRule(RulesListAdapter.ViewHolder viewHolder) {
        int adapterPosition = viewHolder.getAdapterPosition();
        showUndoSnackbar(adapterPosition, this.mNRewriting.getRuleAt(adapterPosition));
        this.mNRewriting.removeRuleAt(adapterPosition);
        this.mRulesListAdapter.notifyItemRemoved(adapterPosition);
        this.mRewritingXml = this.mNRewriting.getRulesXML();
        this.mDirty = !r2.toString().equals(this.mRewritingString);
        this.mTextViewNoRules.setVisibility(this.mNRewriting.getRuleCount() > 0 ? 8 : 0);
    }

    private void undoDeleteRule(int i, Rule rule) {
        this.mNRewriting.addRule(rule, i);
        this.mRulesListAdapter.notifyItemInserted(i);
        this.mRewritingXml = this.mNRewriting.getRulesXML();
        this.mDirty = !r2.toString().equals(this.mRewritingString);
        this.mTextViewNoRules.setVisibility(this.mNRewriting.getRuleCount() > 0 ? 8 : 0);
    }

    public void moveRule(int i, int i2) {
        this.mNRewriting.moveRule(i, i2);
        this.mRulesListAdapter.notifyItemMoved(i, i2);
        this.mRewritingXml = this.mNRewriting.getRulesXML();
        this.mDirty = !r2.toString().equals(this.mRewritingString);
    }

    private void showUndoSnackbar(final int i, final Rule rule) {
        Snackbar make = Snackbar.make(getContentView(), R.string.undo, 0);
        make.setAction(R.string.undo, new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                NumberRewritingActivity.this.m436x966014b5(i, rule, view);
            }
        });
        make.show();
    }

    public void m436x966014b5(int i, Rule rule, View view) {
        undoDeleteRule(i, rule);
    }

    private boolean shouldShowOverrideDialAlert() {
        if (this.mType != 0) {
            return false;
        }
        return AccountExt.filterAccounts(AccountExt.AccountFilter.Enabled).anyMatch(new Predicate() {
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
                boolean containsDialOut;
                containsDialOut = new NRewriting(((AccountExt.AccountInfo) obj).getAccountXml().getXml().getChild(Account.REWRITING)).containsDialOut();
                return containsDialOut;
            }
        });
    }

    public Intent createIntent() {
        Intent intent = new Intent(this, (Class<?>) RewritingRuleEditActivity.class);
        intent.putExtra(Activity.INTENT_EXTRA_REWRITING_DATA, this.mRewritingXml.toString());
        intent.putExtra(RewritingBase.INTENT_EXTRA_REWRITING_TYPE, this.mType);
        intent.putExtra(Activity.EXTRA_LABEL, String.valueOf(R.string.rewriting_rules));
        return intent;
    }

    public class RulesListAdapter extends RecyclerView.Adapter<ViewHolder> {
        List<Rule> mRules = new ArrayList();

        public RulesListAdapter() {
        }

        public void setRules(List<Rule> list) {
            this.mRules.clear();
            this.mRules = list;
            notifyDataSetChanged();
        }

        @Override
        public ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
            return new ViewHolder(NumberRewritingActivity.this.getLayoutInflater().inflate(R.layout.number_rewriting_rule_recycler_item, (ViewGroup) null));
        }

        @Override
        public void onBindViewHolder(ViewHolder viewHolder, final int i) {
            int i2;
            int i3;
            NumberRewritingActivity.this.presentRule(viewHolder, this.mRules.get(i));
            int size = this.mRules.size() - 1;
            if (i == 0) {
                View view = viewHolder.itemView;
                if (size > 0) {
                    i3 = R.drawable.top_rounded_bg;
                } else {
                    i3 = R.drawable.rounded_bg;
                }
                view.setBackgroundResource(i3);
            } else {
                View view2 = viewHolder.itemView;
                if (i == size) {
                    i2 = R.drawable.bottom_rounded_bg;
                } else {
                    i2 = R.drawable.no_rounded_bg;
                }
                view2.setBackgroundResource(i2);
            }
            viewHolder.itemView.setOnClickListener(new View.OnClickListener() {
                @Override
                public final void onClick(View view3) {
                    NumberRewritingActivity.RulesListAdapter.this.m437x7022e9af(i, view3);
                }
            });
        }

        public void m437x7022e9af(int i, View view) {
            Intent createIntent = NumberRewritingActivity.this.createIntent();
            createIntent.putExtra(NRewriting.EXTRA_INDEX_RULE_EDIT, i);
            NumberRewritingActivity.this.mRewritingRuleLauncher.launch(createIntent);
        }

        @Override
        public int getItemCount() {
            return this.mRules.size();
        }

        class ViewHolder extends RecyclerView.ViewHolder {
            TextView mTextAction;
            TextView mTextCondition;

            public ViewHolder(View view) {
                super(view);
                this.mTextCondition = (TextView) view.findViewById(R.id.number_rewriting_rule_condition);
                this.mTextAction = (TextView) view.findViewById(R.id.number_rewriting_rule_action);
                view.findViewById(R.id.number_rewriting_rule_drag_image).setOnTouchListener(new View.OnTouchListener() {
                    @Override
                    public final boolean onTouch(View view2, MotionEvent motionEvent) {
                        return NumberRewritingActivity.RulesListAdapter.ViewHolder.this.m438xe265008d(view2, motionEvent);
                    }
                });
            }

            public boolean m438xe265008d(View view, MotionEvent motionEvent) {
                if (motionEvent.getAction() != 0 && motionEvent.getAction() != 2) {
                    return false;
                }
                NumberRewritingActivity.this.mRulesTouchHelper.startDrag(this);
                return false;
            }
        }
    }

    public class RulesItemCallback extends ItemTouchHelper.Callback {
        Drawable mIconRight = AndroidUtil.getDrawable(R.drawable.ic_delete_white);
        Drawable mIconLeft = AndroidUtil.getDrawable(R.drawable.ic_delete_white);
        ColorDrawable mBackground = new ColorDrawable(SupportMenu.CATEGORY_MASK);

        public RulesItemCallback() {
        }

        @Override
        public int getMovementFlags(RecyclerView recyclerView, RecyclerView.ViewHolder viewHolder) {
            return makeMovementFlags(3, 48);
        }

        @Override
        public boolean onMove(RecyclerView recyclerView, RecyclerView.ViewHolder viewHolder, RecyclerView.ViewHolder viewHolder2) {
            NumberRewritingActivity.this.moveRule(viewHolder.getAdapterPosition(), viewHolder2.getAdapterPosition());
            return true;
        }

        @Override
        public void onSwiped(RecyclerView.ViewHolder viewHolder, int i) {
            NumberRewritingActivity.this.deleteRule((RulesListAdapter.ViewHolder) viewHolder);
        }

        @Override
        public void onChildDraw(Canvas canvas, RecyclerView recyclerView, RecyclerView.ViewHolder viewHolder, float f, float f2, int i, boolean z) {
            int right;
            int right2;
            int right3;
            int right4;
            super.onChildDraw(canvas, recyclerView, viewHolder, f, f2, i, z);
            if (f == 0.0f) {
                this.mBackground.setBounds(0, 0, 0, 0);
                return;
            }
            View view = viewHolder.itemView;
            int height = (view.getHeight() - this.mIconRight.getIntrinsicHeight()) / 2;
            int top = view.getTop() + ((view.getHeight() - this.mIconRight.getIntrinsicHeight()) / 2);
            int intrinsicHeight = this.mIconRight.getIntrinsicHeight() + top;
            if (f > 0.0f) {
                right = view.getLeft() + height + this.mIconRight.getIntrinsicWidth();
            } else {
                right = (view.getRight() - height) - this.mIconRight.getIntrinsicWidth();
            }
            if (f > 0.0f) {
                right2 = view.getLeft() + height;
            } else {
                right2 = view.getRight() - height;
            }
            this.mIconRight.setBounds(right, top, right2, intrinsicHeight);
            this.mIconLeft.setBounds(right2, top, right, intrinsicHeight);
            ColorDrawable colorDrawable = this.mBackground;
            if (f > 0.0f) {
                right3 = view.getLeft();
            } else {
                right3 = (view.getRight() + ((int) f)) - 20;
            }
            int top2 = view.getTop();
            if (f > 0.0f) {
                right4 = view.getLeft() + ((int) f) + 20;
            } else {
                right4 = view.getRight();
            }
            colorDrawable.setBounds(right3, top2, right4, view.getBottom());
            this.mBackground.draw(canvas);
            this.mIconRight.draw(canvas);
            this.mIconLeft.draw(canvas);
        }
    }
}
