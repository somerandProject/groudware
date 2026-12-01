package cz.acrobits.softphone.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.quickdial.QuickDialUtil;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

public class EditModeBar extends FrameLayout {
    public static final int MODE_HISTORY = 3;
    public static final int MODE_MESSAGE = 4;
    public static final int MODE_NONE = 1;
    public static final int MODE_QD = 2;
    public static final int QD_GRID = 0;
    public static final int QD_LIST = 1;
    private View mAddToContactIcon;
    int mDefaultQDMode;
    private ImageView mDeleteIcon;
    private Listener mListener;
    private ImageView mMarkReadIcon;
    private ImageView mSwitchIcon;

    public interface Listener {
        void onAddToContactsClicked();

        void onDeleteClicked();

        void onDismissClicked();

        void onMarkReadClicked();

        void onQDViewModeSwitch(int i);
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface Mode {
    }

    @Retention(RetentionPolicy.SOURCE)
    public @interface QDMode {
    }

    public EditModeBar(Context context) {
        super(context, null);
        initialize(context);
    }

    public EditModeBar(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        initialize(context);
    }

    public EditModeBar(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        initialize(context);
    }

    private void initialize(Context context) {
        addView(LayoutInflater.from(context).inflate(R.layout.edit_mode_bar, (ViewGroup) this, false));
        this.mAddToContactIcon = findViewById(R.id.add_new_account_history);
        this.mDeleteIcon = (ImageView) findViewById(R.id.recycle_bin_history);
        this.mMarkReadIcon = (ImageView) findViewById(R.id.mark_read);
        this.mSwitchIcon = (ImageView) findViewById(R.id.edit_mode_view_type);
        this.mDefaultQDMode = QuickDialUtil.getLastUsedQDMode();
        this.mMarkReadIcon.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                EditModeBar.this.onMarkReadClicked(view);
            }
        });
        this.mDeleteIcon.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                EditModeBar.this.onDeleteClicked(view);
            }
        });
        this.mSwitchIcon.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                EditModeBar.this.onViewSwitchClicked(view);
            }
        });
        findViewById(R.id.edit_mode_dismiss).setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                EditModeBar.this.onDismissClicked(view);
            }
        });
        findViewById(R.id.add_new_account_history).setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                EditModeBar.this.onAddToContactsClicked(view);
            }
        });
    }

    public void setMode(int i) {
        showAddToContactIcon(false);
        showMarkReadIcon(false);
        if (i == 1) {
            setVisibility(8);
            this.mListener = null;
            return;
        }
        if (i == 2) {
            setVisibility(0);
            showDeleteIcon(false);
            showSwitchViewIcon(true);
        } else if (i == 3 || i == 4) {
            setVisibility(0);
            showDeleteIcon(true);
            showSwitchViewIcon(false);
        }
    }

    public void setQDViewMode(int i) {
        int i2 = i == 0 ? 1 : 0;
        this.mDefaultQDMode = i2;
        if (i2 == 0) {
            this.mSwitchIcon.setImageDrawable(AndroidUtil.getDrawable(R.drawable.baseline_list_24px));
        } else if (i2 == 1) {
            this.mSwitchIcon.setImageDrawable(AndroidUtil.getDrawable(R.drawable.baseline_grid_on_24px));
        }
        QuickDialUtil.setLastUsedQDMode(this.mDefaultQDMode);
    }

    public void showSwitchViewIcon(boolean z) {
        this.mSwitchIcon.setVisibility(z ? 0 : 8);
    }

    public void setListener(Listener listener, int i) {
        this.mListener = listener;
    }

    public void showAddToContactIcon(boolean z) {
        this.mAddToContactIcon.setVisibility(z ? 0 : 8);
    }

    public void showMarkReadIcon(boolean z) {
        this.mMarkReadIcon.setVisibility(z ? 0 : 8);
    }

    public void showDeleteIcon(boolean z) {
        this.mDeleteIcon.setVisibility(z ? 0 : 8);
    }

    public int getDefaultQDMode() {
        return this.mDefaultQDMode;
    }

    public void setDefaultQDMode(int i) {
        this.mDefaultQDMode = i;
    }

    public void onMarkReadClicked(View view) {
        Listener listener = this.mListener;
        if (listener != null) {
            listener.onMarkReadClicked();
        }
    }

    public void onDeleteClicked(View view) {
        Listener listener = this.mListener;
        if (listener != null) {
            listener.onDeleteClicked();
        }
    }

    public void onViewSwitchClicked(View view) {
        setQDViewMode(this.mDefaultQDMode);
        Listener listener = this.mListener;
        if (listener != null) {
            listener.onQDViewModeSwitch(this.mDefaultQDMode);
        }
    }

    public void onDismissClicked(View view) {
        Listener listener = this.mListener;
        if (listener != null) {
            listener.onDismissClicked();
        }
    }

    public void onAddToContactsClicked(View view) {
        Listener listener = this.mListener;
        if (listener != null) {
            listener.onAddToContactsClicked();
        }
    }
}
