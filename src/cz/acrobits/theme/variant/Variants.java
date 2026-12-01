package cz.acrobits.theme.variant;

import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.theme.Dimensions;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.LocaleUtil;
import cz.acrobits.util.ViewUtil;
import java.io.File;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.ListIterator;
import java.util.Locale;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

public class Variants extends HashMap<Set<String>, Variant> {
    private static final String DEFAULT = "default";
    private static final int LANGUAGE_COUNTRY = 2;
    private static final int LANGUAGE_NONE = 0;
    private static final int LANGUAGE_SIMPLE = 1;
    private Weight mWeight = null;
    private static final Log LOG = Theme.createLog(Variants.class);
    private static final Pattern PARSER_LANGUAGE = Pattern.compile("^([a-z]{2,3})(-([A-Z]{2,3}))?$");
    private static final Pattern PARSER_DIRECTION = Pattern.compile("^ld(ltr|rtl)$");
    private static final Pattern PARSER_SCREEN_WIDTH = Pattern.compile("^sw([0-9]+[a-z]{2})$");
    private static final Pattern PARSER_DPI = Pattern.compile("^(m|x{0,2}h)dpi$");

    @Retention(RetentionPolicy.SOURCE)
    public @interface Language {
    }

    private static class Weight implements Comparable<Weight> {
        public boolean direction;
        public Integer dpi;
        public int language;
        public boolean orientation;
        public int screenWidth;

        private Weight() {
            this.dpi = null;
            this.orientation = false;
            this.screenWidth = 0;
            this.direction = false;
            this.language = 0;
        }

