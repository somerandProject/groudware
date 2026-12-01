package com.google.mlkit.vision.segmentation.internal;

import com.google.android.gms.internal.mlkit_vision_segmentation_bundled.zzaw;
import com.google.firebase.components.Component;
import com.google.firebase.components.ComponentContainer;
import com.google.firebase.components.ComponentFactory;
import com.google.firebase.components.ComponentRegistrar;
import com.google.firebase.components.Dependency;
import com.google.mlkit.common.sdkinternal.MlKitContext;
import java.util.List;

public class SegmentationRegistrar implements ComponentRegistrar {
    public static final int zza = 0;

    @Override
    public final List getComponents() {
        return zzaw.zzi(Component.builder(zzd.class).add(Dependency.required(MlKitContext.class)).factory(new ComponentFactory() {
            @Override
            public final Object create(ComponentContainer componentContainer) {
                int i = SegmentationRegistrar.zza;
                return new zzd((MlKitContext) componentContainer.get(MlKitContext.class));
            }
        }).build());
    }
}
