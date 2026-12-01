package cz.acrobits.softphone.call.adapter;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import cz.acrobits.actionbutton.Action;
import cz.acrobits.actionbutton.ActionButtonItem;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.imageloader.ImageLoader;
import cz.acrobits.softphone.call.util.ActionButtonStyler;
import cz.acrobits.softphone.call.widget.CallControlButton;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.quickdial.QuickDialStorage;

public class InCallDtmfGridAdapter extends RecyclerView.Adapter<DtmfViewHolder> implements QuickDialStorage.ChangeCallback {
    private final ActionButtonStyler mActionButtonHelper;
    private final SoftphoneGuiContext mGuiContext = SoftphoneGuiContext.instance();
    private final LayoutInflater mInflater;
    private final Listener mListener;

    public interface Listener {
        void onActionClick(Action action);
    }

    public InCallDtmfGridAdapter(LayoutInflater layoutInflater, ImageLoader imageLoader, Listener listener) {
        this.mInflater = layoutInflater;
        this.mActionButtonHelper = new ActionButtonStyler(imageLoader);
        this.mListener = listener;
    }

    @Override
    public DtmfViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new DtmfViewHolder((CallControlButton) this.mInflater.inflate(R.layout.in_call_dtmf_item, viewGroup, false));
    }

    @Override
    public void onBindViewHolder(DtmfViewHolder dtmfViewHolder, int i) {
        final ActionButtonItem item = getItem(i);
        this.mActionButtonHelper.apply(dtmfViewHolder.mCallCallControlButton, item);
        dtmfViewHolder.mCallCallControlButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                InCallDtmfGridAdapter.this.m825xc0c312d9(item, view);
            }
        });
    }

    public void m825xc0c312d9(ActionButtonItem actionButtonItem, View view) {
        Listener listener = this.mListener;
        if (listener != null) {
            listener.onActionClick(actionButtonItem.getAction());
        }
    }

    @Override
    public int getItemCount() {
        return this.mGuiContext.getActionButtonStorage().getItemCount();
    }

    public ActionButtonItem getItem(int i) {
        return this.mGuiContext.getActionButtonStorage().getItem(i);
    }

    @Override
    public void onStorageChanged() {
        notifyDataSetChanged();
    }

    public static class DtmfViewHolder extends RecyclerView.ViewHolder {
        private final CallControlButton mCallCallControlButton;

        public DtmfViewHolder(CallControlButton callControlButton) {
            super(callControlButton);
            this.mCallCallControlButton = callControlButton;
        }
    }
}
