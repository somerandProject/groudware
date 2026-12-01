package cz.acrobits.softphone.util;

import android.content.Context;
import android.graphics.Rect;
import android.text.TextUtils;
import android.view.View;
import android.widget.Toast;
import cz.acrobits.ali.AndroidUtil;

public class CheatSheet {
    private static final int ESTIMATED_TOAST_HEIGHT_DIPS = 48;

    public static void setup(View view) {
        if (Utils.isTalkBackEnabled()) {
            return;
        }
        view.setOnLongClickListener(new View.OnLongClickListener() {
            @Override
            public final boolean onLongClick(View view2) {
                boolean showCheatSheet;
                showCheatSheet = CheatSheet.showCheatSheet(view2, view2.getContentDescription());
                return showCheatSheet;
            }
        });
    }

    public static void setup(View view, final int i) {
        if (Utils.isTalkBackEnabled()) {
            return;
        }
        view.setOnLongClickListener(new View.OnLongClickListener() {
            @Override
            public final boolean onLongClick(View view2) {
                boolean showCheatSheet;
                showCheatSheet = CheatSheet.showCheatSheet(view2, view2.getContext().getString(i));
                return showCheatSheet;
            }
        });
    }

    public static void setup(View view, final CharSequence charSequence) {
        if (Utils.isTalkBackEnabled()) {
            return;
        }
        view.setOnLongClickListener(new View.OnLongClickListener() {
            @Override
            public final boolean onLongClick(View view2) {
                boolean showCheatSheet;
                showCheatSheet = CheatSheet.showCheatSheet(view2, charSequence);
                return showCheatSheet;
            }
        });
    }

    public static void remove(View view) {
        view.setOnLongClickListener(null);
    }

    public static boolean showCheatSheet(View view, CharSequence charSequence) {
        if (TextUtils.isEmpty(charSequence)) {
            return false;
        }
        int[] iArr = new int[2];
        Rect rect = new Rect();
        view.getLocationOnScreen(iArr);
        view.getWindowVisibleDisplayFrame(rect);
        Context context = view.getContext();
        int width = view.getWidth();
        int height = view.getHeight();
        int i = iArr[0] + (width / 2);
        int metricsWidthPixels = AndroidUtil.getAndroidMetrics().getMetricsWidthPixels();
        int screenDensity = (int) (AndroidUtil.getAndroidMetrics().getScreenDensity() * 48.0f);
        Toast makeText = Toast.makeText(context, charSequence, 0);
        if (iArr[1] < screenDensity) {
            makeText.setGravity(49, i - (metricsWidthPixels / 2), (iArr[1] - rect.top) + height);
        } else {
            makeText.setGravity(49, i - (metricsWidthPixels / 2), (iArr[1] - rect.top) - screenDensity);
        }
        makeText.show();
        return true;
    }
}
