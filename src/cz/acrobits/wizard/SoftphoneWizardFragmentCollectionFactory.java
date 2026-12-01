package cz.acrobits.wizard;

import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.util.Util;
import cz.acrobits.wizard.fragment.AlarmPermissionFragment;
import cz.acrobits.wizard.fragment.BluetoothPermissionFragment;
import cz.acrobits.wizard.fragment.CalendarPermissionFragment;
import cz.acrobits.wizard.fragment.ContactsPermissionFragment;
import cz.acrobits.wizard.fragment.EulaFragmentBase;
import cz.acrobits.wizard.fragment.IgnoreBatteryOptimizationFragment;
import cz.acrobits.wizard.fragment.LocationPermissionFragment;
import cz.acrobits.wizard.fragment.MicrophonePermissionFragment;
import cz.acrobits.wizard.fragment.NotificationPermissionFragment;
import cz.acrobits.wizard.fragment.OEMFragment;
import cz.acrobits.wizard.fragment.PhonePermissionFragment;
import cz.acrobits.wizard.fragment.WizardFragment;
import java.util.Collection;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.ListIterator;
import java.util.Map;
import kotlin.Lazy;
import kotlin.LazyKt;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.SequencesKt;
import kotlin.text.Regex;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010$\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010%\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\b\u0016\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u000e\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00070\tH\u0016JI\u0010\n\u001a\u0016\u0012\u0004\u0012\u00020\u0005\u0012\f\u0012\n\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u00060\u00042+\u0010\u000b\u001a'\u0012\u0018\u0012\u0016\u0012\u0004\u0012\u00020\u0005\u0012\f\u0012\n\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u00060\r\u0012\u0004\u0012\u00020\u000e0\f¢\u0006\u0002\b\u000fH\u0002J\n\u0010\u0010\u001a\u0004\u0018\u00010\u0011H\u0014J8\u0010\u0012\u001a\u00020\u000e*\u0016\u0012\u0004\u0012\u00020\u0005\u0012\f\u0012\n\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u00060\r2\u0006\u0010\u0013\u001a\u00020\u00052\u000e\u0010\u0014\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u0015H\u0002R\"\u0010\u0003\u001a\u0016\u0012\u0004\u0012\u00020\u0005\u0012\f\u0012\n\u0012\u0006\u0012\u0004\u0018\u00010\u00070\u00060\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcz/acrobits/wizard/SoftphoneWizardFragmentCollectionFactory;", "Lcz/acrobits/wizard/FragmentCollectionFactory;", "()V", "mFragmentFactories", "", "", "Lkotlin/Lazy;", "Lcz/acrobits/wizard/fragment/WizardFragment;", "buildFragmentCollection", "", "fragmentFactories", "scope", "Lkotlin/Function1;", "", "", "Lkotlin/ExtensionFunctionType;", "newEulaFragmentInstance", "Lcz/acrobits/wizard/fragment/EulaFragmentBase;", "fragment", "key", "factory", "Lkotlin/Function0;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public class SoftphoneWizardFragmentCollectionFactory implements FragmentCollectionFactory {
    private final Map<String, Lazy<WizardFragment>> mFragmentFactories = fragmentFactories(new Function1<Map<String, Lazy<? extends WizardFragment>>, Unit>() {
        {
            super(1);
        }

        @Override
        public Unit invoke(Map<String, Lazy<? extends WizardFragment>> map) {
            invoke2((Map<String, Lazy<WizardFragment>>) map);
            return Unit.INSTANCE;
        }

        public final void invoke2(Map<String, Lazy<WizardFragment>> fragmentFactories) {
            Intrinsics.checkNotNullParameter(fragmentFactories, "$this$fragmentFactories");
            SoftphoneWizardFragmentCollectionFactory softphoneWizardFragmentCollectionFactory = SoftphoneWizardFragmentCollectionFactory.this;
            final SoftphoneWizardFragmentCollectionFactory softphoneWizardFragmentCollectionFactory2 = SoftphoneWizardFragmentCollectionFactory.this;
            softphoneWizardFragmentCollectionFactory.fragment(fragmentFactories, "EULA", new Function0<WizardFragment>() {
                {
                    super(0);
                }

                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return SoftphoneWizardFragmentCollectionFactory.this.newEulaFragmentInstance();
                }
            });
            SoftphoneWizardFragmentCollectionFactory.this.fragment(fragmentFactories, "NotificationPermission", new Function0<WizardFragment>() {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return new NotificationPermissionFragment();
                }
            });
            SoftphoneWizardFragmentCollectionFactory.this.fragment(fragmentFactories, "MicrophonePermission", new Function0<WizardFragment>() {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return new MicrophonePermissionFragment();
                }
            });
            SoftphoneWizardFragmentCollectionFactory.this.fragment(fragmentFactories, "PhonePermission", new Function0<WizardFragment>() {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return new PhonePermissionFragment();
                }
            });
            SoftphoneWizardFragmentCollectionFactory.this.fragment(fragmentFactories, "ContactsPermission", new Function0<WizardFragment>() {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return new ContactsPermissionFragment();
                }
            });
            SoftphoneWizardFragmentCollectionFactory.this.fragment(fragmentFactories, "CalendarPermission", new Function0<WizardFragment>() {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return new CalendarPermissionFragment();
                }
            });
            SoftphoneWizardFragmentCollectionFactory.this.fragment(fragmentFactories, "AlarmPermission", new Function0<WizardFragment>() {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return new AlarmPermissionFragment();
                }
            });
            SoftphoneWizardFragmentCollectionFactory.this.fragment(fragmentFactories, "LocationPermission", new Function0<WizardFragment>() {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return new LocationPermissionFragment();
                }
            });
            SoftphoneWizardFragmentCollectionFactory.this.fragment(fragmentFactories, "BluetoothPermission", new Function0<WizardFragment>() {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return new BluetoothPermissionFragment();
                }
            });
            SoftphoneWizardFragmentCollectionFactory.this.fragment(fragmentFactories, "IgnoreBatteryOptimization", new Function0<WizardFragment>() {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return new IgnoreBatteryOptimizationFragment();
                }
            });
            SoftphoneWizardFragmentCollectionFactory.this.fragment(fragmentFactories, "OEM", new Function0<WizardFragment>() {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return new OEMFragment();
                }
            });
            SoftphoneWizardFragmentCollectionFactory.this.fragment(fragmentFactories, "FullScreenCalls", new Function0<WizardFragment>() {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return new FullScreenCallsFragment();
                }
            });
            SoftphoneWizardFragmentCollectionFactory.this.fragment(fragmentFactories, "Migration", new Function0<WizardFragment>() {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return new MigrationFragment();
                }
            });
            SoftphoneWizardFragmentCollectionFactory.this.fragment(fragmentFactories, "GooglePlaySupport", new Function0<WizardFragment>() {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return new GooglePlaySupportFragment();
                }
            });
            SoftphoneWizardFragmentCollectionFactory.this.fragment(fragmentFactories, "DeviceType", new Function0<WizardFragment>() {
                /* JADX WARN: Can't rename method to resolve collision */
                @Override
                public final WizardFragment invoke() {
                    return new DeviceTypeFragment();
                }
            });
        }
    });

    protected EulaFragmentBase newEulaFragmentInstance() {
        if (Util.isWebViewAvailable()) {
            return new EulaFragmentBase();
        }
        return null;
    }

    @Override
    public Collection<WizardFragment> buildFragmentCollection() {
        List emptyList;
        String str = Instance.preferences.initialWizardSteps.get();
        Intrinsics.checkNotNullExpressionValue(str, "preferences\n        .ini…izardSteps\n        .get()");
        List<String> split = new Regex("\\W+").split(str, 0);
        if (!split.isEmpty()) {
            ListIterator<String> listIterator = split.listIterator(split.size());
            while (listIterator.hasPrevious()) {
                if (!(listIterator.previous().length() == 0)) {
                    emptyList = CollectionsKt.take(split, listIterator.nextIndex() + 1);
                    break;
                }
            }
        }
        emptyList = CollectionsKt.emptyList();
        return SequencesKt.toList(SequencesKt.filterNotNull(SequencesKt.map(SequencesKt.filterNotNull(SequencesKt.map(SequencesKt.distinct(CollectionsKt.asSequence(emptyList)), new Function1<String, Lazy<? extends WizardFragment>>() {
            {
                super(1);
            }

            @Override
            public final Lazy<WizardFragment> invoke(String key) {
                Map map;
                Intrinsics.checkNotNullParameter(key, "key");
                map = SoftphoneWizardFragmentCollectionFactory.this.mFragmentFactories;
                return (Lazy) map.get(key);
            }
        })), new Function1<Lazy<? extends WizardFragment>, WizardFragment>() {
            @Override
            public final WizardFragment invoke(Lazy<? extends WizardFragment> it) {
                Intrinsics.checkNotNullParameter(it, "it");
                return it.getValue();
            }
        })));
    }

    private final Map<String, Lazy<WizardFragment>> fragmentFactories(Function1<? super Map<String, Lazy<WizardFragment>>, Unit> scope) {
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        scope.invoke(linkedHashMap);
        return linkedHashMap;
    }

    public final void fragment(Map<String, Lazy<WizardFragment>> map, String str, Function0<? extends WizardFragment> function0) {
        map.put(str, LazyKt.lazy(function0));
    }
}
