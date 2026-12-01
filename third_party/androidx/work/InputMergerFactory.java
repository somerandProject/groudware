package androidx.work;

public abstract class InputMergerFactory {
    public abstract InputMerger createInputMerger(String className);

    public final InputMerger createInputMergerWithDefaultFallback(String className) {
        InputMerger createInputMerger = createInputMerger(className);
        return createInputMerger == null ? InputMerger.fromClassName(className) : createInputMerger;
    }

    public static InputMergerFactory getDefaultInputMergerFactory() {
        return new InputMergerFactory() {
            @Override
            public InputMerger createInputMerger(String className) {
                return null;
            }
        };
    }
}
