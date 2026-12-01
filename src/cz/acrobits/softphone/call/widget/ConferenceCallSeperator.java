package cz.acrobits.softphone.call.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.widget.LinearLayout;
import cz.acrobits.gui.softphone.R;

public class ConferenceCallSeperator extends LinearLayout {
    public ConferenceCallSeperator(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        LayoutInflater.from(context).inflate(R.layout.conference_call_seperator, this);
    }
}
