package com.google.mlkit.vision.segmentation;

import com.google.mlkit.vision.segmentation.internal.SegmenterImpl;
import com.google.mlkit.vision.segmentation.selfie.SelfieSegmenterOptions;

public class Segmentation {
    private Segmentation() {
    }

    public static Segmenter getClient(SelfieSegmenterOptions selfieSegmenterOptions) {
        return SegmenterImpl.newInstance(selfieSegmenterOptions);
    }
}
