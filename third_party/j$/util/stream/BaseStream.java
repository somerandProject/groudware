package j$.util.stream;

import j$.util.Spliterator;
import java.util.Iterator;
import java.util.Spliterator;

public interface BaseStream extends AutoCloseable {

    public final class Wrapper implements java.util.stream.BaseStream {
        private Wrapper() {
        }

        public static java.util.stream.BaseStream convert(BaseStream baseStream) {
            if (baseStream == null) {
                return null;
            }
            return baseStream.new Wrapper();
        }

        @Override
        public void close() {
            BaseStream.this.close();
        }

        @Override
        public boolean isParallel() {
            return BaseStream.this.isParallel();
        }

        @Override
        public Iterator iterator() {
            return BaseStream.this.iterator();
        }

        @Override
        public java.util.stream.BaseStream onClose(Runnable runnable) {
            return convert(BaseStream.this.onClose(runnable));
        }

        @Override
        public java.util.stream.BaseStream parallel() {
            return convert(BaseStream.this.parallel());
        }

        @Override
        public java.util.stream.BaseStream sequential() {
            return convert(BaseStream.this.sequential());
        }

        @Override
        public Spliterator spliterator() {
            return Spliterator.Wrapper.convert(BaseStream.this.spliterator());
        }

        @Override
        public java.util.stream.BaseStream unordered() {
            return convert(BaseStream.this.unordered());
        }
    }

    @Override
    void close();

    boolean isParallel();

    Iterator iterator();

    BaseStream onClose(Runnable runnable);

    BaseStream parallel();

    BaseStream sequential();

    j$.util.Spliterator spliterator();

    BaseStream unordered();
}
