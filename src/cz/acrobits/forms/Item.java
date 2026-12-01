package cz.acrobits.forms;

import android.content.Context;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.reflect.PublicContextWrapper;
import cz.acrobits.util.Types;
import java.util.Iterator;
import java.util.Set;

public abstract class Item extends PublicContextWrapper {
    private static final Log LOG = new Log("Forms", new String[0]);
    private static final Object[] NULL_PARAM = {null};
    protected String mId;

    public static class Attributes {
        public static final String _AT = "@";
        public static final String _AT_ID = "@id";
    }

    public interface BindingListener extends Listener {
        void bind(Item item);
    }

    public interface Listener {
    }

    public void bindListener(Listener listener) {
    }

    public void unbindListener(Listener listener) {
    }

    public static Item inflate(Context context, Json json, Inflater<? extends Item> inflater) {
        if (json == null) {
            return null;
        }
        Json.Dict asDict = json.asDict();
        if (asDict != null) {
            String string = Types.getString(asDict.get(Attributes._AT));
            if (string == null) {
                LOG.warning("Missing “@” attribute");
                return null;
            }
            Item inflate = inflater.inflate(context, string, asDict);
            if (inflate != null) {
                return inflate;
            }
            LOG.warning("Unknown %s in “@” attribute: %s", inflater.getExtension(), string);
        } else {
            String asString = json.asString();
            if (asString == null) {
                LOG.warning("Unexpected JSON type: %d", Integer.valueOf(json.getType()));
                return null;
            }
            Item inflate2 = inflater.inflate(context, asString, NULL_PARAM);
            if (inflate2 != null) {
                return inflate2;
            }
            LOG.warning("Unknown %s: %s", inflater.getExtension(), asString);
        }
        return null;
    }

    public static Log createLog(Class<?> cls) {
        return LOG.scopedFor(cls);
    }

    public static Log createLog(String str) {
        return LOG.scopedFor(str);
    }

    protected Item(Json.Dict dict) {
        if (dict != null) {
            this.mId = Types.getString(dict.get(Attributes._AT_ID));
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void collectListeners(Set<BindingListener> set) {
        if (this instanceof BindingListener) {
            set.add((BindingListener) this);
        }
    }

    public void bindListeners(Set<BindingListener> set) {
        Iterator<BindingListener> it = set.iterator();
        while (it.hasNext()) {
            it.next().bind(this);
        }
    }

    public String getId() {
        return this.mId;
    }
}
