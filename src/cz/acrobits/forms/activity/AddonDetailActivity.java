package cz.acrobits.forms.activity;

import android.app.ProgressDialog;
import android.os.Bundle;
import android.text.Html;
import android.text.method.LinkMovementMethod;
import android.view.MenuItem;
import android.view.View;
import android.widget.Button;
import android.widget.ImageView;
import android.widget.TextView;
import android.widget.Toast;
import com.android.billingclient.api.Purchase;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.gui.R;
import cz.acrobits.iab.IabManager;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.Util;
import java.util.HashMap;

public class AddonDetailActivity extends Activity implements IabManager.IabPurchaseFlowListener, IabManager.IabPurchaseQueryListener {
    public static final String ADDON_DESCRIPTION = "description";
    private static final Log LOG = new Log(AddonDetailActivity.class);
    private IabManager.AddonInfo mAddonInfo;
    private Button mBuyAddonView;
    private View mDividerView;
    private TextView mPriceView;
    private ProgressDialog mProgressDialog;
    private ImageView mStatusView;

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        String stringExtra = getIntent().getStringExtra(AddonsActivity.EXTRA_BUY_ADDON_ID);
        IabManager.AddonInfo addonInfo = stringExtra != null ? IabManager.getInstance().getAddonInfo(stringExtra) : null;
        this.mAddonInfo = addonInfo;
        if (addonInfo == null) {
            LOG.error("Did not receive any add-on info");
            finish();
            return;
        }
        ProgressDialog progressDialog = new ProgressDialog(this);
        this.mProgressDialog = progressDialog;
        progressDialog.setTitle(Util.getFontSpannableString(getString(R.string.loading_addons)));
        this.mProgressDialog.setIndeterminate(true);
        setContentView(R.layout.addon_detail);
        this.mBuyAddonView = (Button) findViewById(R.id.buy_addon);
        this.mDividerView = findViewById(R.id.divider_view);
        this.mStatusView = (ImageView) findViewById(R.id.status_view);
        TextView textView = (TextView) findViewById(R.id.description_view);
        TextView textView2 = (TextView) findViewById(R.id.title_view);
        TextView textView3 = (TextView) findViewById(R.id.price_view);
        this.mPriceView = textView3;
        textView3.setText(this.mAddonInfo.getPrice());
        Json parse = Json.parse(getIntent().getStringExtra(Activity.EXTRA_LABEL));
        textView2.setText(parse.isInt() ? getString(parse.asInt().intValue()) : Theme.getString(parse));
        textView.setText(Html.fromHtml(getIntent().getStringExtra("description")));
        textView.setMovementMethod(LinkMovementMethod.getInstance());
        IabManager.getInstance().setIabPurchaseFlowListener(this);
        updateAddonDisplay(Instance.Settings.isAddonEnabled(this.mAddonInfo.getAddonId()));
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        if (menuItem.getItemId() == 16908332) {
            finish();
            return true;
        }
        return super.onOptionsItemSelected(menuItem);
    }

    @Override
    public void purchaseFailed(String str) {
        this.mBuyAddonView.setEnabled(true);
        Toast.makeText(this, str, 1).show();
    }

    @Override
    public void purchaseSuccessfull(String str, Purchase purchase) {
        if (this.mAddonInfo.getAddonId().equals(str)) {
            updateAddonDisplay(true);
            Toast.makeText(getApplicationContext(), R.string.addon_purchased_successfully, 1).show();
        }
    }

    private void updateAddonDisplay(boolean z) {
        this.mStatusView.setImageResource(z ? R.drawable.unlocked : R.drawable.locked);
        this.mPriceView.setVisibility(z ? 8 : 0);
        this.mBuyAddonView.setVisibility(z ? 8 : 0);
        this.mDividerView.setVisibility(z ? 8 : 0);
    }

    public void onBuyClicked(View view) {
        this.mBuyAddonView.setEnabled(false);
        IabManager.getInstance().purchaseAddon(this, this.mAddonInfo.getProductDetails());
    }

    @Override
    public void showProgressDialog(boolean z) {
        if (z) {
            this.mProgressDialog.show();
        } else {
            this.mProgressDialog.hide();
        }
    }

    @Override
    public void purchasesLoaded(HashMap<String, Purchase> hashMap) {
        updateAddonDisplay(Instance.Settings.isAddonEnabled(this.mAddonInfo.getAddonId()));
    }

    @Override
    public void onPurchaseQueryFailed() {
        LOG.error("Purchase query failed, not updating UI");
    }
}
