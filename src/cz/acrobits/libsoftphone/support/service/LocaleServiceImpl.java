package cz.acrobits.libsoftphone.support.service;

import android.content.Intent;
import android.content.IntentFilter;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.Observer;
import cz.acrobits.commons.livedata.FluentLiveData;
import cz.acrobits.libsoftphone.compat.ResourcesCompat;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import cz.acrobits.libsoftphone.support.LiveBroadcastReceiver;
import cz.acrobits.libsoftphone.support.SDKServices;
import cz.acrobits.libsoftphone.translations.NativeTranslations;
import j$.util.function.Function;
import j$.util.function.Predicate;
import java.util.List;
import java.util.Locale;

public class LocaleServiceImpl extends ServiceManager.RuntimeService<SDKServices.Service> implements LocaleService, Observer<List<Locale>> {
    private final MutableLiveData<List<Locale>> mAppLocale = new MutableLiveData<>();
    private LiveData<List<Locale>> mSystemLocale;

    @Override
    public void onServiceCreated() {
        this.mSystemLocale = LiveBroadcastReceiver.withLoader(this, new IntentFilter("android.intent.action.LOCALE_CHANGED"), new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return LocaleServiceImpl.this.m657x1cdc1e72((Intent) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        });
        FluentLiveData.of(this.mAppLocale).fill(this.mSystemLocale, new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                return LocaleServiceImpl$$ExternalSyntheticBackport0.m((List) obj);
            }
        }).get().observe(this, this);
    }

    public List m657x1cdc1e72(Intent intent) {
        return ResourcesCompat.CC.getInstance().getCurrentLocales(getResources());
    }

    @Override
    public void onChanged(List<Locale> list) {
        if (list == null) {
            return;
        }
        NativeTranslations.localesChanged(list);
    }

    @Override
    public LiveData<List<Locale>> getCurrentLocales() {
        return this.mSystemLocale;
    }

    @Override
    public void appLocaleChanged(List<Locale> list) {
        this.mAppLocale.setValue(list);
    }
}
