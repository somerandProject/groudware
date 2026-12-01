package cz.acrobits.softphone.chime.mvxview;

import cz.acrobits.common.viewmvx.ViewMvx;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001:\u0001\u0006J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx;", "Lcz/acrobits/common/viewmvx/ViewMvx;", "progressDialog", "", "show", "", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ChimeBaseFragmentViewMvx extends ViewMvx {

    @Metadata(d1 = {"\u0000\n\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\bf\u0018\u00002\u00020\u0001¨\u0006\u0002"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx$Listener;", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
    }

    void progressDialog(boolean show);
}
