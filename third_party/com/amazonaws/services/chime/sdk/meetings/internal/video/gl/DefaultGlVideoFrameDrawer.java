package com.amazonaws.services.chime.sdk.meetings.internal.video.gl;

import android.graphics.Matrix;
import android.opengl.GLES20;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer.VideoFrameBuffer;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer.VideoFrameI420Buffer;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer.VideoFrameRGBABuffer;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer.VideoFrameTextureBuffer;
import com.google.firebase.messaging.Constants;
import com.xodee.client.video.YuvUtil;
import java.nio.Buffer;
import java.nio.ByteBuffer;
import java.security.InvalidParameterException;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.TypeCastException;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000N\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0014\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\f\n\u0002\u0010\u0015\n\u0002\b\u0007\u0018\u0000 +2\u00020\u0001:\u0003+,-B\u0005¢\u0006\u0002\u0010\u0002J\"\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\b2\u0006\u0010\u0017\u001a\u00020\b2\b\u0010\f\u001a\u0004\u0018\u00010\rH\u0002J:\u0010\u0018\u001a\u00020\u00152\u0006\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\b2\u0006\u0010\u001c\u001a\u00020\b2\u0006\u0010\u001d\u001a\u00020\b2\u0006\u0010\u001e\u001a\u00020\b2\b\u0010\u001f\u001a\u0004\u0018\u00010\rH\u0016J:\u0010 \u001a\u00020\u00152\u0006\u0010!\u001a\u00020\b2\b\u0010\"\u001a\u0004\u0018\u00010\n2\u0006\u0010\u001b\u001a\u00020\b2\u0006\u0010\u001c\u001a\u00020\b2\u0006\u0010\u001d\u001a\u00020\b2\u0006\u0010\u001e\u001a\u00020\bH\u0002J:\u0010#\u001a\u00020\u00152\u0006\u0010$\u001a\u00020\b2\b\u0010\"\u001a\u0004\u0018\u00010\n2\u0006\u0010\u001b\u001a\u00020\b2\u0006\u0010\u001c\u001a\u00020\b2\u0006\u0010\u001d\u001a\u00020\b2\u0006\u0010\u001e\u001a\u00020\bH\u0002J<\u0010%\u001a\u00020\u00152\b\u0010&\u001a\u0004\u0018\u00010'2\b\u0010\"\u001a\u0004\u0018\u00010\n2\u0006\u0010\u001b\u001a\u00020\b2\u0006\u0010\u001c\u001a\u00020\b2\u0006\u0010\u001d\u001a\u00020\b2\u0006\u0010\u001e\u001a\u00020\bH\u0002J\u001a\u0010(\u001a\u00020\u00152\u0006\u0010)\u001a\u00020\u00042\b\u0010\"\u001a\u0004\u0018\u00010\nH\u0002J\b\u0010*\u001a\u00020\u0015H\u0016R\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u000f\u001a\u0004\u0018\u00010\u0010X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006."}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlVideoFrameDrawer;", "()V", "currentShaderType", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;", "i420Uploader", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;", "program", "", "renderDestinationPoints", "", "renderHeight", "renderMatrix", "Landroid/graphics/Matrix;", "renderWidth", "rgbaUploader", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;", "textureCoordinateLocation", "textureMatrixLocation", "vertexPositionLocation", "calculateTransformedRenderSize", "", "frameWidth", "frameHeight", "drawFrame", "frame", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;", "viewportX", "viewportY", "viewportWidth", "viewportHeight", "additionalRenderMatrix", "drawTexture2d", "textureId", "texMatrix", "drawTextureOes", "oesTextureId", "drawYuv", "yuvTextures", "", "prepareShader", "shaderType", "release", "Companion", "I420BufferTextureUploader", "RGBABufferTextureUploader", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultGlVideoFrameDrawer implements GlVideoFrameDrawer {
    private Companion.ShaderType currentShaderType;
    private int renderHeight;
    private int renderWidth;
    private int textureCoordinateLocation;
    private int textureMatrixLocation;
    private int vertexPositionLocation;
    private static final float[] srcPoints = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 1.0f};
    private static final String INPUT_VERTEX_COORDINATE_NAME = INPUT_VERTEX_COORDINATE_NAME;
    private static final String INPUT_VERTEX_COORDINATE_NAME = INPUT_VERTEX_COORDINATE_NAME;
    private static final String INPUT_TEXTURE_COORDINATE_NAME = INPUT_TEXTURE_COORDINATE_NAME;
    private static final String INPUT_TEXTURE_COORDINATE_NAME = INPUT_TEXTURE_COORDINATE_NAME;
    private static final String TEXTURE_MATRIX_NAME = TEXTURE_MATRIX_NAME;
    private static final String TEXTURE_MATRIX_NAME = TEXTURE_MATRIX_NAME;
    private static final String VERTEX_SHADER = VERTEX_SHADER;
    private static final String VERTEX_SHADER = VERTEX_SHADER;
    private static final String INPUT_TEXTURE_NAME = INPUT_TEXTURE_NAME;
    private static final String INPUT_TEXTURE_NAME = INPUT_TEXTURE_NAME;
    private static final String FRAGMENT_SHADER_OES = FRAGMENT_SHADER_OES;
    private static final String FRAGMENT_SHADER_OES = FRAGMENT_SHADER_OES;
    private static final String FRAGMENT_SHADER_RGB = FRAGMENT_SHADER_RGB;
    private static final String FRAGMENT_SHADER_RGB = FRAGMENT_SHADER_RGB;
    private static final String INPUT_TEXTURE_Y_NAME = INPUT_TEXTURE_Y_NAME;
    private static final String INPUT_TEXTURE_Y_NAME = INPUT_TEXTURE_Y_NAME;
    private static final String INPUT_TEXTURE_U_NAME = INPUT_TEXTURE_U_NAME;
    private static final String INPUT_TEXTURE_U_NAME = INPUT_TEXTURE_U_NAME;
    private static final String INPUT_TEXTURE_V_NAME = INPUT_TEXTURE_V_NAME;
    private static final String INPUT_TEXTURE_V_NAME = INPUT_TEXTURE_V_NAME;
    private static final String FRAGMENT_SHADER_YUV = FRAGMENT_SHADER_YUV;
    private static final String FRAGMENT_SHADER_YUV = FRAGMENT_SHADER_YUV;
    private int program = -1;
    private final Matrix renderMatrix = new Matrix();
    private final float[] renderDestinationPoints = new float[6];
    private I420BufferTextureUploader i420Uploader = new I420BufferTextureUploader();
    private RGBABufferTextureUploader rgbaUploader = new RGBABufferTextureUploader();

    @Metadata(bv = {1, 0, 3}, k = 3, mv = {1, 1, 16})
    public final class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;
        public static final int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[VideoFrameTextureBuffer.Type.values().length];
            $EnumSwitchMapping$0 = iArr;
            iArr[VideoFrameTextureBuffer.Type.TEXTURE_OES.ordinal()] = 1;
            iArr[VideoFrameTextureBuffer.Type.TEXTURE_2D.ordinal()] = 2;
            int[] iArr2 = new int[Companion.ShaderType.values().length];
            $EnumSwitchMapping$1 = iArr2;
            iArr2[Companion.ShaderType.TEXTURE_OES.ordinal()] = 1;
            iArr2[Companion.ShaderType.TEXTURE_2D.ordinal()] = 2;
            iArr2[Companion.ShaderType.YUV.ordinal()] = 3;
        }
    }

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0015\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u0011\n\u0002\b\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0006\u0010\u000b\u001a\u00020\fJ\u000e\u0010\r\u001a\u00020\u00062\u0006\u0010\u000e\u001a\u00020\u000fJ3\u0010\u0010\u001a\u00020\u00062\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u00122\u0006\u0010\u0014\u001a\u00020\u00062\f\u0010\u0015\u001a\b\u0012\u0004\u0012\u00020\u00040\u0016H\u0002¢\u0006\u0002\u0010\u0017R\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0007\u0010\b\"\u0004\b\t\u0010\n¨\u0006\u0018"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;", "", "()V", "copyBuffer", "Ljava/nio/ByteBuffer;", "yuvTextures", "", "getYuvTextures", "()[I", "setYuvTextures", "([I)V", "release", "", "uploadFromBuffer", "buffer", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;", "uploadYuvData", "width", "", "height", "strides", "planes", "", "(II[I[Ljava/nio/ByteBuffer;)[I", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    private static final class I420BufferTextureUploader {
        private ByteBuffer copyBuffer;
        private int[] yuvTextures;

        public final int[] getYuvTextures() {
            return this.yuvTextures;
        }

        public final void setYuvTextures(int[] iArr) {
            this.yuvTextures = iArr;
        }

        public final int[] uploadFromBuffer(VideoFrameI420Buffer buffer) {
            Intrinsics.checkParameterIsNotNull(buffer, "buffer");
            return uploadYuvData(buffer.getWidth(), buffer.getHeight(), new int[]{buffer.getStrideY(), buffer.getStrideU(), buffer.getStrideV()}, new ByteBuffer[]{buffer.getDataY(), buffer.getDataU(), buffer.getDataV()});
        }

        public final void release() {
            this.copyBuffer = null;
            int[] iArr = this.yuvTextures;
            if (iArr != null) {
                GLES20.glDeleteTextures(3, iArr, 0);
            }
        }

        private final int[] uploadYuvData(int width, int height, int[] strides, ByteBuffer[] planes) {
            ByteBuffer byteBuffer;
            int i = width / 2;
            int[] iArr = {width, i, i};
            int i2 = height / 2;
            int[] iArr2 = {height, i2, i2};
            int i3 = 0;
            for (int i4 = 0; i4 <= 2; i4++) {
                if (strides[i4] > iArr[i4]) {
                    i3 = Math.max(i3, iArr[i4] * iArr2[i4]);
                }
            }
            ByteBuffer byteBuffer2 = this.copyBuffer;
            if ((byteBuffer2 != null ? byteBuffer2.capacity() : 0) < i3) {
                this.copyBuffer = ByteBuffer.allocateDirect(i3);
            }
            int[] iArr3 = this.yuvTextures;
            if (iArr3 == null) {
                iArr3 = new int[3];
                for (int i5 = 0; i5 <= 2; i5++) {
                    iArr3[i5] = GlUtil.INSTANCE.generateTexture(3553);
                }
                this.yuvTextures = iArr3;
            }
            for (int i6 = 0; i6 <= 2; i6++) {
                GLES20.glActiveTexture(33984 + i6);
                GLES20.glBindTexture(3553, iArr3[i6]);
                if (strides[i6] == iArr[i6]) {
                    byteBuffer = planes[i6];
                } else {
                    YuvUtil.copyPlane(planes[i6], strides[i6], this.copyBuffer, iArr[i6], iArr[i6], iArr2[i6]);
                    byteBuffer = this.copyBuffer;
                    if (byteBuffer == null) {
                        return new int[0];
                    }
                }
                GLES20.glTexImage2D(3553, 0, 6409, iArr[i6], iArr2[i6], 0, 6409, 5121, byteBuffer);
            }
            return iArr3;
        }
    }

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0006\u0010\u000b\u001a\u00020\fJ\u000e\u0010\r\u001a\u00020\u00062\u0006\u0010\u000e\u001a\u00020\u000fJ(\u0010\u0010\u001a\u00020\u00062\u0006\u0010\u0011\u001a\u00020\u00062\u0006\u0010\u0012\u001a\u00020\u00062\u0006\u0010\u0013\u001a\u00020\u00042\u0006\u0010\u0014\u001a\u00020\u0006H\u0002R\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0082\u000e¢\u0006\u0002\n\u0000R\u001a\u0010\u0005\u001a\u00020\u0006X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0007\u0010\b\"\u0004\b\t\u0010\n¨\u0006\u0015"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;", "", "()V", "copyBuffer", "Ljava/nio/ByteBuffer;", "textureId", "", "getTextureId", "()I", "setTextureId", "(I)V", "release", "", "uploadFromBuffer", "buffer", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;", "uploadRgbaData", "width", "height", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "stride", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    private static final class RGBABufferTextureUploader {
        private ByteBuffer copyBuffer;
        private int textureId;

        public final int getTextureId() {
            return this.textureId;
        }

        public final void setTextureId(int i) {
            this.textureId = i;
        }

        public final int uploadFromBuffer(VideoFrameRGBABuffer buffer) {
            Intrinsics.checkParameterIsNotNull(buffer, "buffer");
            return uploadRgbaData(buffer.getWidth(), buffer.getHeight(), buffer.getData(), buffer.getStride());
        }

        public final void release() {
            this.copyBuffer = null;
            GLES20.glDeleteTextures(1, new int[]{this.textureId}, 0);
            this.textureId = 0;
        }

        private final int uploadRgbaData(int width, int height, ByteBuffer data, int stride) {
            ByteBuffer byteBuffer;
            int i = width * 4;
            int max = stride > i ? Math.max(0, i * height) : 0;
            ByteBuffer byteBuffer2 = this.copyBuffer;
            if ((byteBuffer2 != null ? byteBuffer2.capacity() : 0) < max) {
                this.copyBuffer = ByteBuffer.allocateDirect(max);
            }
            int i2 = this.textureId;
            if (i2 == 0) {
                i2 = GlUtil.INSTANCE.generateTexture(3553);
            }
            int i3 = i2;
            GLES20.glActiveTexture(33984);
            GLES20.glBindTexture(3553, i3);
            if (stride == i) {
                byteBuffer = data;
            } else {
                YuvUtil.copyPlane(data, stride, this.copyBuffer, i, width, height);
                byteBuffer = this.copyBuffer;
                if (byteBuffer == null) {
                    return 0;
                }
            }
            GLES20.glTexImage2D(3553, 0, 6408, width, height, 0, 6408, 5121, byteBuffer);
            return i3;
        }
    }

    @Override
    public void drawFrame(VideoFrame frame, int viewportX, int viewportY, int viewportWidth, int viewportHeight, Matrix additionalRenderMatrix) {
        Intrinsics.checkParameterIsNotNull(frame, "frame");
        boolean z = frame.getBuffer() instanceof VideoFrameTextureBuffer;
        calculateTransformedRenderSize(frame.getRotatedWidth(), frame.getRotatedHeight(), additionalRenderMatrix);
        if (this.renderWidth <= 0 || this.renderHeight <= 0) {
            return;
        }
        this.renderMatrix.reset();
        this.renderMatrix.preTranslate(0.5f, 0.5f);
        if (frame.getBuffer() instanceof VideoFrameI420Buffer) {
            this.renderMatrix.preScale(1.0f, -1.0f);
        }
        this.renderMatrix.preRotate(frame.getRotation().getDegrees());
        this.renderMatrix.preTranslate(-0.5f, -0.5f);
        if (additionalRenderMatrix != null) {
            this.renderMatrix.preConcat(additionalRenderMatrix);
        }
        if (z) {
            VideoFrameBuffer buffer = frame.getBuffer();
            if (buffer == null) {
                throw new TypeCastException("null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer.VideoFrameTextureBuffer");
            }
            VideoFrameTextureBuffer videoFrameTextureBuffer = (VideoFrameTextureBuffer) buffer;
            Matrix matrix = new Matrix(videoFrameTextureBuffer.getTransformMatrix());
            matrix.preConcat(this.renderMatrix);
            float[] convertToGlTransformMatrix = GlUtil.INSTANCE.convertToGlTransformMatrix(matrix);
            int i = WhenMappings.$EnumSwitchMapping$0[videoFrameTextureBuffer.getType().ordinal()];
            if (i == 1) {
                drawTextureOes(videoFrameTextureBuffer.getTextureId(), convertToGlTransformMatrix, viewportX, viewportY, viewportWidth, viewportHeight);
                return;
            } else {
                if (i != 2) {
                    return;
                }
                drawTexture2d(videoFrameTextureBuffer.getTextureId(), convertToGlTransformMatrix, viewportX, viewportY, viewportWidth, viewportHeight);
                return;
            }
        }
        if (frame.getBuffer() instanceof VideoFrameI420Buffer) {
            if (this.i420Uploader == null) {
                this.i420Uploader = new I420BufferTextureUploader();
            }
            I420BufferTextureUploader i420BufferTextureUploader = this.i420Uploader;
            if (i420BufferTextureUploader != null) {
                i420BufferTextureUploader.uploadFromBuffer((VideoFrameI420Buffer) frame.getBuffer());
                drawYuv(i420BufferTextureUploader.getYuvTextures(), GlUtil.INSTANCE.convertToGlTransformMatrix(this.renderMatrix), viewportX, viewportY, viewportWidth, viewportHeight);
                return;
            }
            return;
        }
        if (frame.getBuffer() instanceof VideoFrameRGBABuffer) {
            RGBABufferTextureUploader rGBABufferTextureUploader = this.rgbaUploader;
            Integer valueOf = rGBABufferTextureUploader != null ? Integer.valueOf(rGBABufferTextureUploader.uploadFromBuffer((VideoFrameRGBABuffer) frame.getBuffer())) : null;
            if (valueOf != null) {
                drawTexture2d(valueOf.intValue(), GlUtil.INSTANCE.convertToGlTransformMatrix(this.renderMatrix), viewportX, viewportY, viewportWidth, viewportHeight);
            }
        }
    }

    private final void calculateTransformedRenderSize(int frameWidth, int frameHeight, Matrix renderMatrix) {
        if (renderMatrix == null) {
            this.renderWidth = frameWidth;
            this.renderHeight = frameHeight;
            return;
        }
        renderMatrix.mapPoints(this.renderDestinationPoints, srcPoints);
        for (int i = 0; i <= 2; i++) {
            float[] fArr = this.renderDestinationPoints;
            int i2 = i * 2;
            int i3 = i2 + 0;
            fArr[i3] = fArr[i3] * frameWidth;
            int i4 = i2 + 1;
            fArr[i4] = fArr[i4] * frameHeight;
        }
        DefaultGlVideoFrameDrawer$calculateTransformedRenderSize$1 defaultGlVideoFrameDrawer$calculateTransformedRenderSize$1 = DefaultGlVideoFrameDrawer$calculateTransformedRenderSize$1.INSTANCE;
        float[] fArr2 = this.renderDestinationPoints;
        this.renderWidth = defaultGlVideoFrameDrawer$calculateTransformedRenderSize$1.invoke(fArr2[0], fArr2[1], fArr2[2], fArr2[3]);
        float[] fArr3 = this.renderDestinationPoints;
        this.renderHeight = defaultGlVideoFrameDrawer$calculateTransformedRenderSize$1.invoke(fArr3[0], fArr3[1], fArr3[4], fArr3[5]);
    }

    private final void drawTextureOes(int oesTextureId, float[] texMatrix, int viewportX, int viewportY, int viewportWidth, int viewportHeight) {
        prepareShader(Companion.ShaderType.TEXTURE_OES, texMatrix);
        GLES20.glActiveTexture(33984);
        GLES20.glBindTexture(36197, oesTextureId);
        GLES20.glViewport(viewportX, viewportY, viewportWidth, viewportHeight);
        GLES20.glDrawArrays(5, 0, 4);
        GlUtil.INSTANCE.checkGlError("Failed to draw GL_TEXTURE_EXTERNAL_OES texture");
        GLES20.glBindTexture(36197, 0);
    }

    private final void drawTexture2d(int textureId, float[] texMatrix, int viewportX, int viewportY, int viewportWidth, int viewportHeight) {
        prepareShader(Companion.ShaderType.TEXTURE_2D, texMatrix);
        GLES20.glActiveTexture(33984);
        GLES20.glBindTexture(3553, textureId);
        GLES20.glViewport(viewportX, viewportY, viewportWidth, viewportHeight);
        GLES20.glDrawArrays(5, 0, 4);
        GlUtil.INSTANCE.checkGlError("Failed to draw GL_TEXTURE_2D texture");
        GLES20.glBindTexture(3553, 0);
    }

    private final void drawYuv(int[] yuvTextures, float[] texMatrix, int viewportX, int viewportY, int viewportWidth, int viewportHeight) {
        prepareShader(Companion.ShaderType.YUV, texMatrix);
        for (int i = 0; i <= 2; i++) {
            GLES20.glActiveTexture(33984 + i);
            if (yuvTextures == null) {
                Intrinsics.throwNpe();
            }
            GLES20.glBindTexture(3553, yuvTextures[i]);
        }
        GLES20.glViewport(viewportX, viewportY, viewportWidth, viewportHeight);
        GLES20.glDrawArrays(5, 0, 4);
        GlUtil.INSTANCE.checkGlError("Failed to draw YUV textures");
        for (int i2 = 0; i2 <= 2; i2++) {
            GLES20.glActiveTexture(i2 + 33984);
            GLES20.glBindTexture(3553, 0);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final void prepareShader(Companion.ShaderType shaderType, float[] texMatrix) {
        T t;
        if (this.currentShaderType != shaderType) {
            Ref.ObjectRef objectRef = new Ref.ObjectRef();
            int i = WhenMappings.$EnumSwitchMapping$1[shaderType.ordinal()];
            if (i == 1) {
                t = FRAGMENT_SHADER_OES;
            } else if (i == 2) {
                t = FRAGMENT_SHADER_RGB;
            } else {
                if (i != 3) {
                    throw new NoWhenBranchMatchedException();
                }
                t = FRAGMENT_SHADER_YUV;
            }
            objectRef.element = t;
            this.currentShaderType = shaderType;
            int i2 = this.program;
            if (i2 != -1) {
                GLES20.glDeleteProgram(i2);
            }
            int createProgram = GlUtil.INSTANCE.createProgram(VERTEX_SHADER, (String) objectRef.element);
            this.program = createProgram;
            GLES20.glUseProgram(createProgram);
            GlUtil.INSTANCE.checkGlError("Failed to create program");
            if (shaderType == Companion.ShaderType.YUV) {
                GLES20.glUniform1i(GLES20.glGetUniformLocation(this.program, INPUT_TEXTURE_Y_NAME), 0);
                GLES20.glUniform1i(GLES20.glGetUniformLocation(this.program, INPUT_TEXTURE_U_NAME), 1);
                GLES20.glUniform1i(GLES20.glGetUniformLocation(this.program, INPUT_TEXTURE_V_NAME), 2);
            } else {
                GLES20.glUniform1i(GLES20.glGetUniformLocation(this.program, INPUT_TEXTURE_NAME), 0);
            }
            GlUtil.INSTANCE.checkGlError("Failed to setup program texture inputs");
            this.textureMatrixLocation = GLES20.glGetUniformLocation(this.program, TEXTURE_MATRIX_NAME);
            this.vertexPositionLocation = GLES20.glGetAttribLocation(this.program, INPUT_VERTEX_COORDINATE_NAME);
            int glGetAttribLocation = GLES20.glGetAttribLocation(this.program, INPUT_TEXTURE_COORDINATE_NAME);
            this.textureCoordinateLocation = glGetAttribLocation;
            if (this.textureMatrixLocation == -1 || this.vertexPositionLocation == -1 || glGetAttribLocation == -1) {
                throw new InvalidParameterException("Failed to get shader locations");
            }
        }
        GLES20.glUseProgram(this.program);
        GlUtil.INSTANCE.checkGlError("Failed to use program");
        GLES20.glEnableVertexAttribArray(this.vertexPositionLocation);
        GLES20.glVertexAttribPointer(this.vertexPositionLocation, 2, 5126, false, 0, (Buffer) GlUtil.INSTANCE.getFULL_RECTANGLE_VERTEX_COORDINATES());
        GLES20.glEnableVertexAttribArray(this.textureCoordinateLocation);
        GLES20.glVertexAttribPointer(this.textureCoordinateLocation, 2, 5126, false, 0, (Buffer) GlUtil.INSTANCE.getFULL_RECTANGLE_TEXTURE_COORDINATES());
        GLES20.glUniformMatrix4fv(this.textureMatrixLocation, 1, false, texMatrix, 0);
        GlUtil.INSTANCE.checkGlError("Failed to upload shader inputs");
    }

    @Override
    public void release() {
        I420BufferTextureUploader i420BufferTextureUploader = this.i420Uploader;
        if (i420BufferTextureUploader != null) {
            i420BufferTextureUploader.release();
        }
        this.i420Uploader = null;
        RGBABufferTextureUploader rGBABufferTextureUploader = this.rgbaUploader;
        if (rGBABufferTextureUploader != null) {
            rGBABufferTextureUploader.release();
        }
        this.rgbaUploader = null;
        this.currentShaderType = null;
        if (this.program != -1) {
            GLES20.glUseProgram(0);
            GLES20.glDeleteProgram(this.program);
            this.program = -1;
        }
    }
}
