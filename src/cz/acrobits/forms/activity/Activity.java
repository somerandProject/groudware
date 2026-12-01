package cz.acrobits.forms.activity;

import android.view.View;
import androidx.appcompat.widget.Toolbar;
import cz.acrobits.ali.Json;
import cz.acrobits.gui.R;
import cz.acrobits.theme.Theme;

public class Activity extends cz.acrobits.app.Activity {
    public static final String EXTRA_LABEL = "LABEL";
    public static final String INTENT_EXTRA_REWRITING_DATA = "INTENT_EXTRA_REWRITING_DATA";

    @Override
    public void setContentView(View view) {
        String string;
        Toolbar toolbar = (Toolbar) view.findViewById(R.id.toolbar);
        if (toolbar != null) {
            String stringExtra = getIntent().getStringExtra(EXTRA_LABEL);
            Json parse = Json.parse(stringExtra);
            if (parse != null) {
                string = parse.isInt() ? getString(parse.asInt().intValue()) : Theme.getString(parse);
            } else {
                string = Theme.getString(stringExtra);
            }
            if (string != null) {
                toolbar.setTitle(string);
            }
            setSupportActionBar(toolbar);
            getSupportActionBar().setDisplayHomeAsUpEnabled(true);
        }
        super.setContentView(view);
    }
}
