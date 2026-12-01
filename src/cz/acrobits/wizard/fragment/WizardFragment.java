package cz.acrobits.wizard.fragment;

import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.TextView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Fragment;
import cz.acrobits.gui.R;

public abstract class WizardFragment extends Fragment {
    protected static final String KEY_IMAGE = "image";
    protected static final String KEY_TEXT = "text";
    protected static final String KEY_TITLE = "title";
    private Listener mListener;
    private boolean mSelected = false;

    public interface Listener {
        void onFragmentFlowFinished(WizardFragment wizardFragment);

        boolean setNextButtonEnabled(boolean z);

        void showClarificationDialog(WizardFragment wizardFragment, String str, boolean z);
    }

    public abstract String getHiveID();

    public abstract boolean onAgree();

    public abstract boolean shouldBeShown();

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        super.onCreateView(layoutInflater, viewGroup, bundle);
        View inflate = layoutInflater.inflate(R.layout.wizard_fragment, viewGroup, false);
        Bundle arguments = getArguments();
        if (arguments != null) {
            TextView textView = (TextView) inflate.findViewById(R.id.title);
            String string = AndroidUtil.getResources().getString(arguments.getInt("title"));
            textView.setText(string);
            textView.setContentDescription(string);
            ((TextView) inflate.findViewById(R.id.text)).setText(arguments.getString("text"));
            ((ImageView) inflate.findViewById(R.id.image)).setImageResource(arguments.getInt("image"));
        }
        return inflate;
    }

    public void onSelected() {
        this.mSelected = true;
    }

    public void onDeselected() {
        this.mSelected = false;
    }

    public String getNextButtonText() {
        return AndroidUtil.getResources().getString(R.string.next);
    }

    public final boolean isSelected() {
        return this.mSelected;
    }

    public final Listener getListener() {
        return this.mListener;
    }

    public final void setListener(Listener listener) {
        this.mListener = listener;
    }
}
