package cz.acrobits.softphone.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.RelativeLayout;
import android.widget.TextView;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.theme.Theme;

public class DateView extends RelativeLayout {
    private final TextView mDateView;
    private final View mLineView;

    public DateView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        LayoutInflater.from(context).inflate(R.layout.date_view, this);
        View findViewById = findViewById(R.id.center_line);
        this.mLineView = findViewById;
        TextView textView = (TextView) findViewById(R.id.date_view);
        this.mDateView = textView;
        findViewById.setBackgroundColor(Theme.getColor("@message_header").intValue());
        textView.setTextColor(Theme.getColor("@message_header").intValue());
    }

    public void setEventDate(String str) {
        this.mDateView.setText(str);
    }

    public void setEventDate(CharSequence charSequence) {
        this.mDateView.setText(charSequence);
    }
}
