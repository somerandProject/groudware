package kotlin.reflect.jvm.internal.impl.load.java.typeEnhancement;

import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.Pair;
import kotlin.TuplesKt;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.reflect.jvm.internal.impl.builtins.jvm.JavaToKotlinClassMap;
import kotlin.reflect.jvm.internal.impl.descriptors.CallableDescriptor;
import kotlin.reflect.jvm.internal.impl.descriptors.CallableMemberDescriptor;
import kotlin.reflect.jvm.internal.impl.descriptors.ClassDescriptor;
import kotlin.reflect.jvm.internal.impl.descriptors.ClassifierDescriptor;
import kotlin.reflect.jvm.internal.impl.descriptors.DeclarationDescriptor;
import kotlin.reflect.jvm.internal.impl.descriptors.DescriptorUtilKt;
import kotlin.reflect.jvm.internal.impl.descriptors.FunctionDescriptor;
import kotlin.reflect.jvm.internal.impl.descriptors.PropertyDescriptor;
import kotlin.reflect.jvm.internal.impl.descriptors.ReceiverParameterDescriptor;
import kotlin.reflect.jvm.internal.impl.descriptors.TypeParameterDescriptor;
import kotlin.reflect.jvm.internal.impl.descriptors.ValueParameterDescriptor;
import kotlin.reflect.jvm.internal.impl.descriptors.annotations.Annotated;
import kotlin.reflect.jvm.internal.impl.descriptors.annotations.Annotations;
import kotlin.reflect.jvm.internal.impl.descriptors.impl.PropertyGetterDescriptorImpl;
import kotlin.reflect.jvm.internal.impl.load.java.AnnotationQualifierApplicabilityType;
import kotlin.reflect.jvm.internal.impl.load.java.DeprecationCausedByFunctionNInfo;
import kotlin.reflect.jvm.internal.impl.load.java.UtilsKt;
import kotlin.reflect.jvm.internal.impl.load.java.descriptors.JavaCallableMemberDescriptor;
import kotlin.reflect.jvm.internal.impl.load.java.descriptors.JavaMethodDescriptor;
import kotlin.reflect.jvm.internal.impl.load.java.descriptors.JavaPropertyDescriptor;
import kotlin.reflect.jvm.internal.impl.load.java.lazy.ContextKt;
import kotlin.reflect.jvm.internal.impl.load.java.lazy.LazyJavaResolverContext;
import kotlin.reflect.jvm.internal.impl.load.java.lazy.descriptors.JavaDescriptorUtilKt;
import kotlin.reflect.jvm.internal.impl.load.java.lazy.descriptors.LazyJavaAnnotationDescriptor;
import kotlin.reflect.jvm.internal.impl.load.java.lazy.descriptors.LazyJavaClassDescriptor;
import kotlin.reflect.jvm.internal.impl.load.java.structure.JavaAnnotation;
import kotlin.reflect.jvm.internal.impl.load.kotlin.MethodSignatureBuildingUtilsKt;
import kotlin.reflect.jvm.internal.impl.load.kotlin.MethodSignatureMappingKt;
import kotlin.reflect.jvm.internal.impl.load.kotlin.SignatureBuildingComponents;
import kotlin.reflect.jvm.internal.impl.resolve.deprecation.DescriptorBasedDeprecationInfoKt;
import kotlin.reflect.jvm.internal.impl.resolve.descriptorUtil.DescriptorUtilsKt;
import kotlin.reflect.jvm.internal.impl.types.KotlinType;
import kotlin.reflect.jvm.internal.impl.types.RawType;
import kotlin.reflect.jvm.internal.impl.types.TypeUtils;
import kotlin.reflect.jvm.internal.impl.types.UnwrappedType;
import kotlin.reflect.jvm.internal.impl.types.typeUtil.TypeUtilsKt;

public final class SignatureEnhancement {
    private final JavaTypeEnhancement typeEnhancement;

