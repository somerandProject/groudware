package cz.acrobits.softphone.app;

import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.fragment.app.DialogFragment;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.tracking.firebase.FirebaseTracking;

public class FirebaseTestingEventFragment extends DialogFragment {
    private final FirebaseTracking firebaseTracking = new FirebaseTracking();
    Button mBtn;
    LinearLayout mContainer;
    TextView mLabelDisabled;
    TextView mLabelEnabled;

    public static FirebaseTestingEventFragment newInstance() {
        FirebaseTestingEventFragment firebaseTestingEventFragment = new FirebaseTestingEventFragment();
        firebaseTestingEventFragment.setArguments(new Bundle());
        return firebaseTestingEventFragment;
    }

    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        View inflate = layoutInflater.inflate(R.layout.firebase_testing_event_fragment, viewGroup, false);
        getDialog().getWindow().requestFeature(1);
        this.mBtn = (Button) inflate.findViewById(R.id.firebase_testing_event_btn);
        this.mLabelEnabled = (TextView) inflate.findViewById(R.id.firebase_testing_event_enabled_lbl);
        this.mLabelDisabled = (TextView) inflate.findViewById(R.id.firebase_testing_event_disabled_lbl);
        this.mContainer = (LinearLayout) inflate.findViewById(R.id.firebase_testing_event_container);
        if (this.firebaseTracking.isFirebaseEnabled()) {
            analyticsEnabled();
        } else {
            analyticsDisabled();
        }
        return inflate;
    }

    private void analyticsEnabled() {
        this.mBtn.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                FirebaseTestingEventFragment.this.m745x887b7c08(view);
            }
        });
        this.mLabelDisabled.setVisibility(8);
    }

    public void m745x887b7c08(View view) {
        raiseEvent();
    }

    private void analyticsDisabled() {
        this.mLabelEnabled.setVisibility(8);
        this.mContainer.setVisibility(8);
    }

    private void raiseEvent() {
        this.firebaseTracking.raiseTestingEvent();
    }
}
