package cz.acrobits.softphone.chime.fragment;

import android.app.DatePickerDialog;
import android.app.Dialog;
import android.app.TimePickerDialog;
import android.content.Context;
import android.content.DialogInterface;
import android.widget.DatePicker;
import android.widget.TimePicker;
import java.util.Calendar;
import java.util.Date;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u00002\u00020\u00012\u00020\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\b\u0010\u000e\u001a\u00020\u000fH\u0002J\b\u0010\u0010\u001a\u00020\u000fH\u0002J(\u0010\u0011\u001a\u00020\t2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u00152\u0006\u0010\u0017\u001a\u00020\u0015H\u0016J\b\u0010\u0018\u001a\u00020\tH\u0002J\"\u0010\u0019\u001a\u00020\t2\b\u0010\u0012\u001a\u0004\u0018\u00010\u001a2\u0006\u0010\u001b\u001a\u00020\u00152\u0006\u0010\u001c\u001a\u00020\u0015H\u0016J\u001a\u0010\u001d\u001a\u00020\t2\u0012\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\t0\u0007J\u001a\u0010\u001e\u001a\u00020\t2\u0012\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\t0\u0007J\u001a\u0010\u001f\u001a\u00020\t2\u0012\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\t0\u0007R\u001c\u0010\u0006\u001a\u0010\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\t\u0018\u00010\u0007X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\u000bX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\r\u001a\u0004\u0018\u00010\bX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006 "}, d2 = {"Lcz/acrobits/softphone/chime/fragment/DateTimePicker;", "Landroid/app/DatePickerDialog$OnDateSetListener;", "Landroid/app/TimePickerDialog$OnTimeSetListener;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "callback", "Lkotlin/Function1;", "Ljava/util/Date;", "", "ignoreDismiss", "", "pickDateTime", "selection", "createDateDialog", "Landroid/app/Dialog;", "createTimeDialog", "onDateSet", "view", "Landroid/widget/DatePicker;", "year", "", "month", "day", "onDismiss", "onTimeSet", "Landroid/widget/TimePicker;", "hourOfDay", "minute", "showPickDate", "showPickDateAndTime", "showPickTime", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class DateTimePicker implements DatePickerDialog.OnDateSetListener, TimePickerDialog.OnTimeSetListener {
    private Function1<? super Date, Unit> callback;
    private final Context context;
    private boolean ignoreDismiss;
    private boolean pickDateTime;
    private Date selection;

    public DateTimePicker(Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.context = context;
    }

    public final void showPickDateAndTime(Function1<? super Date, Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        if (this.callback != null) {
            return;
        }
        this.callback = callback;
        this.selection = null;
        this.pickDateTime = true;
        createDateDialog().show();
    }

    public final void showPickDate(Function1<? super Date, Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        if (this.callback != null) {
            return;
        }
        this.callback = callback;
        this.selection = null;
        this.pickDateTime = false;
        createDateDialog().show();
    }

    public final void showPickTime(Function1<? super Date, Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        if (this.callback != null) {
            return;
        }
        this.callback = callback;
        this.selection = null;
        this.pickDateTime = false;
        createTimeDialog().show();
    }

    private final Dialog createDateDialog() {
        Calendar calendar = Calendar.getInstance();
        DatePickerDialog datePickerDialog = new DatePickerDialog(this.context, this, calendar.get(1), calendar.get(2), calendar.get(5));
        datePickerDialog.setOnDismissListener(new DialogInterface.OnDismissListener() {
            @Override
            public final void onDismiss(DialogInterface dialogInterface) {
                DateTimePicker.createDateDialog$lambda$0(DateTimePicker.this, dialogInterface);
            }
        });
        return datePickerDialog;
    }

    public static final void createDateDialog$lambda$0(DateTimePicker this$0, DialogInterface dialogInterface) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onDismiss();
    }

    private final Dialog createTimeDialog() {
        Calendar calendar = Calendar.getInstance();
        Date date = this.selection;
        if (date != null) {
            Intrinsics.checkNotNull(date);
            calendar.setTime(date);
        }
        TimePickerDialog timePickerDialog = new TimePickerDialog(this.context, this, calendar.get(11), calendar.get(12), true);
        timePickerDialog.setOnDismissListener(new DialogInterface.OnDismissListener() {
            @Override
            public final void onDismiss(DialogInterface dialogInterface) {
                DateTimePicker.createTimeDialog$lambda$1(DateTimePicker.this, dialogInterface);
            }
        });
        return timePickerDialog;
    }

    public static final void createTimeDialog$lambda$1(DateTimePicker this$0, DialogInterface dialogInterface) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onDismiss();
    }

    @Override
    public void onDateSet(DatePicker view, int year, int month, int day) {
        Intrinsics.checkNotNullParameter(view, "view");
        Calendar calendar = Calendar.getInstance();
        calendar.set(year, month, day);
        if (this.pickDateTime) {
            this.ignoreDismiss = true;
            this.selection = calendar.getTime();
            createTimeDialog().show();
        } else {
            Function1<? super Date, Unit> function1 = this.callback;
            if (function1 != null) {
                Date time = calendar.getTime();
                Intrinsics.checkNotNullExpressionValue(time, "calendar.time");
                function1.invoke(time);
            }
        }
    }

    @Override
    public void onTimeSet(TimePicker view, int hourOfDay, int minute) {
        Calendar calendar = Calendar.getInstance();
        Date date = this.selection;
        if (date != null) {
            Intrinsics.checkNotNull(date);
            calendar.setTime(date);
        }
        calendar.set(11, hourOfDay);
        calendar.set(12, minute);
        Function1<? super Date, Unit> function1 = this.callback;
        if (function1 != null) {
            Date time = calendar.getTime();
            Intrinsics.checkNotNullExpressionValue(time, "calendar.time");
            function1.invoke(time);
        }
    }

    private final void onDismiss() {
        if (this.ignoreDismiss) {
            this.ignoreDismiss = false;
        } else {
            this.callback = null;
        }
    }
}
