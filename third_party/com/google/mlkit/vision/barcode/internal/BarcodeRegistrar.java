package com.google.mlkit.vision.barcode.internal;

import com.google.android.gms.internal.mlkit_vision_barcode.zzcc;
import com.google.firebase.components.Component;
import com.google.firebase.components.ComponentContainer;
import com.google.firebase.components.ComponentFactory;
import com.google.firebase.components.ComponentRegistrar;
import com.google.firebase.components.Dependency;
import com.google.mlkit.common.sdkinternal.ExecutorSelector;
import com.google.mlkit.common.sdkinternal.MlKitContext;
import java.util.List;

public class BarcodeRegistrar implements ComponentRegistrar {
    public static final int zza = 0;

    @Override
    public final List getComponents() {
        return zzcc.zzi(Component.builder(zzf.class).add(Dependency.required(MlKitContext.class)).factory(new ComponentFactory() {
            @Override
            public final Object create(ComponentContainer componentContainer) {
                int i = BarcodeRegistrar.zza;
                return new zzf((MlKitContext) componentContainer.get(MlKitContext.class));
            }
        }).build(), Component.builder(zze.class).add(Dependency.required(zzf.class)).add(Dependency.required(ExecutorSelector.class)).factory(new ComponentFactory() {
            @Override
            public final Object create(ComponentContainer componentContainer) {
                return new zze((zzf) componentContainer.get(zzf.class), (ExecutorSelector) componentContainer.get(ExecutorSelector.class));
            }
        }).build());
    }
}
