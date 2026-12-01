package j$.util.stream;

import j$.util.function.Consumer;
import j$.util.stream.Node;

abstract class MatchOps$BooleanTerminalSink implements Sink {
    boolean stop;
    boolean value;

    MatchOps$BooleanTerminalSink(MatchOps$MatchKind matchOps$MatchKind) {
        boolean z;
        z = matchOps$MatchKind.shortCircuitResult;
        this.value = !z;
    }

    @Override
    public void accept(double d) {
        Node.CC.$default$accept();
        throw null;
    }

    @Override
    public void accept(int i) {
        Node.CC.$default$accepta();
        throw null;
    }

    @Override
    public void accept(long j) {
        Node.CC.$default$acceptb();
        throw null;
    }

    @Override
    public Consumer andThen(Consumer consumer) {
        return Consumer.CC.$default$andThen(this, consumer);
    }

    @Override
    public void begin(long j) {
    }

    @Override
    public boolean cancellationRequested() {
        return this.stop;
    }

    @Override
    public void end() {
    }
}
