package cz.acrobits.softphone.chime.fragment;

import cz.acrobits.softphone.chime.data.DownloadState;
import kotlin.Metadata;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ChimeRecordingsFragment$onCreateView$1 extends FunctionReferenceImpl implements Function2<String, String, DownloadState> {
    ChimeRecordingsFragment$onCreateView$1(Object obj) {
        super(2, obj, ChimeRecordingsFragment.class, "getDownloadState", "getDownloadState(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/DownloadState;", 0);
    }

    @Override
    public final DownloadState invoke(String p0, String p1) {
        DownloadState downloadState;
        Intrinsics.checkNotNullParameter(p0, "p0");
        Intrinsics.checkNotNullParameter(p1, "p1");
        downloadState = ((ChimeRecordingsFragment) this.receiver).getDownloadState(p0, p1);
        return downloadState;
    }
}
