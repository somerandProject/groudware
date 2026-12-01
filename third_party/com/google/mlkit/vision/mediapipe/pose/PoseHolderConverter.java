package com.google.mlkit.vision.mediapipe.pose;

import com.google.android.gms.common.internal.Preconditions;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzek;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzf;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzge;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzgh;
import com.google.android.gms.internal.mlkit_vision_mediapipe.zzjb;
import com.google.mlkit.common.MlKitException;
import com.google.mlkit.vision.mediapipe.Converter;
import java.util.List;

public class PoseHolderConverter implements Converter<PoseHolder> {
    @Override
    public final Object zza(List list) throws MlKitException {
        Preconditions.checkArgument(list.size() == 1, "The output of Pose detection contains more than one packet, which is not expected.");
        try {
            return new PoseHolder(zzek.zzb(zzgh.zzd((zzge) list.get(0))));
        } catch (zzjb e) {
            throw new MlKitException(zzf.zza(e.getMessage()), 13);
        }
    }
}
