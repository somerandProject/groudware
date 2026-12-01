package cz.acrobits.theme;

import android.R;
import android.content.res.Resources;
import android.graphics.BitmapFactory;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.graphics.drawable.StateListDrawable;
import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Application;
import cz.acrobits.reflect.Resourceflector;
import cz.acrobits.theme.drawable.JsonDrawable;
import cz.acrobits.theme.variant.Variant;
import cz.acrobits.theme.variant.Variants;
import cz.acrobits.util.DrawableCache;
import cz.acrobits.util.LongSparseArray;
import java.io.File;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.Map;
import java.util.Set;

public class Drawables implements Application.OnFlushCache {
    static final boolean $assertionsDisabled = false;
    private static final String EXTRA_ACTIVATED = "activated";
    private static final String EXTRA_DISABLED = "disabled";
    private static final String EXTRA_PRESSED = "pressed";
    private static final String FORMAT_9_PNG = "9.png";
    private static final String FORMAT_JSON = "json";
    private static final String FORMAT_PNG = "png";
    private static final Log LOG = Theme.createLog(Drawables.class);
    private static final File PATH = new File("drawable");
    private final DrawableCache<String> mCache = new DrawableCache<>((int) (Runtime.getRuntime().maxMemory() / 32768));
    private int mLogCounter = 0;

    private static class StateDrawable {
        Drawable drawable;
        int[] state;

        public StateDrawable(int[] iArr, Drawable drawable) {
            this.state = iArr;
            this.drawable = drawable;
        }
    }

    private static class StateDrawables implements Iterable<StateDrawable> {
        private LongSparseArray<List<StateDrawable>> mArray;

        private StateDrawables() {
            this.mArray = new LongSparseArray<>();
        }

        @Override
        public Iterator<StateDrawable> iterator() {
            return new Iterator<StateDrawable>() {
                final ListIterator<List<StateDrawable>> mArrayIterator;
                Iterator<StateDrawable> mListIterator = null;

                {
                    this.mArrayIterator = StateDrawables.this.mArray.iterator(StateDrawables.this.mArray.size());
                }

                @Override
                public boolean hasNext() {
                    Iterator<StateDrawable> it = this.mListIterator;
                    return (it != null && it.hasNext()) || this.mArrayIterator.hasPrevious();
                }

                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public StateDrawable next() {
                    if (this.mListIterator == null) {
                        this.mListIterator = this.mArrayIterator.previous().iterator();
                    }
                    StateDrawable next = this.mListIterator.next();
                    if (!this.mListIterator.hasNext()) {
                        this.mListIterator = null;
                    }
                    return next;
                }
            };
        }

        public void add(StateDrawable stateDrawable) {
            List<StateDrawable> list = this.mArray.get(stateDrawable.state.length);
            if (list == null) {
                list = new ArrayList<>();
                this.mArray.put(stateDrawable.state.length, list);
            }
            list.add(stateDrawable);
        }

        public void add(int[] iArr, Drawable drawable) {
            add(new StateDrawable(iArr, drawable));
        }
    }

    Drawables() {
        Application.onFlushCache.add(this);
    }

    public Drawable get(String str) {
        if (TextUtils.isEmpty(str)) {
            return null;
        }
        if (str.charAt(0) != '@') {
            Integer parse = Colors.parse(str);
            if (parse != null) {
                return new ColorDrawable(parse.intValue());
            }
            return null;
        }
        String substring = str.substring(1);
        Drawable drawable = this.mCache.get(substring);
        if (drawable == null) {
            Integer color = Theme.getColor(str);
            Theme instance = Theme.instance();
            File file = PATH;
            drawable = createFromVariants(instance.find(file, substring));
            if (drawable == null && (drawable = Resourceflector.getDrawable(substring)) != null) {
                LOG.debug("Loaded “%s/%s” from resources", file, substring);
            }
            if (color != null && color.intValue() != 0) {
                ColorDrawable colorDrawable = new ColorDrawable(color.intValue());
                drawable = drawable == null ? colorDrawable : new LayerDrawable(new Drawable[]{colorDrawable, drawable});
            } else if (drawable == null) {
                LOG.debug("Unknown drawable “%s”", substring);
                return null;
            }
            if (drawable.getConstantState() == null) {
                return drawable;
            }
            this.mCache.put(substring, drawable);
            int i = this.mLogCounter + 1;
            this.mLogCounter = i;
            if (i % 10 == 0) {
                LOG.info("Drawable cache: %d KiB / %d KiB", Integer.valueOf(this.mCache.size() * 4), Integer.valueOf(this.mCache.maxSize() * 4));
            }
        }
        return drawable.getConstantState().newDrawable(AndroidUtil.getResources()).mutate();
    }

