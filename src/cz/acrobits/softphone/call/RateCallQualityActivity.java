package cz.acrobits.softphone.call;

import android.app.ProgressDialog;
import android.os.Bundle;
import android.view.Menu;
import android.view.MenuItem;
import android.widget.EditText;
import android.widget.RatingBar;
import android.widget.Toast;
import cz.acrobits.forms.activity.Activity;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.call.RateCallQuality;
import cz.acrobits.softphone.history.fragment.HistoryFragment;
import cz.acrobits.util.ViewUtil;
import java.util.HashMap;

public class RateCallQualityActivity extends Activity {
    public static final String EXTRA_CALL_ID = "call_id";
    private static final int MENU_RATE_DONE = 1;
    private ProgressDialog mProgressDialog;
    private EditText mRateText;
    private RatingBar mRatingBar;

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        getIntent().putExtra(Activity.EXTRA_LABEL, String.valueOf(R.string.call_survey));
        setContentView(R.layout.rate_call_quality);
        this.mRatingBar = (RatingBar) findViewById(R.id.call_rating_bar);
        this.mRateText = (EditText) findViewById(R.id.call_rating_text_msg);
        ProgressDialog progressDialog = new ProgressDialog(this);
        this.mProgressDialog = progressDialog;
        progressDialog.setCancelable(false);
        this.mProgressDialog.setMessage(getString(R.string.please_wait));
        this.mProgressDialog.setIndeterminate(true);
    }

    @Override
    protected void onDestroy() {
        super.onDestroy();
        ProgressDialog progressDialog = this.mProgressDialog;
        if (progressDialog == null || !progressDialog.isShowing()) {
            return;
        }
        this.mProgressDialog.dismiss();
    }

    @Override
    public boolean onCreateOptionsMenu(Menu menu) {
        menu.add(HistoryFragment.MENU_GROUP_CLEAR, 1, 0, getString(R.string.done)).setShowAsAction(0);
        ViewUtil.API.applyFontToMenu(menu, false);
        return super.onCreateOptionsMenu(menu);
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        int itemId = menuItem.getItemId();
        if (itemId == 16908332) {
            finish();
        } else if (itemId == 1) {
            int rating = (int) this.mRatingBar.getRating();
            if (rating > 0) {
                this.mProgressDialog.show();
                HashMap<String, String> hashMap = new HashMap<>();
                hashMap.put("callId", getIntent().getStringExtra(EXTRA_CALL_ID));
                hashMap.put("stars", String.valueOf(rating));
                hashMap.put("customMessage", this.mRateText.getText().toString());
                new RateCallQuality().postRateSurvey(hashMap, new RateCallQuality.RateSurveyCallback() {
                    @Override
                    public final void onSuccess(String str, String str2) {
                        RateCallQualityActivity.this.m822x59814124(str, str2);
                    }
                });
            } else {
                Toast.makeText(this, R.string.rate_call_first, 1).show();
            }
        } else {
            return super.onOptionsItemSelected(menuItem);
        }
        return true;
    }

    public void m822x59814124(String str, String str2) {
        this.mProgressDialog.dismiss();
        finish();
    }
}
