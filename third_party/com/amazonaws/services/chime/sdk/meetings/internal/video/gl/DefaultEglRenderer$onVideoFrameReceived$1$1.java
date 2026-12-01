package com.amazonaws.services.chime.sdk.meetings.internal.video.gl;

import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.FunctionReference;
import kotlin.jvm.internal.Reflection;
import kotlin.reflect.KDeclarationContainer;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\b\n\u0000\n\u0002\u0010\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "", "invoke"}, k = 3, mv = {1, 1, 16})
final class DefaultEglRenderer$onVideoFrameReceived$1$1 extends FunctionReference implements Function0<Unit> {
    DefaultEglRenderer$onVideoFrameReceived$1$1(DefaultEglRenderer defaultEglRenderer) {
        super(0, defaultEglRenderer);
    }

    @Override
    public final String getName() {
        return "renderPendingFrame";
    }

    @Override
    public final KDeclarationContainer getOwner() {
        return Reflection.getOrCreateKotlinClass(DefaultEglRenderer.class);
    }

    @Override
    public final String getSignature() {
        return "renderPendingFrame()V";
    }

    @Override
    public Unit invoke() {
        invoke2();
        return Unit.INSTANCE;
    }

    public final void invoke2() {
        ((DefaultEglRenderer) this.receiver).renderPendingFrame();
    }
}
