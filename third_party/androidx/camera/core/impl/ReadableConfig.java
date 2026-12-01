package androidx.camera.core.impl;

import androidx.camera.core.impl.Config;
import java.util.Set;

public interface ReadableConfig extends Config {
    @Override
    boolean containsOption(Config.Option<?> id);

    @Override
    void findOptions(String idSearchString, Config.OptionMatcher matcher);

    Config getConfig();

    @Override
    Config.OptionPriority getOptionPriority(Config.Option<?> opt);

    @Override
    Set<Config.OptionPriority> getPriorities(Config.Option<?> option);

    @Override
    Set<Config.Option<?>> listOptions();

    @Override
    <ValueT> ValueT retrieveOption(Config.Option<ValueT> id);

    @Override
    <ValueT> ValueT retrieveOption(Config.Option<ValueT> id, ValueT valueIfMissing);

    @Override
    <ValueT> ValueT retrieveOptionWithPriority(Config.Option<ValueT> id, Config.OptionPriority priority);

    public final class CC {
    }
}
