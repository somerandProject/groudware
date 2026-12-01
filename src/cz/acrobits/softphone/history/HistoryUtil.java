package cz.acrobits.softphone.history;

import android.app.AlertDialog;
import android.content.DialogInterface;
import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.account.AccountXml;
import cz.acrobits.libsoftphone.data.DialActionSet;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.libsoftphone.event.history.CallEventQuery;
import cz.acrobits.libsoftphone.event.history.StreamQuery;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.history.fragment.BaseHistoryFragment;
import cz.acrobits.softphone.history.fragment.BroadsoftHistoryFragment;
import cz.acrobits.softphone.history.fragment.HistoryFragment;
import cz.acrobits.softphone.util.Utils;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;

public class HistoryUtil {
    private static final Log LOG = new Log(HistoryUtil.class);

    public static void callUsingSameAccount(String str, StreamParty streamParty, DialActionSet dialActionSet) {
        AccountXml account = Instance.Registration.getAccount(str);
        if (account != null && Instance.Registration.isAccountEnabled(str)) {
            Utils.performCallAction(streamParty, dialActionSet, "history", null, str);
        } else {
            displayAccountDisabledDialog(account, streamParty, dialActionSet);
        }
    }

    public static void displayAccountDisabledDialog(AccountXml accountXml, final StreamParty streamParty, final DialActionSet dialActionSet) {
        AccountXml defaultAccount = Instance.Registration.getDefaultAccount();
        if (defaultAccount == null) {
            Utils.displayNoAccountToast();
            return;
        }
        String string = defaultAccount.getString("title");
        AlertDialog.Builder builder = new AlertDialog.Builder(AndroidUtil.getContext());
        if (accountXml == null) {
            builder.setMessage(AndroidUtil.getResources().getString(R.string.call_back_account_unavailable, string));
        } else {
            builder.setMessage(AndroidUtil.getResources().getString(R.string.call_back_account_disabled, string, accountXml.getString("title")));
        }
        builder.setCancelable(false).setPositiveButton(AndroidUtil.getResources().getString(android.R.string.ok), new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                Utils.performCallAction(StreamParty.this, dialActionSet, "History", (Json.Dict) null);
            }
        }).setNegativeButton(AndroidUtil.getResources().getString(android.R.string.cancel), (DialogInterface.OnClickListener) null).create().show();
    }

    protected static ArrayList<String> getHistoryGroupAccounts(HistoryGroup historyGroup) {
        ArrayList<String> arrayList = new ArrayList<>();
        Iterator<CallEvent> it = historyGroup.iterator();
        while (it.hasNext()) {
            String accountName = it.next().getAccountName();
            if (accountName != null && !arrayList.contains(accountName)) {
                arrayList.add(accountName);
            }
        }
        return arrayList;
    }

    public static boolean hasRecordingProtectedInHistory() {
        CallEventQuery callEventQuery = new CallEventQuery();
        callEventQuery.streamKey = StreamQuery.legacyCallHistoryStreamKey();
        callEventQuery.withRecordingProtected = true;
        return Instance.Events.fetch(callEventQuery).events.length > 0;
    }

    public static boolean hasRecordingProtectedByIds(Collection<Long> collection) {
        CallEventQuery callEventQuery = new CallEventQuery();
        callEventQuery.eventIds = (Long[]) collection.toArray(new Long[0]);
        callEventQuery.withRecordingProtected = true;
        return Instance.Events.fetch(callEventQuery).events.length > 0;
    }

    public static boolean hasRecordingProtected(Collection<CallEvent> collection) {
        Iterator<CallEvent> it = collection.iterator();
        while (it.hasNext()) {
            if (it.next().hasRecordingProtected()) {
                return true;
            }
        }
        return false;
    }

    public static List<CallEvent> getCallEvents(Collection<HistoryGroup> collection) {
        ArrayList arrayList = new ArrayList();
        Iterator<HistoryGroup> it = collection.iterator();
        while (it.hasNext()) {
            arrayList.addAll(it.next());
        }
        return arrayList;
    }

    public static void performCallAction(StreamParty streamParty, String str, DialActionSet dialActionSet) {
        if (TextUtils.isEmpty(streamParty.getCurrentTransportUri())) {
            LOG.debug("Can't call empty number");
        } else if (SoftphoneGuiContext.instance().callBackUsingSameAccount.get().booleanValue() && !TextUtils.isEmpty(str)) {
            callUsingSameAccount(str, streamParty, dialActionSet);
        } else {
            Utils.performCallAction(streamParty, dialActionSet, "history", (Json.Dict) null);
        }
    }

    public static BaseHistoryFragment getHistoryFragment() {
        if (getHistorySources().toLowerCase().contains("eventhistory")) {
            return new HistoryFragment();
        }
        return new BroadsoftHistoryFragment();
    }

    public static String getHistorySources() {
        return SoftphoneGuiContext.instance().callLogSources.get();
    }
}
