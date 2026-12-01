package com.google.mlkit.vision.mediapipe.segmentation;

import com.google.android.gms.common.internal.Preconditions;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzge;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzgh;
import com.google.mlkit.common.MlKitException;
import com.google.mlkit.vision.mediapipe.Converter;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.List;

public class SegmentationMaskConverter implements Converter<SegmentationMaskHolder> {
    @Override
    public final Object zza(List list) throws MlKitException {
        Preconditions.checkArgument(list.size() == 1, "The output of Segmentation contains more than one packet, which is not expected.");
        zzge zzgeVar = (zzge) list.get(0);
        int zzb = zzgh.zzb(zzgeVar);
        int zza = zzgh.zza(zzgeVar);
        ByteBuffer order = ByteBuffer.allocateDirect(zzb * zza * 4).order(ByteOrder.nativeOrder());
        zzgh.zzc(zzgeVar, order);
        return new SegmentationMaskHolder(order, zzb, zza);
    }
}
