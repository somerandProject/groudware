package cz.acrobits.softphone.message;

import android.content.Intent;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.Menu;
import android.view.MenuItem;
import android.widget.TextView;
import com.google.android.material.textfield.TextInputEditText;
import cz.acrobits.forms.activity.Activity;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.util.ViewUtil;

public class AddEditGroupInfoActivity extends Activity {
    public static final String EXTRA_GROUP_INFO_DATA = "extra_group_info_data";
    public static final String EXTRA_INFO = "extra_info";
    public static final String EXTRA_INFO_TYPE = "extra_info_type";
    public static final int TYPE_GROUP_DESC = 1;
    public static final int TYPE_GROUP_NAME = 0;
    private TextView mInfoDesc;
    private TextInputEditText mInfoView;
    private int mType;

    @Override
    protected void onCreate(Bundle bundle) {
        int i;
        int i2;
        super.onCreate(bundle);
        setContentView(R.layout.edit_group_info);
        Bundle bundleExtra = getIntent().getBundleExtra(EXTRA_GROUP_INFO_DATA);
        this.mType = bundleExtra.getInt(EXTRA_INFO_TYPE, 0);
        this.mInfoView = (TextInputEditText) findViewById(R.id.group_info);
        this.mInfoDesc = (TextView) findViewById(R.id.info_desc);
        if (this.mType == 1) {
            i = R.string.group_info_edit_desc;
        } else {
            i = R.string.group_info_name_desc;
        }
        this.mInfoDesc.setText(i);
        if (this.mType == 1) {
            i2 = R.string.group_enter_desc;
        } else {
            i2 = R.string.group_enter_name;
        }
        this.mInfoView.setHint(i2);
        String string = bundleExtra.getString(EXTRA_INFO);
        this.mInfoView.setText(string);
        if (TextUtils.isEmpty(string)) {
            return;
        }
        this.mInfoView.setSelection(string.length());
    }

    @Override
    public boolean onCreateOptionsMenu(Menu menu) {
        getMenuInflater().inflate(R.menu.account_menu, menu);
        ViewUtil.API.applyFontToMenu(menu, false);
        return super.onCreateOptionsMenu(menu);
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        int itemId = menuItem.getItemId();
        if (itemId == 16908332) {
            finish();
            return true;
        }
        if (itemId == R.id.action_done) {
            Intent intent = new Intent();
            Bundle bundle = new Bundle();
            bundle.putInt(EXTRA_INFO_TYPE, this.mType);
            bundle.putString(EXTRA_INFO, this.mInfoView.getText().toString());
            intent.putExtra(EXTRA_GROUP_INFO_DATA, bundle);
            setResult(-1, intent);
            finish();
            return true;
        }
        return super.onOptionsItemSelected(menuItem);
    }
}