        @Override
        public int compareTo(Weight weight) {
            Integer num = this.dpi;
            if (num == null) {
                if (weight.dpi != null) {
                    return -1;
                }
            } else {
                Integer num2 = weight.dpi;
                if (num2 == null) {
                    return 1;
                }
                if (!num.equals(num2)) {
                    return weight.dpi.intValue() > this.dpi.intValue() ? 1 : -1;
                }
            }
            boolean z = this.orientation;
            if (z != weight.orientation) {
                return z ? 1 : -1;
            }
            int i = this.screenWidth;
            int i2 = weight.screenWidth;
            if (i != i2) {
                return i - i2;
            }
            boolean z2 = this.direction;
            if (z2 != weight.direction) {
                return z2 ? 1 : -1;
            }
            int i3 = this.language;
            int i4 = weight.language;
            if (i3 != i4) {
                return i3 - i4;
            }
            return 0;
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x0181, code lost:
    
        if (r6.equals("xxh") == false) goto L72;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public boolean put(Variant variant, Set<String> set) {
        int i;
        Weight weight = new Weight();
        HashSet hashSet = new HashSet();
        for (String str : set) {
            if (!"default".equals(str)) {
                Matcher matcher = PARSER_LANGUAGE.matcher(str);
                char c = 3;
                if (matcher.matches()) {
                    if (weight.language > 0) {
                        LOG.warning("Variant has multiple languages: %s", variant);
                        return false;
                    }
                    Locale defaultDisplayLocale = LocaleUtil.getDefaultDisplayLocale();
                    if (!matcher.group(1).equals(defaultDisplayLocale.getLanguage())) {
                        if (Theme.DEBUG) {
                            LOG.debug("Variant did not match language %s: %s", defaultDisplayLocale.getLanguage(), variant);
                        }
                        return false;
                    }
                    if (matcher.group(3) == null) {
                        weight.language = 1;
                    } else {
                        if (!matcher.group(3).equals(defaultDisplayLocale.getCountry())) {
                            if (Theme.DEBUG) {
                                LOG.debug("Variant did not match country %s: %s", defaultDisplayLocale.getCountry(), variant);
                            }
                            return false;
                        }
                        weight.language = 2;
                    }
                } else {
                    Matcher matcher2 = PARSER_DIRECTION.matcher(str);
                    if (matcher2.matches()) {
                        if (weight.direction) {
                            LOG.warning("Variant has multiple directions: %s", variant);
                            return false;
                        }
                        if (ViewUtil.API.isRtl() != matcher2.group(1).equals("rtl")) {
                            if (Theme.DEBUG) {
                                Log log = LOG;
                                Object[] objArr = new Object[2];
                                objArr[0] = ViewUtil.API.isRtl() ? "RTL" : "LTR";
                                objArr[1] = variant;
                                log.debug("Variant did not match layout direction %s: %s", objArr);
                            }
                            return false;
                        }
                        weight.direction = true;
                    } else {
                        Matcher matcher3 = PARSER_SCREEN_WIDTH.matcher(str);
                        if (matcher3.matches()) {
                            if (weight.screenWidth > 0) {
                                LOG.warning("Variant has multiple screen widths: %s", variant);
                                return false;
                            }
                            Integer parse = Dimensions.parse(matcher3.group(1));
                            if (parse == null) {
                                LOG.warning("Wrong screen width “%s”: %s", str, variant);
                                return false;
                            }
                            if (parse.intValue() > AndroidUtil.getScreenWidth()) {
                                if (Theme.DEBUG) {
                                    LOG.debug("Variant did not match screen width (%d): %s", Integer.valueOf(AndroidUtil.getScreenWidth()), variant);
                                }
                                return false;
                            }
                            weight.screenWidth = parse.intValue();
                        } else {
                            Matcher matcher4 = PARSER_DPI.matcher(str);
                            if (matcher4.matches()) {
                                if (weight.dpi != null) {
                                    LOG.warning("Variant has multiple DPI: %s", variant);
                                    return false;
                                }
                                String group = matcher4.group(1);
                                group.hashCode();
                                switch (group.hashCode()) {
                                    case 104:
                                        if (group.equals("h")) {
                                            c = 0;
                                            break;
                                        }
                                        c = 65535;
                                        break;
                                    case 109:
                                        if (group.equals("m")) {
                                            c = 1;
                                            break;
                                        }
                                        c = 65535;
                                        break;
                                    case 3824:
                                        if (group.equals("xh")) {
                                            c = 2;
                                            break;
                                        }
                                        c = 65535;
                                        break;
                                    case 119144:
                                        break;
                                    default:
                                        c = 65535;
                                        break;
                                }
                                switch (c) {
                                    case 0:
                                        i = Theme.HDPI;
                                        break;
                                    case 1:
                                        i = Theme.MDPI;
                                        break;
                                    case 2:
                                        i = Theme.XHDPI;
                                        break;
                                    case 3:
                                        i = Theme.XXHDPI;
                                        break;
                                    default:
                                        LOG.warning("Wrong DPI “%s”: %s", str, variant);
                                        return false;
                                }
                                if (i < Theme.getDpi()) {
                                    if (Theme.DEBUG) {
                                        LOG.debug("Variant did not match DPI (%d): %s", Integer.valueOf(Theme.getDpi()), variant);
                                    }
                                    return false;
                                }
                                weight.dpi = Integer.valueOf(i);
                            } else if (!hashSet.add(str)) {
                                LOG.warning("Duplicated extra “%s”: %s", str, variant);
                            }
                        }
                    }
                }
            }
        }
        Weight weight2 = this.mWeight;
        int compareTo = weight2 == null ? 1 : weight.compareTo(weight2);
        if (compareTo < 0) {
            if (Theme.DEBUG) {
                LOG.debug("Worse: %s", variant);
            }
            return false;
        }
        if (compareTo > 0) {
            if (Theme.DEBUG) {
                LOG.debug(this.mWeight == null ? "First: [%s] %s" : "Better: [%s] %s", TextUtils.join(EventStream.Prefix.NAMED, hashSet), variant);
            }
            this.mWeight = weight;
            clear();
            put((Variants) hashSet, (HashSet) variant);
            return true;
        }
        if (put((Variants) hashSet, (HashSet) variant) != null) {
            LOG.warning("Duplicated: %s", variant);
        } else if (Theme.DEBUG) {
            LOG.debug("Extra: [%s] %s", TextUtils.join(EventStream.Prefix.NAMED, hashSet), variant);
        }
        return true;
    }

    public boolean put(Variant variant, File file) {
        HashSet hashSet = new HashSet();
        String parent = file.getParent();
        String[] split = file.getName().split("\\.", 2);
        if (parent != null) {
            ListIterator listIterator = Arrays.asList(parent.split("/")).listIterator(1);
            while (listIterator.hasNext()) {
                hashSet.add((String) listIterator.next());
            }
            hashSet.add(split[0]);
        }
        if (split.length < 2) {
            throw new IllegalStateException("Invalid variant file: " + file);
        }
        variant.mFormat = split[1];
        return put(variant, (Set<String>) hashSet);
    }
}
