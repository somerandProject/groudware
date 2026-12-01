package cz.acrobits.imageloader.transform;

import com.android.tools.r8.annotations.SynthesizedClass;
import com.bumptech.glide.load.Transformation;
import java.util.List;

public interface Transform<T> {
    List<Transformation<T>> get();

    Transformation[] getArray();

    @SynthesizedClass(kind = "$-CC")
    public final class CC<T> {
        public static Transformation[] $default$getArray(Transform _this) {
            return (Transformation[]) _this.get().toArray(new Transformation[0]);
        }
    }
}
