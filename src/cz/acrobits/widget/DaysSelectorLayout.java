package cz.acrobits.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.CheckBox;
import android.widget.CompoundButton;
import android.widget.LinearLayout;
import android.widget.TextView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.data.dnd.DndRule;
import cz.acrobits.gui.R;
import cz.acrobits.util.Util;
import java.text.DateFormatSymbols;

public class DaysSelectorLayout extends LinearLayout {
    private final CheckBox[] mCheckboxes;
    private int mNormalDayTextColor;
    private int mSelectedDayTextColor;

    public DaysSelectorLayout(Context context) {
        this(context, null, 0);
    }

    public DaysSelectorLayout(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public DaysSelectorLayout(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mCheckboxes = new CheckBox[7];
        setOrientation(0);
        this.mNormalDayTextColor = AndroidUtil.getColor(R.color.menu_txt_color);
        this.mSelectedDayTextColor = AndroidUtil.getColor(R.color.white_color);
        LayoutInflater from = LayoutInflater.from(context);
        DateFormatSymbols dateFormatSymbols = DateFormatSymbols.getInstance();
        String[] shortWeekdays = dateFormatSymbols.getShortWeekdays();
        String[] weekdays = dateFormatSymbols.getWeekdays();
        shortWeekdays[0] = shortWeekdays[7];
        weekdays[0] = weekdays[7];
        for (int i2 : Util.getOrderedDaysOfWeek()) {
            View inflate = from.inflate(R.layout.days_selector_column, (ViewGroup) this, false);
            final TextView textView = (TextView) inflate.findViewById(R.id.day_title);
            textView.setText(shortWeekdays[i2]);
            textView.setContentDescription(weekdays[i2]);
            this.mCheckboxes[i2] = (CheckBox) inflate.findViewById(R.id.day_checkbox);
            this.mCheckboxes[i2].setTag(textView);
            this.mCheckboxes[i2].setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() {
                @Override
                public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                    DaysSelectorLayout.this.m1360lambda$new$0$czacrobitswidgetDaysSelectorLayout(textView, compoundButton, z);
                }
            });
            addView(inflate);
        }
    }

    public void m1360lambda$new$0$czacrobitswidgetDaysSelectorLayout(TextView textView, CompoundButton compoundButton, boolean z) {
        int i = 0;
        for (CheckBox checkBox : this.mCheckboxes) {
            if (checkBox != compoundButton && checkBox.isChecked()) {
                i++;
            }
        }
        if (i == 0 && !z) {
            compoundButton.setChecked(true);
        }
        textView.setTextColor(compoundButton.isChecked() ? this.mSelectedDayTextColor : this.mNormalDayTextColor);
    }

    public void setSelectedDaysForRule(DndRule dndRule) {
        for (int i : Util.getOrderedDaysOfWeek()) {
            dndRule.setDaySelected(i, this.mCheckboxes[i].isChecked());
        }
    }

    public void setCheckedFromRule(DndRule dndRule) {
        for (int i : Util.getOrderedDaysOfWeek()) {
            boolean isDaySelected = dndRule.isDaySelected(i);
            this.mCheckboxes[i].setChecked(isDaySelected);
            ((TextView) this.mCheckboxes[i].getTag()).setTextColor(isDaySelected ? this.mSelectedDayTextColor : this.mNormalDayTextColor);
        }
    }
}