    public SignatureEnhancement(JavaTypeEnhancement typeEnhancement) {
        Intrinsics.checkNotNullParameter(typeEnhancement, "typeEnhancement");
        this.typeEnhancement = typeEnhancement;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final <D extends CallableMemberDescriptor> Collection<D> enhanceSignatures(LazyJavaResolverContext c, Collection<? extends D> platformSignatures) {
        Intrinsics.checkNotNullParameter(c, "c");
        Intrinsics.checkNotNullParameter(platformSignatures, "platformSignatures");
        Collection<? extends D> collection = platformSignatures;
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(collection, 10));
        Iterator<T> it = collection.iterator();
        while (it.hasNext()) {
            arrayList.add(enhanceSignature((CallableMemberDescriptor) it.next(), c));
        }
        return arrayList;
    }

    private final <D extends CallableMemberDescriptor> Annotations getDefaultAnnotations(D d, LazyJavaResolverContext lazyJavaResolverContext) {
        ClassifierDescriptor topLevelContainingClassifier = DescriptorUtilKt.getTopLevelContainingClassifier(d);
        if (topLevelContainingClassifier == null) {
            return d.getAnnotations();
        }
        LazyJavaClassDescriptor lazyJavaClassDescriptor = topLevelContainingClassifier instanceof LazyJavaClassDescriptor ? (LazyJavaClassDescriptor) topLevelContainingClassifier : null;
        List<JavaAnnotation> moduleAnnotations = lazyJavaClassDescriptor != null ? lazyJavaClassDescriptor.getModuleAnnotations() : null;
        List<JavaAnnotation> list = moduleAnnotations;
        if (list == null || list.isEmpty()) {
            return d.getAnnotations();
        }
        List<JavaAnnotation> list2 = moduleAnnotations;
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(list2, 10));
        Iterator<T> it = list2.iterator();
        while (it.hasNext()) {
            arrayList.add(new LazyJavaAnnotationDescriptor(lazyJavaResolverContext, (JavaAnnotation) it.next(), true));
        }
        return Annotations.Companion.create(CollectionsKt.plus((Iterable) d.getAnnotations(), (Iterable) arrayList));
    }

    /* JADX WARN: Removed duplicated region for block: B:109:0x0240  */
    /* JADX WARN: Removed duplicated region for block: B:115:0x026a  */
    /* JADX WARN: Removed duplicated region for block: B:127:0x0295  */
    /* JADX WARN: Removed duplicated region for block: B:131:0x024e  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x0208  */
    /* JADX WARN: Removed duplicated region for block: B:144:0x017a  */
    /* JADX WARN: Removed duplicated region for block: B:145:0x016f  */
    /* JADX WARN: Removed duplicated region for block: B:147:0x015c  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x008d  */
    /* JADX WARN: Removed duplicated region for block: B:155:0x0083  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x005a  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0089  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0090  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00bb  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00d7  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0111  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x015a  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x0161  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x016c  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0174  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x01a1  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x01f7  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x020c A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:98:0x022b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private final <D extends CallableMemberDescriptor> D enhanceSignature(D d, LazyJavaResolverContext lazyJavaResolverContext) {
        D d2;
        KotlinType kotlinType;
        JavaMethodDescriptor javaMethodDescriptor;
        PredefinedFunctionEnhancementInfo predefinedFunctionEnhancementInfo;
        PropertyDescriptor propertyDescriptor;
        AnnotationQualifierApplicabilityType annotationQualifierApplicabilityType;
        KotlinType enhance$default;
        KotlinType returnType;
        boolean z;
        KotlinType kotlinType2;
        ArrayList arrayList;
        Iterator it;
        boolean z2;
        KotlinType type;
        List<TypeEnhancementInfo> parametersInfo;
        if (!(d instanceof JavaCallableMemberDescriptor)) {
            return d;
        }
        JavaCallableMemberDescriptor javaCallableMemberDescriptor = (JavaCallableMemberDescriptor) d;
        boolean z3 = true;
        if (javaCallableMemberDescriptor.getKind() == CallableMemberDescriptor.Kind.FAKE_OVERRIDE && javaCallableMemberDescriptor.getOriginal().getOverriddenDescriptors().size() == 1) {
            return d;
        }
        LazyJavaResolverContext copyWithNewDefaultTypeQualifiers = ContextKt.copyWithNewDefaultTypeQualifiers(lazyJavaResolverContext, getDefaultAnnotations(d, lazyJavaResolverContext));
        if (d instanceof JavaPropertyDescriptor) {
            JavaPropertyDescriptor javaPropertyDescriptor = (JavaPropertyDescriptor) d;
            PropertyGetterDescriptorImpl getter = javaPropertyDescriptor.getGetter();
            if ((getter == null || getter.isDefault()) ? false : true) {
                PropertyGetterDescriptorImpl getter2 = javaPropertyDescriptor.getGetter();
                Intrinsics.checkNotNull(getter2);
                d2 = getter2;
                TypeEnhancementInfo typeEnhancementInfo = null;
                if (javaCallableMemberDescriptor.getExtensionReceiverParameter() == null) {
                    FunctionDescriptor functionDescriptor = (FunctionDescriptor) (!(d2 instanceof FunctionDescriptor) ? null : d2);
                    kotlinType = enhanceValueParameter(d, functionDescriptor != null ? (ValueParameterDescriptor) functionDescriptor.getUserData(JavaMethodDescriptor.ORIGINAL_VALUE_PARAMETER_FOR_EXTENSION_RECEIVER) : null, copyWithNewDefaultTypeQualifiers, null, false, new Function1<CallableMemberDescriptor, KotlinType>() {
                        @Override
                        public final KotlinType invoke(CallableMemberDescriptor it2) {
                            Intrinsics.checkNotNullParameter(it2, "it");
                            ReceiverParameterDescriptor extensionReceiverParameter = it2.getExtensionReceiverParameter();
                            Intrinsics.checkNotNull(extensionReceiverParameter);
                            KotlinType type2 = extensionReceiverParameter.getType();
                            Intrinsics.checkNotNullExpressionValue(type2, "it.extensionReceiverParameter!!.type");
                            return type2;
                        }
                    });
                } else {
                    kotlinType = null;
                }
                javaMethodDescriptor = !(d instanceof JavaMethodDescriptor) ? (JavaMethodDescriptor) d : null;
                if (javaMethodDescriptor != null) {
                    SignatureBuildingComponents signatureBuildingComponents = SignatureBuildingComponents.INSTANCE;
                    DeclarationDescriptor containingDeclaration = javaMethodDescriptor.getContainingDeclaration();
                    Intrinsics.checkNotNull(containingDeclaration, "null cannot be cast to non-null type org.jetbrains.kotlin.descriptors.ClassDescriptor");
                    String signature = MethodSignatureBuildingUtilsKt.signature(signatureBuildingComponents, (ClassDescriptor) containingDeclaration, MethodSignatureMappingKt.computeJvmDescriptor$default(javaMethodDescriptor, false, false, 3, null));
                    if (signature != null) {
                        predefinedFunctionEnhancementInfo = PredefinedEnhancementInfoKt.getPREDEFINED_FUNCTION_ENHANCEMENT_INFO_BY_SIGNATURE().get(signature);
                        if (predefinedFunctionEnhancementInfo != null) {
                            predefinedFunctionEnhancementInfo.getParametersInfo().size();
                            javaCallableMemberDescriptor.getValueParameters().size();
                        }
                        boolean z4 = (!UtilsKt.isJspecifyEnabledInStrictMode(lazyJavaResolverContext.getComponents().getJavaTypeEnhancementState()) || copyWithNewDefaultTypeQualifiers.getComponents().getSettings().getIgnoreNullabilityForErasedValueParameters()) && UtilsKt.hasErasedValueParameters(d);
                        List<ValueParameterDescriptor> valueParameters = d2.getValueParameters();
                        Intrinsics.checkNotNullExpressionValue(valueParameters, "annotationOwnerForMember.valueParameters");
                        List<ValueParameterDescriptor> list = valueParameters;
                        int i = 10;
                        ArrayList arrayList2 = new ArrayList(CollectionsKt.collectionSizeOrDefault(list, 10));
                        for (final ValueParameterDescriptor valueParameterDescriptor : list) {
                            TypeEnhancementInfo typeEnhancementInfo2 = (predefinedFunctionEnhancementInfo == null || (parametersInfo = predefinedFunctionEnhancementInfo.getParametersInfo()) == null) ? typeEnhancementInfo : (TypeEnhancementInfo) CollectionsKt.getOrNull(parametersInfo, valueParameterDescriptor.getIndex());
                            ArrayList arrayList3 = arrayList2;
                            arrayList3.add(enhanceValueParameter(d, valueParameterDescriptor, copyWithNewDefaultTypeQualifiers, typeEnhancementInfo2, z4, new Function1<CallableMemberDescriptor, KotlinType>() {
                                {
                                    super(1);
                                }

                                @Override
                                public final KotlinType invoke(CallableMemberDescriptor it2) {
                                    Intrinsics.checkNotNullParameter(it2, "it");
                                    KotlinType type2 = it2.getValueParameters().get(ValueParameterDescriptor.this.getIndex()).getType();
                                    Intrinsics.checkNotNullExpressionValue(type2, "it.valueParameters[p.index].type");
                                    return type2;
                                }
                            }));
                            arrayList2 = arrayList3;
                            i = i;
                            typeEnhancementInfo = null;
                        }
                        int i2 = i;
                        ArrayList arrayList4 = arrayList2;
                        D d3 = d2;
                        propertyDescriptor = (PropertyDescriptor) (!(d instanceof PropertyDescriptor) ? null : d);
                        if (propertyDescriptor == null && JavaDescriptorUtilKt.isJavaField(propertyDescriptor)) {
                            annotationQualifierApplicabilityType = AnnotationQualifierApplicabilityType.FIELD;
                        } else {
                            annotationQualifierApplicabilityType = AnnotationQualifierApplicabilityType.METHOD_RETURN_TYPE;
                        }
                        enhance$default = enhance$default(this, d, d3, true, copyWithNewDefaultTypeQualifiers, annotationQualifierApplicabilityType, predefinedFunctionEnhancementInfo != null ? predefinedFunctionEnhancementInfo.getReturnTypeInfo() : null, false, new Function1<CallableMemberDescriptor, KotlinType>() {
                            @Override
                            public final KotlinType invoke(CallableMemberDescriptor it2) {
                                Intrinsics.checkNotNullParameter(it2, "it");
                                KotlinType returnType2 = it2.getReturnType();
                                Intrinsics.checkNotNull(returnType2);
                                return returnType2;
                            }
                        }, 32, null);
                        returnType = javaCallableMemberDescriptor.getReturnType();
                        Intrinsics.checkNotNull(returnType);
                        if (!containsFunctionN(returnType)) {
                            ReceiverParameterDescriptor extensionReceiverParameter = javaCallableMemberDescriptor.getExtensionReceiverParameter();
                            if (!((extensionReceiverParameter == null || (type = extensionReceiverParameter.getType()) == null) ? false : containsFunctionN(type))) {
                                List<ValueParameterDescriptor> valueParameters2 = javaCallableMemberDescriptor.getValueParameters();
                                Intrinsics.checkNotNullExpressionValue(valueParameters2, "valueParameters");
                                List<ValueParameterDescriptor> list2 = valueParameters2;
                                if (!(list2 instanceof Collection) || !list2.isEmpty()) {
                                    Iterator<T> it2 = list2.iterator();
                                    while (it2.hasNext()) {
                                        KotlinType type2 = ((ValueParameterDescriptor) it2.next()).getType();
                                        Intrinsics.checkNotNullExpressionValue(type2, "it.type");
                                        if (containsFunctionN(type2)) {
                                            z2 = true;
                                            break;
                                        }
                                    }
                                }
                                z2 = false;
                                if (!z2) {
                                    z = false;
                                    Pair<CallableDescriptor.UserDataKey<?>, ?> pair = !z ? TuplesKt.to(DescriptorBasedDeprecationInfoKt.getDEPRECATED_FUNCTION_KEY(), new DeprecationCausedByFunctionNInfo(d)) : null;
                                    if (kotlinType == null && enhance$default == null) {
                                        arrayList = arrayList4;
                                        if ((arrayList instanceof Collection) || !arrayList.isEmpty()) {
                                            it = arrayList.iterator();
                                            while (it.hasNext()) {
                                                if (((KotlinType) it.next()) != null) {
                                                    break;
                                                }
                                            }
                                        }
                                        z3 = false;
                                        if (!z3 && pair == null) {
                                            return d;
                                        }
                                    }
                                    if (kotlinType != null) {
                                        ReceiverParameterDescriptor extensionReceiverParameter2 = javaCallableMemberDescriptor.getExtensionReceiverParameter();
                                        kotlinType2 = extensionReceiverParameter2 != null ? extensionReceiverParameter2.getType() : null;
                                    } else {
                                        kotlinType2 = kotlinType;
                                    }
                                    ArrayList arrayList5 = arrayList4;
                                    ArrayList arrayList6 = new ArrayList(CollectionsKt.collectionSizeOrDefault(arrayList5, i2));
                                    int i3 = 0;
                                    for (Object obj : arrayList5) {
                                        int i4 = i3 + 1;
                                        if (i3 < 0) {
                                            CollectionsKt.throwIndexOverflow();
                                        }
                                        KotlinType kotlinType3 = (KotlinType) obj;
                                        if (kotlinType3 == null) {
                                            kotlinType3 = javaCallableMemberDescriptor.getValueParameters().get(i3).getType();
                                            Intrinsics.checkNotNullExpressionValue(kotlinType3, "valueParameters[index].type");
                                        }
                                        arrayList6.add(kotlinType3);
                                        i3 = i4;
                                    }
                                    ArrayList arrayList7 = arrayList6;
                                    if (enhance$default == null) {
                                        enhance$default = javaCallableMemberDescriptor.getReturnType();
                                        Intrinsics.checkNotNull(enhance$default);
                                    }
                                    JavaCallableMemberDescriptor enhance = javaCallableMemberDescriptor.enhance(kotlinType2, arrayList7, enhance$default, pair);
                                    Intrinsics.checkNotNull(enhance, "null cannot be cast to non-null type D of org.jetbrains.kotlin.load.java.typeEnhancement.SignatureEnhancement.enhanceSignature");
                                    return enhance;
                                }
                            }
                        }
                        z = true;
                        if (!z) {
                        }
                        if (kotlinType == null) {
                            arrayList = arrayList4;
                            if (arrayList instanceof Collection) {
                            }
                            it = arrayList.iterator();
                            while (it.hasNext()) {
                            }
                            z3 = false;
                            if (!z3) {
                                return d;
                            }
                        }
                        if (kotlinType != null) {
                        }
                        ArrayList arrayList52 = arrayList4;
                        ArrayList arrayList62 = new ArrayList(CollectionsKt.collectionSizeOrDefault(arrayList52, i2));
                        int i32 = 0;
                        while (r2.hasNext()) {
                        }
                        ArrayList arrayList72 = arrayList62;
                        if (enhance$default == null) {
                        }
                        JavaCallableMemberDescriptor enhance2 = javaCallableMemberDescriptor.enhance(kotlinType2, arrayList72, enhance$default, pair);
                        Intrinsics.checkNotNull(enhance2, "null cannot be cast to non-null type D of org.jetbrains.kotlin.load.java.typeEnhancement.SignatureEnhancement.enhanceSignature");
                        return enhance2;
                    }
                }
                predefinedFunctionEnhancementInfo = null;
                if (predefinedFunctionEnhancementInfo != null) {
                }
                if (UtilsKt.isJspecifyEnabledInStrictMode(lazyJavaResolverContext.getComponents().getJavaTypeEnhancementState())) {
                }
                List<ValueParameterDescriptor> valueParameters3 = d2.getValueParameters();
                Intrinsics.checkNotNullExpressionValue(valueParameters3, "annotationOwnerForMember.valueParameters");
                List<ValueParameterDescriptor> list3 = valueParameters3;
                int i5 = 10;
                ArrayList arrayList22 = new ArrayList(CollectionsKt.collectionSizeOrDefault(list3, 10));
                while (r18.hasNext()) {
                }
                int i22 = i5;
                ArrayList arrayList42 = arrayList22;
                D d32 = d2;
                propertyDescriptor = (PropertyDescriptor) (!(d instanceof PropertyDescriptor) ? null : d);
                if (propertyDescriptor == null && JavaDescriptorUtilKt.isJavaField(propertyDescriptor)) {
                }
                enhance$default = enhance$default(this, d, d32, true, copyWithNewDefaultTypeQualifiers, annotationQualifierApplicabilityType, predefinedFunctionEnhancementInfo != null ? predefinedFunctionEnhancementInfo.getReturnTypeInfo() : null, false, new Function1<CallableMemberDescriptor, KotlinType>() {
                    @Override
                    public final KotlinType invoke(CallableMemberDescriptor it22) {
                        Intrinsics.checkNotNullParameter(it22, "it");
                        KotlinType returnType2 = it22.getReturnType();
                        Intrinsics.checkNotNull(returnType2);
                        return returnType2;
                    }
                }, 32, null);
                returnType = javaCallableMemberDescriptor.getReturnType();
                Intrinsics.checkNotNull(returnType);
                if (!containsFunctionN(returnType)) {
                }
                z = true;
                if (!z) {
                }
                if (kotlinType == null) {
                }
                if (kotlinType != null) {
                }
                ArrayList arrayList522 = arrayList42;
                ArrayList arrayList622 = new ArrayList(CollectionsKt.collectionSizeOrDefault(arrayList522, i22));
                int i322 = 0;
                while (r2.hasNext()) {
                }
                ArrayList arrayList722 = arrayList622;
                if (enhance$default == null) {
                }
                JavaCallableMemberDescriptor enhance22 = javaCallableMemberDescriptor.enhance(kotlinType2, arrayList722, enhance$default, pair);
                Intrinsics.checkNotNull(enhance22, "null cannot be cast to non-null type D of org.jetbrains.kotlin.load.java.typeEnhancement.SignatureEnhancement.enhanceSignature");
                return enhance22;
            }
        }
        d2 = d;
        TypeEnhancementInfo typeEnhancementInfo3 = null;
        if (javaCallableMemberDescriptor.getExtensionReceiverParameter() == null) {
        }
        if (!(d instanceof JavaMethodDescriptor)) {
        }
        if (javaMethodDescriptor != null) {
        }
        predefinedFunctionEnhancementInfo = null;
        if (predefinedFunctionEnhancementInfo != null) {
        }
        if (UtilsKt.isJspecifyEnabledInStrictMode(lazyJavaResolverContext.getComponents().getJavaTypeEnhancementState())) {
        }
        List<ValueParameterDescriptor> valueParameters32 = d2.getValueParameters();
        Intrinsics.checkNotNullExpressionValue(valueParameters32, "annotationOwnerForMember.valueParameters");
        List<ValueParameterDescriptor> list32 = valueParameters32;
        int i52 = 10;
        ArrayList arrayList222 = new ArrayList(CollectionsKt.collectionSizeOrDefault(list32, 10));
        while (r18.hasNext()) {
        }
        int i222 = i52;
        ArrayList arrayList422 = arrayList222;
        D d322 = d2;
        propertyDescriptor = (PropertyDescriptor) (!(d instanceof PropertyDescriptor) ? null : d);
        if (propertyDescriptor == null && JavaDescriptorUtilKt.isJavaField(propertyDescriptor)) {
        }
        enhance$default = enhance$default(this, d, d322, true, copyWithNewDefaultTypeQualifiers, annotationQualifierApplicabilityType, predefinedFunctionEnhancementInfo != null ? predefinedFunctionEnhancementInfo.getReturnTypeInfo() : null, false, new Function1<CallableMemberDescriptor, KotlinType>() {
            @Override
            public final KotlinType invoke(CallableMemberDescriptor it22) {
                Intrinsics.checkNotNullParameter(it22, "it");
                KotlinType returnType2 = it22.getReturnType();
                Intrinsics.checkNotNull(returnType2);
                return returnType2;
            }
        }, 32, null);
        returnType = javaCallableMemberDescriptor.getReturnType();
        Intrinsics.checkNotNull(returnType);
        if (!containsFunctionN(returnType)) {
        }
        z = true;
        if (!z) {
        }
        if (kotlinType == null) {
        }
        if (kotlinType != null) {
        }
        ArrayList arrayList5222 = arrayList422;
        ArrayList arrayList6222 = new ArrayList(CollectionsKt.collectionSizeOrDefault(arrayList5222, i222));
        int i3222 = 0;
        while (r2.hasNext()) {
        }
        ArrayList arrayList7222 = arrayList6222;
        if (enhance$default == null) {
        }
        JavaCallableMemberDescriptor enhance222 = javaCallableMemberDescriptor.enhance(kotlinType2, arrayList7222, enhance$default, pair);
        Intrinsics.checkNotNull(enhance222, "null cannot be cast to non-null type D of org.jetbrains.kotlin.load.java.typeEnhancement.SignatureEnhancement.enhanceSignature");
        return enhance222;
    }

    public final List<KotlinType> enhanceTypeParameterBounds(TypeParameterDescriptor typeParameter, List<? extends KotlinType> bounds, LazyJavaResolverContext context) {
        KotlinType enhance$default;
        Intrinsics.checkNotNullParameter(typeParameter, "typeParameter");
        Intrinsics.checkNotNullParameter(bounds, "bounds");
        Intrinsics.checkNotNullParameter(context, "context");
        List<? extends KotlinType> list = bounds;
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(list, 10));
        for (KotlinType kotlinType : list) {
            if (!TypeUtilsKt.contains(kotlinType, new Function1<UnwrappedType, Boolean>() {
                @Override
                public final Boolean invoke(UnwrappedType it) {
                    Intrinsics.checkNotNullParameter(it, "it");
                    return Boolean.valueOf(it instanceof RawType);
                }
            }) && (enhance$default = enhance$default(this, new SignatureParts(typeParameter, false, context, AnnotationQualifierApplicabilityType.TYPE_PARAMETER_BOUNDS, false, 16, null), kotlinType, CollectionsKt.emptyList(), null, false, 12, null)) != null) {
                kotlinType = enhance$default;
            }
            arrayList.add(kotlinType);
        }
        return arrayList;
    }

    public final KotlinType enhanceSuperType(KotlinType type, LazyJavaResolverContext context) {
        Intrinsics.checkNotNullParameter(type, "type");
        Intrinsics.checkNotNullParameter(context, "context");
        KotlinType enhance$default = enhance$default(this, new SignatureParts(null, false, context, AnnotationQualifierApplicabilityType.TYPE_USE, true), type, CollectionsKt.emptyList(), null, false, 12, null);
        return enhance$default == null ? type : enhance$default;
    }

    private final boolean containsFunctionN(KotlinType kotlinType) {
        return TypeUtils.contains(kotlinType, new Function1<UnwrappedType, Boolean>() {
            @Override
            public final Boolean invoke(UnwrappedType unwrappedType) {
                ClassifierDescriptor mo2717getDeclarationDescriptor = unwrappedType.getConstructor().mo2717getDeclarationDescriptor();
                boolean z = false;
                if (mo2717getDeclarationDescriptor == null) {
                    return false;
                }
                if (Intrinsics.areEqual(mo2717getDeclarationDescriptor.getName(), JavaToKotlinClassMap.INSTANCE.getFUNCTION_N_FQ_NAME().shortName()) && Intrinsics.areEqual(DescriptorUtilsKt.fqNameOrNull(mo2717getDeclarationDescriptor), JavaToKotlinClassMap.INSTANCE.getFUNCTION_N_FQ_NAME())) {
                    z = true;
                }
                return Boolean.valueOf(z);
            }
        });
    }

    private final KotlinType enhanceValueParameter(CallableMemberDescriptor callableMemberDescriptor, ValueParameterDescriptor valueParameterDescriptor, LazyJavaResolverContext lazyJavaResolverContext, TypeEnhancementInfo typeEnhancementInfo, boolean z, Function1<? super CallableMemberDescriptor, ? extends KotlinType> function1) {
        LazyJavaResolverContext copyWithNewDefaultTypeQualifiers;
        return enhance(callableMemberDescriptor, valueParameterDescriptor, false, (valueParameterDescriptor == null || (copyWithNewDefaultTypeQualifiers = ContextKt.copyWithNewDefaultTypeQualifiers(lazyJavaResolverContext, valueParameterDescriptor.getAnnotations())) == null) ? lazyJavaResolverContext : copyWithNewDefaultTypeQualifiers, AnnotationQualifierApplicabilityType.VALUE_PARAMETER, typeEnhancementInfo, z, function1);
    }

    static KotlinType enhance$default(SignatureEnhancement signatureEnhancement, CallableMemberDescriptor callableMemberDescriptor, Annotated annotated, boolean z, LazyJavaResolverContext lazyJavaResolverContext, AnnotationQualifierApplicabilityType annotationQualifierApplicabilityType, TypeEnhancementInfo typeEnhancementInfo, boolean z2, Function1 function1, int i, Object obj) {
        return signatureEnhancement.enhance(callableMemberDescriptor, annotated, z, lazyJavaResolverContext, annotationQualifierApplicabilityType, typeEnhancementInfo, (i & 32) != 0 ? false : z2, function1);
    }

    private final KotlinType enhance(CallableMemberDescriptor callableMemberDescriptor, Annotated annotated, boolean z, LazyJavaResolverContext lazyJavaResolverContext, AnnotationQualifierApplicabilityType annotationQualifierApplicabilityType, TypeEnhancementInfo typeEnhancementInfo, boolean z2, Function1<? super CallableMemberDescriptor, ? extends KotlinType> function1) {
        SignatureParts signatureParts = new SignatureParts(annotated, z, lazyJavaResolverContext, annotationQualifierApplicabilityType, false, 16, null);
        KotlinType invoke = function1.invoke(callableMemberDescriptor);
        Collection<? extends CallableMemberDescriptor> overriddenDescriptors = callableMemberDescriptor.getOverriddenDescriptors();
        Intrinsics.checkNotNullExpressionValue(overriddenDescriptors, "overriddenDescriptors");
        Collection<? extends CallableMemberDescriptor> collection = overriddenDescriptors;
        ArrayList arrayList = new ArrayList(CollectionsKt.collectionSizeOrDefault(collection, 10));
        for (CallableMemberDescriptor it : collection) {
            Intrinsics.checkNotNullExpressionValue(it, "it");
            arrayList.add(function1.invoke(it));
        }
        return enhance(signatureParts, invoke, arrayList, typeEnhancementInfo, z2);
    }

    static KotlinType enhance$default(SignatureEnhancement signatureEnhancement, SignatureParts signatureParts, KotlinType kotlinType, List list, TypeEnhancementInfo typeEnhancementInfo, boolean z, int i, Object obj) {
        if ((i & 4) != 0) {
            typeEnhancementInfo = null;
        }
        TypeEnhancementInfo typeEnhancementInfo2 = typeEnhancementInfo;
        if ((i & 8) != 0) {
            z = false;
        }
        return signatureEnhancement.enhance(signatureParts, kotlinType, list, typeEnhancementInfo2, z);
    }

    private final KotlinType enhance(SignatureParts signatureParts, KotlinType kotlinType, List<? extends KotlinType> list, TypeEnhancementInfo typeEnhancementInfo, boolean z) {
        return this.typeEnhancement.enhance(kotlinType, signatureParts.computeIndexedQualifiers(kotlinType, list, typeEnhancementInfo, z), signatureParts.getSkipRawTypeArguments());
    }
}
