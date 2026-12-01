package cz.acrobits.softphone.chime.widget;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import android.widget.RelativeLayout;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeDefaultTileBinding;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\n\u0018\u0000 \u00182\u00020\u0001:\u0002\u0018\u0019B%\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u000e\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010J(\u0010\u0011\u001a\u00020\u00072\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u00072\u0006\u0010\u0013\u001a\u00020\u00072\u0006\u0010\u0014\u001a\u00020\u0007H\u0002J\u0018\u0010\u0015\u001a\u00020\u000e2\u0006\u0010\u0016\u001a\u00020\u00072\u0006\u0010\u0017\u001a\u00020\u0007H\u0002R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u001a"}, d2 = {"Lcz/acrobits/softphone/chime/widget/DefaultItemTile;", "Landroid/widget/RelativeLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "defStyle", "", "(Landroid/content/Context;Landroid/util/AttributeSet;I)V", "chimeDefaultTileBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeDefaultTileBinding;", "isSmallTile", "", "adjustItem", "", "tileType", "Lcz/acrobits/softphone/chime/widget/DefaultItemTile$TileType;", "getDimension", "large", "medium", "small", "setLayoutDimensions", "width", "height", "Companion", "TileType", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class DefaultItemTile extends RelativeLayout {
    private static final float DEFAULT_SIZE = 11.0f;
    private static final float HEIGHT_FACTOR = 1.1555f;
    private static final float WIDTH_FACTOR = 0.5f;
    private final ChimeDefaultTileBinding chimeDefaultTileBinding;
    private boolean isSmallTile;

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0006\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005j\u0002\b\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/widget/DefaultItemTile$TileType;", "", "(Ljava/lang/String;I)V", "SMALL", "MEDIUM", "LARGE", "XLARGE", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum TileType {
        SMALL,
        MEDIUM,
        LARGE,
        XLARGE
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[TileType.values().length];
            try {
                iArr[TileType.SMALL.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[TileType.LARGE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public DefaultItemTile(Context context) {
        this(context, null, 0, 6, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public DefaultItemTile(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0, 4, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DefaultItemTile(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        Intrinsics.checkNotNullParameter(context, "context");
        ChimeDefaultTileBinding inflate = ChimeDefaultTileBinding.inflate(LayoutInflater.from(context), this);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.from(context), this)");
        this.chimeDefaultTileBinding = inflate;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.DefaultItemTile);
        Intrinsics.checkNotNullExpressionValue(obtainStyledAttributes, "context.obtainStyledAttr…tyleable.DefaultItemTile)");
        this.isSmallTile = obtainStyledAttributes.getBoolean(R.styleable.DefaultItemTile_isSmallTile, false);
        int dimensionPixelSize = obtainStyledAttributes.getDimensionPixelSize(R.styleable.DefaultItemTile_tileIconSize, -2);
        setLayoutDimensions(dimensionPixelSize, dimensionPixelSize);
        obtainStyledAttributes.recycle();
    }

    public DefaultItemTile(Context context, AttributeSet attributeSet, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, (i2 & 2) != 0 ? null : attributeSet, (i2 & 4) != 0 ? 0 : i);
    }

    private final int getDimension(TileType tileType, int large, int medium, int small) {
        int i = WhenMappings.$EnumSwitchMapping$0[tileType.ordinal()];
        if (i == 1) {
            large = small;
        } else if (i != 2) {
            large = medium;
        }
        return AndroidUtil.getDimension(large);
    }

    public final void adjustItem(TileType tileType) {
        Intrinsics.checkNotNullParameter(tileType, "tileType");
        int dimension = getDimension(tileType, R.dimen.chime_meeting_large_tile_icon_size, R.dimen.chime_meeting_medium_tile_icon_size, R.dimen.chime_meeting_small_tile_icon_size);
        setLayoutDimensions(dimension, dimension);
    }

    private final void setLayoutDimensions(int width, int height) {
        ViewGroup.LayoutParams layoutParams = this.chimeDefaultTileBinding.tileIconLayout.getLayoutParams();
        Intrinsics.checkNotNull(layoutParams, "null cannot be cast to non-null type android.widget.RelativeLayout.LayoutParams");
        RelativeLayout.LayoutParams layoutParams2 = (RelativeLayout.LayoutParams) layoutParams;
        layoutParams2.width = width;
        layoutParams2.height = height;
        this.chimeDefaultTileBinding.tileIconLayout.setLayoutParams(layoutParams2);
        ViewGroup.LayoutParams layoutParams3 = this.chimeDefaultTileBinding.tileIconView.getLayoutParams();
        layoutParams3.width = (int) (width * 0.5f);
        layoutParams3.height = (int) (layoutParams3.width * HEIGHT_FACTOR);
        this.chimeDefaultTileBinding.tileIconView.setLayoutParams(layoutParams3);
    }
}
