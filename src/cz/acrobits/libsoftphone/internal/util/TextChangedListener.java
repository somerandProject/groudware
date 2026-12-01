package cz.acrobits.libsoftphone.internal.util;

import android.text.Editable;
import android.text.TextWatcher;

@FunctionalInterface
public interface TextChangedListener extends TextWatcher {
    @Override
    void afterTextChanged(Editable editable);

    @Override
    void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3);

    void onChanged(String str);

    @Override
    void onTextChanged(CharSequence charSequence, int i, int i2, int i3);

    public final class CC {
        public static void $default$beforeTextChanged(TextChangedListener _this, CharSequence charSequence, int i, int i2, int i3) {
        }

        public static void $default$onTextChanged(TextChangedListener _this, CharSequence charSequence, int i, int i2, int i3) {
        }
    }
}
