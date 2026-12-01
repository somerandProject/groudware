package cz.acrobits.softphone.chime.controller;

import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class MeetingController$createSessionConfiguration$1 extends FunctionReferenceImpl implements Function1<String, String> {
    MeetingController$createSessionConfiguration$1(Object obj) {
        super(1, obj, MeetingController.class, "urlRewriter", "urlRewriter(Ljava/lang/String;)Ljava/lang/String;", 0);
    }

    @Override
    public final String invoke(String p0) {
        String urlRewriter;
        Intrinsics.checkNotNullParameter(p0, "p0");
        urlRewriter = ((MeetingController) this.receiver).urlRewriter(p0);
        return urlRewriter;
    }
}
