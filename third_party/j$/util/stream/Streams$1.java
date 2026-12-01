package j$.util.stream;

class Streams$1 implements Runnable {
    public final int $r8$classId;
    final Object val$a;
    final Object val$b;

    public Streams$1(Object obj, Object obj2, int i) {
        this.$r8$classId = i;
        this.val$a = obj;
        this.val$b = obj2;
    }

    @Override
    public void run() {
        switch (this.$r8$classId) {
            case 0:
                try {
                    ((Runnable) this.val$a).run();
                    ((Runnable) this.val$b).run();
                    return;
                } catch (Throwable th) {
                    try {
                        ((Runnable) this.val$b).run();
                    } catch (Throwable th2) {
                        try {
                            th.addSuppressed(th2);
                        } catch (Throwable unused) {
                        }
                    }
                    throw th;
                }
            default:
                try {
                    ((BaseStream) this.val$a).close();
                    ((BaseStream) this.val$b).close();
                    return;
                } catch (Throwable th3) {
                    try {
                        ((BaseStream) this.val$b).close();
                    } catch (Throwable th4) {
                        try {
                            th3.addSuppressed(th4);
                        } catch (Throwable unused2) {
                        }
                    }
                    throw th3;
                }
        }
    }
}
