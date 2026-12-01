package cz.acrobits.theme.loader;

import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.commons.util.CollectionUtil;
import cz.acrobits.theme.Dimensions;
import cz.acrobits.theme.Theme;

public class DimensionLoader extends ResolvingLoader<Integer> {
    private static final Log LOG = Theme.createLog(DimensionLoader.class);

    public DimensionLoader(Json json) {
        super(json, LOG);
    }

    public DimensionLoader(Integer num) {
        super(num);
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public final Integer parse(Json json) {
        return Dimensions.parse(json.asString(), LOG);
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public final Integer resolve() {
        Integer color = Theme.getColor(this.mId);
        if (color == null) {
            LOG.error("Unknown color: %s", this.mId);
        }
        return color;
    }

    public final int getInt() {
        return ((Integer) CollectionUtil.coalesce(get(), 0)).intValue();
    }
}
