package cz.acrobits.app;

import androidx.exifinterface.media.ExifInterface;
import androidx.fragment.app.FragmentActivity;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u0000*\u0004\b\u0000\u0010\u00012\u00020\u0002J\u000f\u0010\u0003\u001a\u0004\u0018\u00018\u0000H&¢\u0006\u0002\u0010\u0004J%\u0010\u0003\u001a\u0004\u0018\u00018\u00002\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00028\u00000\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0016¢\u0006\u0002\u0010\t¨\u0006\n"}, d2 = {"Lcz/acrobits/app/ClientFragment;", ExifInterface.GPS_DIRECTION_TRUE, "", "getParentInterface", "()Ljava/lang/Object;", "interfaceClass", "Ljava/lang/Class;", "fragment", "Landroidx/fragment/app/Fragment;", "(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ClientFragment<T> {
    T getParentInterface();

    T getParentInterface(Class<T> interfaceClass, androidx.fragment.app.Fragment fragment);

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static <T> T getParentInterface(ClientFragment<T> clientFragment, Class<T> interfaceClass, androidx.fragment.app.Fragment fragment) {
            Intrinsics.checkNotNullParameter(interfaceClass, "interfaceClass");
            Intrinsics.checkNotNullParameter(fragment, "fragment");
            androidx.fragment.app.Fragment parentFragment = fragment.getParentFragment();
            if (parentFragment != null && interfaceClass.isAssignableFrom(parentFragment.getClass())) {
                return interfaceClass.cast(parentFragment);
            }
            FragmentActivity activity = fragment.getActivity();
            if (activity == null || !interfaceClass.isAssignableFrom(activity.getClass())) {
                return null;
            }
            return interfaceClass.cast(activity);
        }
    }
}
