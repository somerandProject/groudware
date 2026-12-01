package cz.acrobits.softphone.media;

import androidx.fragment.app.FragmentActivity;

public interface MediaProvider {
    MediaProviderInterface getInterface();

    FragmentActivity requireActivity();

    public final class CC {
        public static MediaProviderInterface $default$getInterface(MediaProvider _this) {
            return (MediaProviderInterface) _this.requireActivity();
        }
    }
}
