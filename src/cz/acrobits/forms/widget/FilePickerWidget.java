package cz.acrobits.forms.widget;

import android.net.Uri;
import android.view.View;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContracts;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.commons.util.CollectionUtil;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.filestorage.FileUtil;
import cz.acrobits.util.Types;
import cz.acrobits.util.ViewUtil;
import java.io.File;

public class FilePickerWidget extends Widget {
    private static final Log LOG = Widget.createLog((Class<?>) FilePickerWidget.class);
    private ActivityResultLauncher<String> mFilePickerLauncher;
    private TextView mFilename;
    private final String mType;

    public static class Attributes extends Widget.Attributes {
        public static final String TYPE = "type";
    }

    public FilePickerWidget(Json.Dict dict) {
        super(dict);
        this.mType = (String) CollectionUtil.coalesce(dict == null ? null : Types.getString(dict.get("type")), "*/*");
        bindListener(new Widget.OnValueChangedListener() {
            @Override
            public boolean onBeforeValueChanged(Object obj, Object obj2) {
                return Widget.OnValueChangedListener.CC.$default$onBeforeValueChanged(this, obj, obj2);
            }

            @Override
            public void onValueChanged(Object obj) {
                FilePickerWidget.this.showFileName((Uri) obj);
            }
        });
    }

    @Override
    protected View createView(Activity activity) {
        if (this.mTitle == null) {
            return null;
        }
        LinearLayout linearLayout = new LinearLayout(activity);
        linearLayout.setOrientation(1);
        TextView textView = (TextView) createTitleView(activity);
        textView.setText(this.mTitle);
        textView.setPadding(textView.getPaddingLeft(), textView.getPaddingTop(), textView.getPaddingRight(), 0);
        linearLayout.addView(textView, new LinearLayout.LayoutParams(-2, -2));
        this.mFilename = ViewUtil.API.createTextView(activity, R.attr.settingsSelectStyle);
        showFileName((Uri) getValue());
        linearLayout.addView(this.mFilename);
        if (this.mDescription != null) {
            TextView textView2 = (TextView) createDescriptionView(activity);
            textView2.setText(this.mDescription);
            linearLayout.addView(textView2);
            textView2.setEnabled(false);
        }
        linearLayout.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                FilePickerWidget.this.m474lambda$createView$0$czacrobitsformswidgetFilePickerWidget(view);
            }
        });
        this.mFilePickerLauncher = activity.registerForActivityResult(new ActivityResultContracts.GetContent(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                FilePickerWidget.this.onFileSelected((Uri) obj);
            }
        });
        return linearLayout;
    }

    public void m474lambda$createView$0$czacrobitsformswidgetFilePickerWidget(View view) {
        this.mFilePickerLauncher.launch(this.mType);
    }

    public void showFileName(File file) {
        String string;
        TextView textView = this.mFilename;
        if (file != null) {
            string = file.getName();
        } else {
            string = AndroidUtil.getResources().getString(R.string.no_file);
        }
        textView.setText(string);
    }

    public void showFileName(Uri uri) {
        String string;
        TextView textView = this.mFilename;
        if (uri != null) {
            string = FileUtil.getFileNameFromUri(AndroidUtil.getContext(), uri);
        } else {
            string = AndroidUtil.getResources().getString(R.string.no_file);
        }
        textView.setText(string);
    }

    public void onFileSelected(Uri uri) {
        if (uri == null) {
            return;
        }
        valueChanged(uri);
    }
}
