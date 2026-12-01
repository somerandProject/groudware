package cz.acrobits.softphone.chime.fragment;

import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ChimeRecordingsFragment$onCreateView$2 extends FunctionReferenceImpl implements Function1<String, Integer> {
    ChimeRecordingsFragment$onCreateView$2(Object obj) {
        super(1, obj, ChimeRecordingsFragment.class, "getDownloadProgress", "getDownloadProgress(Ljava/lang/String;)I", 0);
    }

    @Override
    public final Integer invoke(String p0) {
        int downloadProgress;
        Intrinsics.checkNotNullParameter(p0, "p0");
        downloadProgress = ((ChimeRecordingsFragment) this.receiver).getDownloadProgress(p0);
        return Integer.valueOf(downloadProgress);
    }
}
