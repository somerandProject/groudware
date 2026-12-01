package cz.acrobits.softphone.graphics.drawable;

import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.RectF;
import android.graphics.drawable.ShapeDrawable;
import android.graphics.drawable.shapes.Shape;
import cz.acrobits.softphone.graphics.drawable.RoundedCornerDrawable;

public class RoundedCornerDrawable extends ShapeDrawable {

    public enum Direction {
        LEFT,
        RIGHT
    }

    public enum Type {
        SINGLE,
        FIRST,
        LAST,
        MIDDLE
    }

    static class MessageShape extends Shape {
        private DrawImpl mDrawImpl;
        private final Paint mPaint;
        private final int mRadius;
        private final RectF mRect = new RectF();
        private static final DrawImpl leftSingle = new DrawImpl() {
            @Override
            public final void draw(Canvas canvas, RectF rectF, Paint paint, int i) {
                RoundedCornerDrawable.MessageShape.lambda$static$0(canvas, rectF, paint, i);
            }
        };
        private static final DrawImpl rightSingle = new DrawImpl() {
            @Override
            public final void draw(Canvas canvas, RectF rectF, Paint paint, int i) {
                RoundedCornerDrawable.MessageShape.lambda$static$1(canvas, rectF, paint, i);
            }
        };
        private static final DrawImpl leftFirst = new DrawImpl() {
            @Override
            public final void draw(Canvas canvas, RectF rectF, Paint paint, int i) {
                RoundedCornerDrawable.MessageShape.lambda$static$2(canvas, rectF, paint, i);
            }
        };
        private static final DrawImpl rightFirst = new DrawImpl() {
            @Override
            public final void draw(Canvas canvas, RectF rectF, Paint paint, int i) {
                RoundedCornerDrawable.MessageShape.lambda$static$3(canvas, rectF, paint, i);
            }
        };
        private static final DrawImpl leftLast = new DrawImpl() {
            @Override
            public final void draw(Canvas canvas, RectF rectF, Paint paint, int i) {
                RoundedCornerDrawable.MessageShape.lambda$static$4(canvas, rectF, paint, i);
            }
        };
        private static final DrawImpl rightLast = new DrawImpl() {
            @Override
            public final void draw(Canvas canvas, RectF rectF, Paint paint, int i) {
                RoundedCornerDrawable.MessageShape.lambda$static$5(canvas, rectF, paint, i);
            }
        };
        private static final DrawImpl middle = new DrawImpl() {
            @Override
            public final void draw(Canvas canvas, RectF rectF, Paint paint, int i) {
                canvas.drawRect(0.0f, 0.0f, canvas.getWidth(), canvas.getHeight(), paint);
            }
        };

        interface DrawImpl {
            void draw(Canvas canvas, RectF rectF, Paint paint, int i);
        }

        static void lambda$static$0(Canvas canvas, RectF rectF, Paint paint, int i) {
            drawCornerTL(canvas, rectF, paint, i);
            drawCornerBL(canvas, rectF, paint, i);
            float f = i;
            canvas.drawRect(f, 0.0f, canvas.getWidth(), canvas.getHeight(), paint);
            canvas.drawRect(0.0f, f, canvas.getWidth(), canvas.getHeight() - i, paint);
        }

        static void lambda$static$1(Canvas canvas, RectF rectF, Paint paint, int i) {
            drawCornerTR(canvas, rectF, paint, i);
            drawCornerBR(canvas, rectF, paint, i);
            canvas.drawRect(0.0f, 0.0f, canvas.getWidth() - i, canvas.getHeight(), paint);
            canvas.drawRect(0.0f, i, canvas.getWidth(), canvas.getHeight() - i, paint);
        }

        static void lambda$static$2(Canvas canvas, RectF rectF, Paint paint, int i) {
            drawCornerTL(canvas, rectF, paint, i);
            float f = i;
            canvas.drawRect(f, 0.0f, canvas.getWidth(), canvas.getHeight(), paint);
            canvas.drawRect(0.0f, f, canvas.getWidth(), canvas.getHeight(), paint);
        }

