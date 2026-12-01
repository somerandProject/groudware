package cz.acrobits.util.systemUIcontroller;

import androidx.fragment.app.FragmentActivity;
import androidx.lifecycle.LifecycleOwner;

public interface SystemUIControlFragment extends LifecycleOwner {
    SystemUIController getSystemUIController();

    FragmentActivity requireActivity();

    public final class CC {
    }
}
