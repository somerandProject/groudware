package cz.acrobits.forms.activity;

import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.view.MenuItem;
import android.view.View;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Location;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.FormController;
import cz.acrobits.forms.widget.Form;
import cz.acrobits.forms.widget.KeyedWidget;
import cz.acrobits.gui.R;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.LogUtil;
import java.util.LinkedHashSet;

public abstract class FormActivity extends Activity implements FormController {
    public static final String EXTRA_FORM_JSON = "FORM_JSON";
    public static final String EXTRA_FORM_NAME = "FORM_NAME";
    private static final Log LOG = new Log(FormActivity.class);
    protected Form mForm;

    public void onValidationFailed() {
    }

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        getWindow().setSoftInputMode(16);
        String stringExtra = getIntent().getStringExtra(EXTRA_FORM_JSON);
        String stringExtra2 = getIntent().getStringExtra(EXTRA_FORM_NAME);
        if (stringExtra != null) {
            Form inflate = Form.inflate((Context) this, Json.parse(stringExtra));
            this.mForm = inflate;
            if (inflate == null) {
                bail(R.string.forms_activity_form_error_load, new Object[0]);
                return;
            }
        } else {
            if (stringExtra2 == null) {
                bail(R.string.forms_activity_form_error_load, new Object[0]);
                return;
            }
            Form inflate2 = Form.inflate((Context) this, Theme.getForm(stringExtra2));
            this.mForm = inflate2;
            if (inflate2 == null) {
                bail(R.string.forms_activity_form_error_load_n, stringExtra2);
                return;
            }
        }
        this.mForm.setFormController(this);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        this.mForm.collectListeners(linkedHashSet);
        this.mForm.bindListeners(linkedHashSet);
        View view = this.mForm.getView(this);
        if (view != null) {
            setContentView(view);
        } else if (stringExtra2 == null) {
            bail(R.string.forms_activity_form_error_load, new Object[0]);
        } else {
            bail(R.string.forms_activity_form_error_load_n, stringExtra2);
        }
    }

    @Override
    protected void onStart() {
        super.onStart();
        doLoad();
    }

    @Override
    public void onBackPressed() {
        if (save()) {
            super.onBackPressed();
        } else {
            onValidationFailed();
        }
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        if (menuItem.getItemId() == 16908332) {
            onBackPressed();
            return true;
        }
        return super.onOptionsItemSelected(menuItem);
    }

    protected void doLoad() {
        this.mForm.load(getStorage());
    }

    protected void doSave() {
        this.mForm.save(getStorage());
    }

    protected boolean doValidate() {
        return this.mForm.validate(getStorage());
    }

    protected void bail(int i, Object... objArr) {
        LogUtil.error(new Location().up(), LOG, i, objArr);
        finish();
    }

    @Override
    public void reset() {
        this.mForm.reset(getStorage());
    }

    @Override
    public void reset(KeyedWidget keyedWidget) {
        this.mForm.reset(getStorage(), keyedWidget);
    }

    public void open(Intent intent) {
        startActivity(intent);
    }

    @Override
    public final boolean save() {
        if (!doValidate()) {
            return false;
        }
        doSave();
        return true;
    }
}