        static void lambda$static$3(Canvas canvas, RectF rectF, Paint paint, int i) {
            drawCornerTR(canvas, rectF, paint, i);
            canvas.drawRect(0.0f, 0.0f, canvas.getWidth() - i, canvas.getHeight(), paint);
            canvas.drawRect(0.0f, i, canvas.getWidth(), canvas.getHeight(), paint);
        }

        static void lambda$static$4(Canvas canvas, RectF rectF, Paint paint, int i) {
            drawCornerBL(canvas, rectF, paint, i);
            canvas.drawRect(0.0f, 0.0f, canvas.getWidth(), canvas.getHeight() - i, paint);
            canvas.drawRect(i, 0.0f, canvas.getWidth(), canvas.getHeight(), paint);
        }

        static void lambda$static$5(Canvas canvas, RectF rectF, Paint paint, int i) {
            drawCornerBR(canvas, rectF, paint, i);
            canvas.drawRect(0.0f, 0.0f, canvas.getWidth(), canvas.getHeight() - i, paint);
            canvas.drawRect(0.0f, 0.0f, canvas.getWidth() - i, canvas.getHeight(), paint);
        }

        public static void drawCornerTR(Canvas canvas, RectF rectF, Paint paint, int i) {
            rectF.set(canvas.getWidth() - r12, 0.0f, canvas.getWidth(), i * 2);
            canvas.drawArc(rectF, 270.0f, 90.0f, true, paint);
        }

        public static void drawCornerBR(Canvas canvas, RectF rectF, Paint paint, int i) {
            int i2 = i * 2;
            rectF.set(canvas.getWidth() - i2, canvas.getHeight() - i2, canvas.getWidth(), canvas.getHeight());
            canvas.drawArc(rectF, 0.0f, 90.0f, true, paint);
        }

        public static void drawCornerTL(Canvas canvas, RectF rectF, Paint paint, int i) {
            float f = i * 2;
            rectF.set(0.0f, 0.0f, f, f);
            canvas.drawArc(rectF, 180.0f, 90.0f, true, paint);
        }

        public static void drawCornerBL(Canvas canvas, RectF rectF, Paint paint, int i) {
            rectF.set(0.0f, canvas.getHeight() - r12, i * 2, canvas.getHeight());
            canvas.drawArc(rectF, 90.0f, 90.0f, true, paint);
        }

        public MessageShape(Type type, Direction direction, int i, int i2) {
            this.mRadius = i;
            Paint paint = new Paint();
            this.mPaint = paint;
            paint.setColor(i2);
            paint.setAntiAlias(true);
            int i3 = AnonymousClass1.$SwitchMap$cz$acrobits$softphone$graphics$drawable$RoundedCornerDrawable$Type[type.ordinal()];
            if (i3 == 1) {
                this.mDrawImpl = direction == Direction.LEFT ? leftSingle : rightSingle;
                return;
            }
            if (i3 == 2) {
                this.mDrawImpl = direction == Direction.LEFT ? leftFirst : rightFirst;
            } else if (i3 == 3) {
                this.mDrawImpl = middle;
            } else {
                if (i3 != 4) {
                    return;
                }
                this.mDrawImpl = direction == Direction.LEFT ? leftLast : rightLast;
            }
        }

        @Override
        public void draw(Canvas canvas, Paint paint) {
            this.mDrawImpl.draw(canvas, this.mRect, this.mPaint, this.mRadius);
        }
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$softphone$graphics$drawable$RoundedCornerDrawable$Type;

        static {
            int[] iArr = new int[Type.values().length];
            $SwitchMap$cz$acrobits$softphone$graphics$drawable$RoundedCornerDrawable$Type = iArr;
            try {
                iArr[Type.SINGLE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$graphics$drawable$RoundedCornerDrawable$Type[Type.FIRST.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$graphics$drawable$RoundedCornerDrawable$Type[Type.MIDDLE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$graphics$drawable$RoundedCornerDrawable$Type[Type.LAST.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public RoundedCornerDrawable(int i, int i2, Type type) {
        this(i, i2, Direction.LEFT, type);
    }

    public RoundedCornerDrawable(int i, int i2, Direction direction, Type type) {
        super(new MessageShape(type, direction, i2, i));
    }
}
