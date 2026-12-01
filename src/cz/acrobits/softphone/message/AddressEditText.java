package cz.acrobits.softphone.message;

import android.content.Context;
import android.util.AttributeSet;
import android.view.KeyEvent;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import android.view.inputmethod.InputConnectionWrapper;
import androidx.appcompat.widget.AppCompatEditText;

public class AddressEditText extends AppCompatEditText {
    private OnSoftKeyListener mOnSoftKeyListener;

    public interface OnSoftKeyListener {
        void onKeyPressed(KeyEvent keyEvent);
    }

    public AddressEditText(Context context) {
        super(context);
    }

    public AddressEditText(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public AddressEditText(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }

    public void setOnSoftKeyListener(OnSoftKeyListener onSoftKeyListener) {
        this.mOnSoftKeyListener = onSoftKeyListener;
    }

    @Override
    public InputConnection onCreateInputConnection(EditorInfo editorInfo) {
        return new AddressInputConnection(super.onCreateInputConnection(editorInfo), true);
    }

    class AddressInputConnection extends InputConnectionWrapper {
        AddressInputConnection(InputConnection inputConnection, boolean z) {
            super(inputConnection, z);
        }

        @Override
        public boolean sendKeyEvent(KeyEvent keyEvent) {
            if (AddressEditText.this.mOnSoftKeyListener != null) {
                AddressEditText.this.mOnSoftKeyListener.onKeyPressed(keyEvent);
            }
            return super.sendKeyEvent(keyEvent);
        }

        @Override
        public boolean deleteSurroundingText(int i, int i2) {
            return super.deleteSurroundingText(i, i2);
        }
    }
}
