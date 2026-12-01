package cz.acrobits.softphone.chime.interfaces;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0000\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H\u0016¨\u0006\u0004"}, d2 = {"Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;", "", "onCancelClicked", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface OnCancelListener {

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static boolean onCancelClicked(OnCancelListener onCancelListener) {
            return false;
        }
    }

    boolean onCancelClicked();
}
