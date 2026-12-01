package cz.acrobits.softphone.chime.fragment;

import android.app.Dialog;
import android.content.Context;
import android.content.res.AssetManager;
import android.os.Bundle;
import androidx.fragment.app.DialogFragment;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.widget.MappingSelectDialog;
import cz.acrobits.widget.StringMappingItem;
import java.io.BufferedReader;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.Reader;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.io.CloseableKt;
import kotlin.io.TextStreamsKt;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.Charsets;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u00132\u00020\u0001:\u0001\u0013B'\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0018\u0010\u0004\u001a\u0014\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\u0007J\u0006\u0010\r\u001a\u00020\u0003J\u0006\u0010\u000e\u001a\u00020\u0003J\u0012\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0012H\u0016R\u000e\u0010\b\u001a\u00020\tX\u0082\u000e¢\u0006\u0002\n\u0000R \u0010\u0004\u001a\u0014\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u00060\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\n\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00030\f0\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0014"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;", "Landroidx/fragment/app/DialogFragment;", "mediaRegion", "", "callback", "Lkotlin/Function2;", "", "(Ljava/lang/String;Lkotlin/jvm/functions/Function2;)V", "activePosition", "", "dataList", "", "Lcz/acrobits/widget/StringMappingItem;", "getRegionName", "getRegionValue", "onCreateDialog", "Landroid/app/Dialog;", "savedInstanceState", "Landroid/os/Bundle;", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class RegionPickerFragment extends DialogFragment {
    public static final String TAG = "RegionPickerFragment";
    private int activePosition;
    private final Function2<String, String, Unit> callback;
    private final List<StringMappingItem<String>> dataList;
    private final String mediaRegion;

    /* JADX WARN: Multi-variable type inference failed */
    public RegionPickerFragment(String mediaRegion, Function2<? super String, ? super String, Unit> callback) {
        InputStream open;
        Json.Dict parse;
        Json json;
        Json.Array asArray;
        Intrinsics.checkNotNullParameter(mediaRegion, "mediaRegion");
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.mediaRegion = mediaRegion;
        this.callback = callback;
        this.dataList = new ArrayList();
        AssetManager assets = AndroidUtil.getContext().getAssets();
        if (assets == null || (open = assets.open("chime_regions.json")) == null) {
            return;
        }
        Reader inputStreamReader = new InputStreamReader(open, Charsets.UTF_8);
        BufferedReader bufferedReader = inputStreamReader instanceof BufferedReader ? (BufferedReader) inputStreamReader : new BufferedReader(inputStreamReader, 8192);
        try {
            String readText = TextStreamsKt.readText(bufferedReader);
            CloseableKt.closeFinally(bufferedReader, null);
            if (readText == null || (parse = Json.Dict.parse(readText)) == null || (json = (Json) parse.get((Object) "regions")) == null || (asArray = json.asArray()) == null) {
                return;
            }
            int i = 0;
            for (Json json2 : asArray) {
                int i2 = i + 1;
                if (i < 0) {
                    CollectionsKt.throwIndexOverflow();
                }
                Json.Dict asDict = json2.asDict();
                if (asDict != null) {
                    Json json3 = (Json) asDict.get((Object) "value");
                    String asString = json3 != null ? json3.asString() : null;
                    Intrinsics.checkNotNull(asString);
                    List<StringMappingItem<String>> list = this.dataList;
                    Json json4 = (Json) asDict.get((Object) "name");
                    String asString2 = json4 != null ? json4.asString() : null;
                    Intrinsics.checkNotNull(asString2);
                    list.add(new StringMappingItem<>(asString2, asString));
                    if (Intrinsics.areEqual(asString, this.mediaRegion)) {
                        this.activePosition = i;
                    }
                }
                i = i2;
            }
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                CloseableKt.closeFinally(bufferedReader, th);
                throw th2;
            }
        }
    }

    @Override
    public Dialog onCreateDialog(Bundle savedInstanceState) {
        Context requireContext = requireContext();
        Intrinsics.checkNotNullExpressionValue(requireContext, "requireContext()");
        List<StringMappingItem<String>> list = this.dataList;
        Dialog dialog = new MappingSelectDialog(requireContext, list, list.get(this.activePosition), R.string.chime_meeting_host_regions, new MappingSelectDialog.OnOptionSelected() {
            @Override
            public final void onOptionSelected(StringMappingItem stringMappingItem) {
                RegionPickerFragment.onCreateDialog$lambda$3(RegionPickerFragment.this, stringMappingItem);
            }
        }).getDialog();
        Intrinsics.checkNotNullExpressionValue(dialog, "dialog.dialog");
        return dialog;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final void onCreateDialog$lambda$3(RegionPickerFragment this$0, StringMappingItem stringMappingItem) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Function2<String, String, Unit> function2 = this$0.callback;
        String name = stringMappingItem.getName();
        Intrinsics.checkNotNullExpressionValue(name, "data.name");
        Object value = stringMappingItem.getValue();
        Intrinsics.checkNotNullExpressionValue(value, "data.value");
        function2.invoke(name, value);
    }

    public final String getRegionName() {
        String name = this.dataList.get(this.activePosition).getName();
        Intrinsics.checkNotNullExpressionValue(name, "dataList[activePosition].name");
        return name;
    }

    public final String getRegionValue() {
        String value = this.dataList.get(this.activePosition).getValue();
        Intrinsics.checkNotNullExpressionValue(value, "dataList[activePosition].value");
        return value;
    }
}
