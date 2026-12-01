package com.google.mlkit.vision.segmentation;

import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.OnLifecycleEvent;
import com.google.android.gms.tasks.Task;
import com.google.android.odml.image.MlImage;
import com.google.mlkit.vision.common.InputImage;
import com.google.mlkit.vision.interfaces.Detector;

public interface Segmenter extends Detector<SegmentationMask> {
    @Override
    @OnLifecycleEvent(Lifecycle.Event.ON_DESTROY)
    void close();

    Task<SegmentationMask> process(MlImage mlImage);

    Task<SegmentationMask> process(InputImage inputImage);
}
