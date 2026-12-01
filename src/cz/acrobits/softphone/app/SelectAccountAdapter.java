package cz.acrobits.softphone.app;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.BaseAdapter;
import android.widget.ImageView;
import android.widget.TextView;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.util.AccountUtil;
import j$.util.Optional;
import j$.util.function.Consumer;
import java.util.Objects;

public class SelectAccountAdapter extends BaseAdapter {
    private final String[] mAccountIds;
    private final LayoutInflater mLayoutInflater;
    private final String mSelectedAccountId;

    @Override
    public Object getItem(int i) {
        return null;
    }

    @Override
    public long getItemId(int i) {
        return 0L;
    }

    public SelectAccountAdapter(LayoutInflater layoutInflater, String[] strArr, String str) {
        this.mAccountIds = strArr;
        this.mLayoutInflater = layoutInflater;
        this.mSelectedAccountId = str;
    }

    @Override
    public int getCount() {
        return this.mAccountIds.length;
    }

    @Override
    public View getView(int i, View view, ViewGroup viewGroup) {
        if (view == null) {
            view = this.mLayoutInflater.inflate(R.layout.select_account_item, viewGroup, false);
        }
        String str = this.mAccountIds[i];
        final TextView textView = (TextView) view.findViewById(R.id.txt_account_name);
        Optional<String> accountName = AccountUtil.getAccountName(str);
        Objects.requireNonNull(textView);
        accountName.ifPresent(new Consumer() {
            @Override
            public final void accept(Object obj) {
                textView.setText((String) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
        String str2 = this.mSelectedAccountId;
        boolean z = str2 != null && str2.equals(str);
        ImageView imageView = (ImageView) view.findViewById(R.id.selected_checkmark);
        if (z) {
            imageView.setVisibility(0);
        } else {
            imageView.setVisibility(8);
        }
        view.findViewById(R.id.bottom_divider).setVisibility(getCount() - 1 == i ? 8 : 0);
        return view;
    }
}
