package cz.acrobits.libsoftphone.data.push;

import cz.acrobits.ali.JNI;
import j$.util.Optional;
import j$.util.function.Function;
import java.util.Arrays;
import java.util.List;

public class BadgeRequest {

    @JNI
    private String channel;

    @JNI
    private String[] ids;

    @JNI
    private BadgeOperation operation;

    @JNI
    private String subChannel;

    @JNI
    private BadgeRequest() {
    }

    public String getChannel() {
        return this.channel;
    }

    public Optional<String> getSubChannel() {
        return Optional.ofNullable(this.subChannel);
    }

    public BadgeOperation getOperation() {
        return this.operation;
    }

    public Optional<List<String>> getIds() {
        return Optional.ofNullable(this.ids).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return Arrays.asList((String[]) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        });
    }
}
