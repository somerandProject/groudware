package cz.acrobits.theme;

import android.text.TextUtils;
import android.util.TypedValue;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.reflect.Resourceflector;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

public class Dimensions {
    private static final Log LOG = Theme.createLog(Dimensions.class);
    private static final Pattern PARSER = Pattern.compile("^([0-9]+(\\.[0-9]+)?)([a-z]{2})?$");
    private static final Map<String, Integer> UNITS;
    private final Map<String, Integer> mDimensions = new HashMap();

    static {
        HashMap hashMap = new HashMap();
        hashMap.put("dp", 1);
        hashMap.put("in", 4);
        hashMap.put("mm", 5);
        hashMap.put("pt", 3);
        hashMap.put("px", 0);
        hashMap.put("sp", 2);
        UNITS = Collections.unmodifiableMap(hashMap);
    }

    Dimensions(List<Json.Dict> list) {
        for (Json.Dict dict : list) {
            if (dict != null) {
                for (Map.Entry<String, Json> entry : dict.entrySet()) {
                    String asString = entry.getValue().asString();
                    if (asString == null) {
                        LOG.error("String expected for dimensions value of “%s”", entry.getKey());
                    } else {
                        Integer parse = parse(asString);
                        if (parse == null) {
                            LOG.error("Invalid dimension “%s”: %s", entry.getKey(), asString);
                        } else {
                            this.mDimensions.put(entry.getKey(), parse);
                        }
                    }
                }
            }
        }
    }

    public Integer get(String str) {
        if (TextUtils.isEmpty(str)) {
            return null;
        }
        if (str.charAt(0) == '@') {
            String substring = str.substring(1);
            Integer num = this.mDimensions.get(substring);
            return num != null ? num : Resourceflector.getDimension(substring);
        }
        return parse(str);
    }

    public static Integer parse(String str) {
        return parse(str, LOG);
    }

    public static Integer parse(String str, Log log) {
        Integer num;
        if (TextUtils.isEmpty(str) || str.charAt(0) == '@') {
            return null;
        }
        Matcher matcher = PARSER.matcher(str);
        if (!matcher.matches()) {
            return null;
        }
        String group = matcher.group(1);
        Objects.requireNonNull(group);
        float parseFloat = Float.parseFloat(group);
        String group2 = matcher.group(3);
        if (group2 == null) {
            num = 1;
        } else {
            num = UNITS.get(group2);
            if (num == null) {
                return null;
            }
        }
        return Integer.valueOf(Math.round(TypedValue.applyDimension(num.intValue(), parseFloat, AndroidUtil.getAndroidMetrics().getDisplayMetrics())));
    }
}
