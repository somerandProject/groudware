package cz.acrobits.softphone.call.dialog;

import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.AdapterView;
import android.widget.ListAdapter;
import android.widget.ListView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.call.adapter.CallActionItemAdapter;

public abstract class CallActionDialogFragment extends BaseDialogFragment {
    protected abstract CallActionItemAdapter getAdapter();

    protected abstract void onItemClick(AdapterView<?> adapterView, View view, int i, long j);

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        ListView listView = new ListView(getActivity());
        listView.setBackgroundColor(getViewBgColor());
        listView.setDividerHeight(0);
        listView.setAdapter((ListAdapter) getAdapter());
        listView.setOnItemClickListener(new AdapterView.OnItemClickListener() {
            @Override
            public final void onItemClick(AdapterView adapterView, View view, int i, long j) {
                CallActionDialogFragment.this.m827xf6e55ed8(adapterView, view, i, j);
            }
        });
        return listView;
    }

    public void m827xf6e55ed8(AdapterView adapterView, View view, int i, long j) {
        onItemClick(adapterView, view, i, j);
        dismiss();
    }

    protected int getViewBgColor() {
        return AndroidUtil.getColor(R.color.call_info_screen_bg);
    }
}
