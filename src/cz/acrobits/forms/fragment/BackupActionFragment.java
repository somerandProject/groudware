package cz.acrobits.forms.fragment;

import android.content.Context;
import android.content.DialogInterface;
import android.net.Uri;
import android.os.Bundle;
import android.text.SpannableString;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.AdapterView;
import android.widget.ArrayAdapter;
import android.widget.ListAdapter;
import android.widget.ListView;
import android.widget.TextView;
import android.widget.Toast;
import androidx.appcompat.app.AlertDialog;
import com.google.android.material.bottomsheet.BottomSheetDialogFragment;
import cz.acrobits.app.Application;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.TextUtil;
import cz.acrobits.util.Util;
import cz.acrobits.util.ViewUtil;
import java.io.File;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

public class BackupActionFragment extends BottomSheetDialogFragment {
    public static final int ACTION_CANCEL = 3;
    public static final int ACTION_DELETE = 2;
    public static final int ACTION_RESTORE = 1;
    public static final int ACTION_SHARE = 0;
    public static final String MIME_TYPE = "text/plain";
    private WidgetRefreshListener mWidgetRefreshListener;

    public interface WidgetRefreshListener {
        void refreshOnDelete(boolean z);
    }

    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setStyle(0, R.style.HistoryBackupBottomSheetDialogTheme);
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        ListView listView = new ListView(getActivity());
        listView.setBackgroundColor(Theme.getColor("@toolbar_background").intValue());
        listView.setDividerHeight(0);
        listView.setAdapter((ListAdapter) getAdapter());
        listView.setOnItemClickListener(new AdapterView.OnItemClickListener() {
            @Override
            public final void onItemClick(AdapterView adapterView, View view, int i, long j) {
                BackupActionFragment.this.m466x2bd23ffa(adapterView, view, i, j);
            }
        });
        return listView;
    }

    public void m466x2bd23ffa(AdapterView adapterView, View view, int i, long j) {
        onItemClick(adapterView, view, i, j);
        dismiss();
    }

    private BackupActionItemAdapter getAdapter() {
        List<String> strings = TextUtil.getStrings(Integer.valueOf(R.string.share), Integer.valueOf(R.string.restore), Integer.valueOf(R.string.delete), Integer.valueOf(R.string.cancel));
        ArrayList arrayList = new ArrayList();
        Iterator<String> it = strings.iterator();
        while (it.hasNext()) {
            arrayList.add(Util.getFontSpannableString(it.next()));
        }
        return new BackupActionItemAdapter(getActivity(), arrayList);
    }

    private void onItemClick(AdapterView<?> adapterView, View view, int i, long j) {
        File file = new File(GuiContext.instance().getEventHistoryBackupFilePath());
        if (i == 0) {
            Uri saveToCache = FileStorageManager.getInstance().saveToCache(file, file.getName());
            if (saveToCache != null) {
                Util.shareFile(requireActivity(), new Util.ShareFileRequest.Builder().setUri(saveToCache).setTitle(getString(R.string.share_event_history)).setMimeType("text/plain").setSubject(getString(R.string.event_history_backup)).build());
                return;
            }
            return;
        }
        if (i != 1) {
            if (i != 2) {
                return;
            }
            boolean delete = file.delete();
            WidgetRefreshListener widgetRefreshListener = this.mWidgetRefreshListener;
            if (widgetRefreshListener != null) {
                widgetRefreshListener.refreshOnDelete(delete);
                return;
            }
            return;
        }
        if (GuiContext.instance().restoreEventHistory()) {
            AlertDialog.Builder builder = new AlertDialog.Builder(getActivity());
            builder.setTitle(R.string.success);
            builder.setPositiveButton(android.R.string.ok, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i2) {
                    BackupActionFragment.lambda$onItemClick$1(dialogInterface, i2);
                }
            });
            builder.setMessage(R.string.backup_restored_msg);
            AlertDialog create = builder.create();
            create.setCancelable(false);
            ViewUtil.setDialogShowListener(create);
            create.show();
            return;
        }
        Toast.makeText(getContext(), R.string.unable_to_restore_history, 1).show();
    }

    static void lambda$onItemClick$1(DialogInterface dialogInterface, int i) {
        dialogInterface.dismiss();
        Application.terminate(new Application.TerminationIntent.Exit());
    }

    public void setWidgetRefreshListener(WidgetRefreshListener widgetRefreshListener) {
        this.mWidgetRefreshListener = widgetRefreshListener;
    }

    class BackupActionItemAdapter extends ArrayAdapter<SpannableString> {
        private Context mContext;

        public BackupActionItemAdapter(Context context, List<SpannableString> list) {
            super(context, R.layout.history_backup_action_item, list);
            this.mContext = context;
        }

        @Override
        public View getDropDownView(int i, View view, ViewGroup viewGroup) {
            ViewHolder viewHolder;
            if (view == null) {
                view = LayoutInflater.from(this.mContext).inflate(R.layout.history_backup_action_item, (ViewGroup) null);
                viewHolder = new ViewHolder();
                viewHolder.mItemView = (TextView) view.findViewById(R.id.item_view);
                view.setTag(viewHolder);
            } else {
                viewHolder = (ViewHolder) view.getTag();
            }
            viewHolder.mItemView.setText(getItem(i));
            return view;
        }

        @Override
        public View getView(int i, View view, ViewGroup viewGroup) {
            return getDropDownView(i, view, viewGroup);
        }

        class ViewHolder {
            TextView mItemView;

            ViewHolder() {
            }
        }
    }
}
