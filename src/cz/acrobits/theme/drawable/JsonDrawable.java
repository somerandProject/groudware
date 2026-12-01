package cz.acrobits.theme.drawable;

import android.graphics.drawable.Drawable;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.Item;
import cz.acrobits.reflect.Inflater;
import cz.acrobits.reflect.JsonInflater;
import cz.acrobits.theme.Theme;

public abstract class JsonDrawable {
    private static Inflater<JsonDrawable> INFLATER;
    private static final Class<?>[] INFLATION_PARAMS;
    private static final Log LOG = Theme.createLog(JsonDrawable.class);

    public abstract Drawable get();

    static {
        Class<?>[] clsArr = {Json.Dict.class};
        INFLATION_PARAMS = clsArr;
        INFLATER = new JsonInflater(JsonDrawable.class, clsArr);
    }

    protected static Integer parseInt(Json json) {
        if (json == null) {
            return null;
        }
        return Integer.valueOf(Integer.parseInt(json.asString()));
    }

    protected static Float parseFloat(Json json) {
        if (json == null) {
            return null;
        }
        return Float.valueOf(Float.parseFloat(json.asString()));
    }

    public static JsonDrawable inflate(Json.Dict dict) {
        Json json = dict.get(Item.Attributes._AT);
        if (json == null || !json.isString()) {
            LOG.fail("JSON Drawable without a type?");
            return null;
        }
        return INFLATER.inflate(AndroidUtil.getContext(), json.getString(), dict);
    }
}