    public Drawable get(Json json) {
        return loadJson(json);
    }

    private static Drawable loadBitmap(Variant variant) {
        InputStream open = variant.open();
        if (open == null) {
            return null;
        }
        Resources resources = AndroidUtil.getResources();
        BitmapFactory.Options options = new BitmapFactory.Options();
        options.inDensity = resources.getDisplayMetrics().densityDpi;
        try {
            return Drawable.createFromResourceStream(resources, null, open, null, options);
        } catch (OutOfMemoryError unused) {
            Application.instance().trimMemory();
            LOG.error("OOM when loading drawable Variant: \"%s\". Will try again.", variant.toString());
            try {
                return Drawable.createFromResourceStream(resources, null, variant.open(), null, options);
            } catch (OutOfMemoryError unused2) {
                Theme.instance().logException("Second OOM while loading drawable Variant:\n%s", variant.toString());
                return null;
            }
        }
    }

    private static Drawable load(Variant variant) {
        String format = variant.getFormat();
        format.hashCode();
        switch (format) {
            case "png":
            case "9.png":
                return loadBitmap(variant);
            case "json":
                return loadJsonVariant(variant);
            default:
                LOG.error("Unsupported format “%s”: %s", variant.getFormat(), variant);
                return null;
        }
    }

    private Drawable createFromVariants(Variants variants) {
        Drawable load;
        if (variants == null) {
            return null;
        }
        if (variants.size() == 1) {
            Map.Entry<Set<String>, Variant> next = variants.entrySet().iterator().next();
            if (next.getKey().isEmpty()) {
                return load(next.getValue());
            }
        }
        StateListDrawable stateListDrawable = new StateListDrawable();
        StateDrawables stateDrawables = new StateDrawables();
        for (Map.Entry<Set<String>, Variant> entry : variants.entrySet()) {
            int[] state = getState(entry.getKey(), entry.getValue());
            if (state != null && (load = load(entry.getValue())) != null) {
                stateDrawables.add(state, load);
            }
        }
        Iterator<StateDrawable> it = stateDrawables.iterator();
        while (it.hasNext()) {
            StateDrawable next2 = it.next();
            stateListDrawable.addState(next2.state, next2.drawable);
        }
        return stateListDrawable;
    }

    private int[] getState(Set<String> set, Variant variant) {
        String next;
        HashSet hashSet = new HashSet();
        Integer valueOf = Integer.valueOf(R.attr.state_enabled);
        hashSet.add(valueOf);
        Iterator<String> it = set.iterator();
        while (true) {
            int i = 0;
            if (it.hasNext()) {
                next = it.next();
                next.hashCode();
                switch (next) {
                    case "pressed":
                        hashSet.add(Integer.valueOf(R.attr.state_pressed));
                        break;
                    case "activated":
                        hashSet.add(Integer.valueOf(R.attr.state_activated));
                        break;
                    case "disabled":
                        hashSet.remove(valueOf);
                        break;
                    default:
                        LOG.warning("Unknown extra “%s”: %s", next, variant);
                        return null;
                }
            } else {
                int[] iArr = new int[hashSet.size()];
                Iterator it2 = hashSet.iterator();
                while (it2.hasNext()) {
                    iArr[i] = ((Integer) it2.next()).intValue();
                    i++;
                }
                return iArr;
            }
        }
    }

    private static Drawable loadJsonVariant(Variant variant) {
        Json parse;
        InputStream open = variant.open();
        if (open == null || (parse = Json.parse(open)) == null) {
            return null;
        }
        return loadJson(parse);
    }

    private static Drawable loadJson(Json json) {
        if (json == null) {
            return null;
        }
        if (json.isString()) {
            return Theme.getDrawable(json.asString());
        }
        if (json.isDict()) {
            return loadFromDict(json.asDict());
        }
        LOG.fail("Invalid Drawable JSON.");
        return null;
    }

    private static Drawable loadFromDict(Json.Dict dict) {
        JsonDrawable inflate = JsonDrawable.inflate(dict);
        if (inflate == null) {
            LOG.fail("Could not inflate holder.");
            return null;
        }
        return inflate.get();
    }

    @Override
    public void onFlushCache() {
        this.mCache.clear(false);
    }
}
