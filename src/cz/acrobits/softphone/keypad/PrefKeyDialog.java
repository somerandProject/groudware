package cz.acrobits.softphone.keypad;

import android.content.Context;
import android.text.Editable;
import android.view.View;
import android.view.ViewGroup;
import androidx.appcompat.app.AlertDialog;
import com.google.android.material.textfield.TextInputEditText;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.Preferences;
import cz.acrobits.libsoftphone.Preferences.Key;
import cz.acrobits.libsoftphone.account.AccountXml;
import cz.acrobits.libsoftphone.internal.util.TextChangedListener;
import cz.acrobits.libsoftphone.mergeable.MergeableNodeAttributes;
import cz.acrobits.util.Types;
import java.util.Objects;

public class PrefKeyDialog extends AlertDialog implements View.OnClickListener {
    private final AccountXml mAccount;
    private final TextInputEditText mKey;
    private final TextInputEditText mValue;

    public PrefKeyDialog(Context context, String str) {
        super(context);
        if (str == null) {
            this.mAccount = null;
        } else {
            this.mAccount = Instance.Registration.getAccount(str).m531clone();
        }
        View inflate = getLayoutInflater().inflate(R.layout.prefkey_dialog, (ViewGroup) null);
        setView(inflate);
        setCancelable(true);
        inflate.findViewById(R.id.get).setOnClickListener(this);
        inflate.findViewById(R.id.set).setOnClickListener(this);
        this.mKey = (TextInputEditText) inflate.findViewById(R.id.key);
        TextInputEditText textInputEditText = (TextInputEditText) inflate.findViewById(R.id.value);
        this.mValue = textInputEditText;
        textInputEditText.addTextChangedListener(new TextChangedListener() {
            @Override
            public void afterTextChanged(Editable editable) {
                onChanged(r1 == null ? "" : editable.toString());
            }

            @Override
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                TextChangedListener.CC.$default$beforeTextChanged(this, charSequence, i, i2, i3);
            }

            @Override
            public final void onChanged(String str2) {
                PrefKeyDialog.this.m1037lambda$new$0$czacrobitssoftphonekeypadPrefKeyDialog(str2);
            }

            @Override
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                TextChangedListener.CC.$default$onTextChanged(this, charSequence, i, i2, i3);
            }
        });
        if (str == null) {
            setTitle(R.string.prefkey);
        } else {
            setTitle(AndroidUtil.getResources().getString(R.string.prefkey_account, str));
        }
    }

    public void m1037lambda$new$0$czacrobitssoftphonekeypadPrefKeyDialog(String str) {
        this.mValue.setError(null);
    }

    @Override
    public void onClick(View view) {
        int id = view.getId();
        String obj = this.mKey.getText().toString();
        if (id == R.id.get) {
            AccountXml accountXml = this.mAccount;
            if (accountXml == null) {
                if (!Instance.preferences.keyExists(obj)) {
                    this.mValue.setText((CharSequence) null);
                    return;
                }
                TextInputEditText textInputEditText = this.mValue;
                Preferences preferences = Instance.preferences;
                Objects.requireNonNull(preferences);
                textInputEditText.setText(Types.toString(preferences.new Key(obj).get()));
                return;
            }
            this.mValue.setText(accountXml.getString(obj));
            return;
        }
        if (id == R.id.set) {
            String obj2 = this.mValue.getText().toString();
            AccountXml accountXml2 = this.mAccount;
            if (accountXml2 == null) {
                Preferences preferences2 = Instance.preferences;
                Objects.requireNonNull(preferences2);
                Preferences.Key key = preferences2.new Key(obj);
                try {
                    Object convertTo = Types.convertTo(obj2, key.get().getClass());
                    if (convertTo == null) {
                        this.mValue.setError(AndroidUtil.getResources().getString(R.string.invalid_value));
                    } else {
                        key.set(convertTo);
                    }
                    return;
                } catch (Exception e) {
                    this.mValue.setError(e.toString());
                    return;
                }
            }
            accountXml2.mergeValue(obj, obj2, MergeableNodeAttributes.gui());
        }
    }

    @Override
    protected void onStop() {
        AccountXml accountXml = this.mAccount;
        if (accountXml != null) {
            Instance.Registration.saveAccount(accountXml);
        }
        super.onStop();
    }
}
