package cz.acrobits.theme.loader;

import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.theme.Strings;
import cz.acrobits.theme.Theme;

public class StringLoader extends ResolvingLoader<String> {
    private static final Log LOG = Theme.createLog(StringLoader.class);

    public StringLoader(Json json) {
        super(json, LOG);
    }

    public StringLoader(String str) {
        super(str);
    }

    @Override
    public final String parse(Json json) {
        String asString = json.asString();
        if (asString != null) {
            if (asString.isEmpty() || asString.charAt(0) != '@') {
                return asString;
            }
            return null;
        }
        return Strings.parse(json);
    }

    @Override
    public final String resolve() {
        String string = Theme.getString(this.mId);
        if (string == null) {
            LOG.error("Unknown string: %s", this.mId);
        }
        return string;
    }
}
