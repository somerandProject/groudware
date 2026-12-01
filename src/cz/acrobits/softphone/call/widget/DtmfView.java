package cz.acrobits.softphone.call.widget;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.ImageView;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.core.view.ViewCompat;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;

public class DtmfView extends RelativeLayout {
    private final ImageView mDeleteView;
    private final TextView mDtmfView;
    private OnCrossClickedListener mOnCrossClickedListener;

    public interface OnCrossClickedListener {
        void onCrossClicked();
    }

    public DtmfView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        LayoutInflater.from(context).inflate(R.layout.dtmf_view, this);
        this.mDtmfView = (TextView) findViewById(R.id.calldmtf);
        ImageView imageView = (ImageView) findViewById(R.id.dtmf_cross);
        this.mDeleteView = imageView;
        imageView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                DtmfView.this.m880lambda$new$0$czacrobitssoftphonecallwidgetDtmfView(view);
            }
        });
        TypedArray obtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.ImageButton);
        imageView.setImageDrawable(AndroidUtil.getDrawable(obtainStyledAttributes.getResourceId(R.styleable.ImageButton_src, R.drawable.ic_close_24dp)));
        DrawableUtil.setDrawableColor(imageView.getDrawable(), AndroidUtil.getColor(R.color.white_color));
        setBackgroundColor(ViewCompat.MEASURED_STATE_MASK);
        DrawableUtil.setButtonAlpha(this, 64);
        obtainStyledAttributes.recycle();
        setVisibility(8);
    }

    public void m880lambda$new$0$czacrobitssoftphonecallwidgetDtmfView(View view) {
        OnCrossClickedListener onCrossClickedListener = this.mOnCrossClickedListener;
        if (onCrossClickedListener != null) {
            onCrossClickedListener.onCrossClicked();
        }
        this.mDtmfView.setText("");
        setVisibility(8);
    }

    public void setText(String str) {
        if (getVisibility() != 0) {
            setVisibility(0);
        }
        this.mDtmfView.setText(str);
        this.mDtmfView.setContentDescription(AndroidUtil.getResources().getString(R.string.lbl_dtmf_cd, str));
    }

    public void setOnCrossClickedListener(OnCrossClickedListener onCrossClickedListener) {
        this.mOnCrossClickedListener = onCrossClickedListener;
    }
}
