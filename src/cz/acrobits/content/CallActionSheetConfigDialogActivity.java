package cz.acrobits.content;

import android.content.DialogInterface;
import android.os.Bundle;
import android.text.SpannableString;
import androidx.appcompat.app.AlertDialog;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;
import cz.acrobits.data.nrewrite.NRewriting;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.data.CallActionSheetConfig;
import cz.acrobits.libsoftphone.data.CallActionSheetConfigEntry;
import cz.acrobits.libsoftphone.data.DialAction;
import cz.acrobits.libsoftphone.data.DialActionItem;
import cz.acrobits.libsoftphone.data.DialActionSet;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.event.Event;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.Util;
import cz.acrobits.util.ViewUtil;
import j$.util.function.IntFunction;
import j$.util.function.Predicate;
import j$.util.stream.IntStream;

public abstract class CallActionSheetConfigDialogActivity extends Activity {
    protected abstract void onDismissEvent(Event event);

    protected abstract void onPostEvent(Event event);

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        final CallActionSheetConfig currentActionSheetConfig = Application.instance().getCurrentActionSheetConfig();
        if (currentActionSheetConfig == null) {
            finish();
            return;
        }
        int i = 0;
        setTitle(AndroidUtil.getResources().getString(R.string.dial_action_sheet_title, Util.getUserName(Application.instance().getCurrentActionSheetConfig().event.getRemoteUser(0))));
        SpannableString[] spannableStringArr = new SpannableString[currentActionSheetConfig.entries.length];
        CallActionSheetConfigEntry[] callActionSheetConfigEntryArr = currentActionSheetConfig.entries;
        int length = callActionSheetConfigEntryArr.length;
        int i2 = 0;
        while (i < length) {
            spannableStringArr[i2] = Util.getFontSpannableString(callActionSheetConfigEntryArr[i].getLabel());
            i++;
            i2++;
        }
        AlertDialog create = new AlertDialog.Builder(this).setItems(spannableStringArr, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i3) {
                CallActionSheetConfigDialogActivity.this.m333xa892641e(currentActionSheetConfig, dialogInterface, i3);
            }
        }).setOnCancelListener(new DialogInterface.OnCancelListener() {
            @Override
            public final void onCancel(DialogInterface dialogInterface) {
                CallActionSheetConfigDialogActivity.this.m334xce266d1f(currentActionSheetConfig, dialogInterface);
            }
        }).create();
        ViewUtil.setDialogShowListener(create);
        create.show();
    }

    public void m333xa892641e(CallActionSheetConfig callActionSheetConfig, DialogInterface dialogInterface, int i) {
        DialAction dialAction = callActionSheetConfig.entries[i].action;
        Application.instance().setCurrentActionSheetConfig(null);
        if (callActionSheetConfig.event instanceof MessageEvent) {
            callActionSheetConfig.event.transients.put("dialAction", DialActionSet.dialActionSetForMessageAction(dialAction).asJson());
        } else if (callActionSheetConfig.event instanceof CallEvent) {
            if (isApplicableForCall(dialAction)) {
                callActionSheetConfig.event.transients.put("dialAction", dialAction.id);
            } else {
                ToastUtil.longToast(R.string.dial_action_cannot_apply);
                dialogInterface.dismiss();
                finish();
                return;
            }
        }
        handleEvent(callActionSheetConfig.event, true);
    }

    public void m334xce266d1f(CallActionSheetConfig callActionSheetConfig, DialogInterface dialogInterface) {
        handleEvent(callActionSheetConfig.event, false);
    }

    private boolean isApplicableForCall(final DialAction dialAction) {
        DialActionItem dialActionItem = (DialActionItem) IntStream.CC.rangeClosed(0, Instance.Storage.DialAction.getActionCount() - 1).mapToObj(new IntFunction() {
            @Override
            public final Object apply(int i) {
                DialActionItem m540clone;
                m540clone = Instance.Storage.DialAction.getActionItem(i).m540clone();
                return m540clone;
            }
        }).filter(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                boolean equals;
                equals = ((DialActionItem) obj).getAction().equals(DialAction.this);
                return equals;
            }
        }).findFirst().orElse(null);
        if (dialActionItem == null) {
            return true;
        }
        return new NRewriting(dialActionItem.getRewritingXml()).containsDialAction();
    }

    private void handleEvent(Event event, boolean z) {
        if (z) {
            onPostEvent(event);
        } else {
            onDismissEvent(event);
        }
        finish();
    }
}
