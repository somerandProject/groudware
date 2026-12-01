package cz.acrobits.browser;

import android.net.Uri;
import android.webkit.ValueCallback;
import android.webkit.WebChromeClient;
import cz.acrobits.softphone.message.mvxview.MessageDetailMvx;
import cz.acrobits.util.FileChooser;
import cz.acrobits.util.MIMEUtil;
import java.util.ArrayList;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J,\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0012\u0010\u0007\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\n0\t0\b2\u0006\u0010\u000b\u001a\u00020\fH\u0007¨\u0006\r"}, d2 = {"Lcz/acrobits/browser/FileChooserWebViewAdapter;", "", "()V", "launchFileChooserForWebView", "", "fileChooser", "Lcz/acrobits/util/FileChooser;", "filePathCallback", "Landroid/webkit/ValueCallback;", "", "Landroid/net/Uri;", "fileChooserParams", "Landroid/webkit/WebChromeClient$FileChooserParams;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class FileChooserWebViewAdapter {
    public static final FileChooserWebViewAdapter INSTANCE = new FileChooserWebViewAdapter();

    private FileChooserWebViewAdapter() {
    }

    @JvmStatic
    public static final void launchFileChooserForWebView(FileChooser fileChooser, final ValueCallback<Uri[]> filePathCallback, WebChromeClient.FileChooserParams fileChooserParams) {
        Intrinsics.checkNotNullParameter(fileChooser, "fileChooser");
        Intrinsics.checkNotNullParameter(filePathCallback, "filePathCallback");
        Intrinsics.checkNotNullParameter(fileChooserParams, "fileChooserParams");
        ArrayList arrayList = new ArrayList();
        String[] acceptTypes = fileChooserParams.getAcceptTypes();
        Intrinsics.checkNotNullExpressionValue(acceptTypes, "fileChooserParams.acceptTypes");
        boolean z = false;
        for (String acceptType : acceptTypes) {
            Intrinsics.checkNotNullExpressionValue(acceptType, "acceptType");
            if (MIMEUtil.isValidMimeType(acceptType)) {
                if (StringsKt.contains$default((CharSequence) acceptType, (CharSequence) MessageDetailMvx.MENU_TYPE_IMAGE, false, 2, (Object) null)) {
                    z = true;
                }
                arrayList.add(new FileChooser.ChooseFileOption.MimeType(acceptType));
            }
        }
        if (arrayList.isEmpty()) {
            arrayList.add(new FileChooser.ChooseFileOption.MimeType("*/*"));
            z = true;
        }
        if (z) {
            arrayList.add(0, FileChooser.ChooseFileOption.TakePhoto.INSTANCE);
        }
        fileChooser.chooseFile(new FileChooser.ChooseFileOptions(arrayList, fileChooserParams.getMode() == 1, fileChooserParams.getTitle() != null ? String.valueOf(fileChooserParams.getTitle()) : "Select file"), new Function1<FileChooser.Result, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override
            public Unit invoke(FileChooser.Result result) {
                invoke2(result);
                return Unit.INSTANCE;
            }

            /* JADX WARN: Multi-variable type inference failed */
            public final void invoke2(FileChooser.Result result) {
                if (result instanceof FileChooser.Result.Error) {
                    filePathCallback.onReceiveValue(new Uri[0]);
                    return;
                }
                if (result instanceof FileChooser.Result.Success.Single) {
                    filePathCallback.onReceiveValue(new Uri[]{((FileChooser.Result.Success.Single) result).getUri()});
                } else if (result instanceof FileChooser.Result.Success.Multiple) {
                    filePathCallback.onReceiveValue(((FileChooser.Result.Success.Multiple) result).getUris().toArray(new Uri[0]));
                } else {
                    filePathCallback.onReceiveValue(new Uri[0]);
                }
            }
        });
    }
}
