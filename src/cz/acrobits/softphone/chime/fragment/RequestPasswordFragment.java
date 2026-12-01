package cz.acrobits.softphone.chime.fragment;

import android.app.Dialog;
import android.content.DialogInterface;
import android.os.Bundle;
import android.view.LayoutInflater;
import androidx.appcompat.app.AlertDialog;
import androidx.fragment.app.DialogFragment;
import com.google.android.material.textfield.TextInputEditText;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.MeetingPasswordBinding;
import cz.acrobits.util.ViewUtil;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u000b2\u00020\u0001:\u0001\u000bB\u0019\u0012\u0012\u0010\u0002\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00050\u0003¢\u0006\u0002\u0010\u0006J\u0012\u0010\u0007\u001a\u00020\b2\b\u0010\t\u001a\u0004\u0018\u00010\nH\u0016R\u001a\u0010\u0002\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00050\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\f"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/RequestPasswordFragment;", "Landroidx/fragment/app/DialogFragment;", "callback", "Lkotlin/Function1;", "", "", "(Lkotlin/jvm/functions/Function1;)V", "onCreateDialog", "Landroid/app/Dialog;", "savedInstanceState", "Landroid/os/Bundle;", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class RequestPasswordFragment extends DialogFragment {
    public static final String TAG = "RequestPasswordFragment";
    private final Function1<String, Unit> callback;

    /* JADX WARN: Multi-variable type inference failed */
    public RequestPasswordFragment(Function1<? super String, Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.callback = callback;
    }

    @Override
    public Dialog onCreateDialog(Bundle savedInstanceState) {
        MeetingPasswordBinding inflate = MeetingPasswordBinding.inflate(LayoutInflater.from(requireContext()));
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.from(requireContext()))");
        final TextInputEditText textInputEditText = inflate.passwordView;
        Intrinsics.checkNotNullExpressionValue(textInputEditText, "meetingPasswordBinding.passwordView");
        AlertDialog create = new AlertDialog.Builder(requireContext()).setTitle(R.string.chime_meeting_required_password).setView(inflate.getRoot()).setPositiveButton(R.string.continue_lbl, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                RequestPasswordFragment.onCreateDialog$lambda$0(RequestPasswordFragment.this, textInputEditText, dialogInterface, i);
            }
        }).setCancelable(false).setNegativeButton(android.R.string.cancel, (DialogInterface.OnClickListener) null).create();
        Intrinsics.checkNotNullExpressionValue(create, "Builder(requireContext()…                .create()");
        ViewUtil.setDialogShowListener(create);
        return create;
    }

    public static final void onCreateDialog$lambda$0(RequestPasswordFragment this$0, TextInputEditText passwordView, DialogInterface dialogInterface, int i) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(passwordView, "$passwordView");
        this$0.callback.invoke(String.valueOf(passwordView.getText()));
    }
}
