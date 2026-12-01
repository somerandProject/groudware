package cz.acrobits.theme.rule;

import android.view.View;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.theme.Stylesheet;
import cz.acrobits.theme.Theme;
import java.util.Collections;

public final class RulesRule implements Rule {
    private static final Log LOG = Theme.createLog(RulesRule.class);
    private final Stylesheet mStylesheet;

    public RulesRule(Json json) {
        Json.Array asArray = json.asArray();
        if (asArray == null) {
            Json.Dict asDict = json.asDict();
            if (asDict == null) {
                LOG.error("Invalid value, array or dictionary expected");
                this.mStylesheet = null;
                return;
            } else {
                asArray = new Json.Array();
                asArray.add(asDict);
            }
        }
        this.mStylesheet = new Stylesheet(Collections.singletonList(asArray));
    }

    @Override
    public void apply(View view) {
        Stylesheet stylesheet = this.mStylesheet;
        if (stylesheet != null) {
            stylesheet.apply(view);
        }
    }
}
