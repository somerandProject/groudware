package cz.acrobits.data.nrewrite;

import cz.acrobits.data.nrewrite.RuleItem;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0002\b\u0005\bf\u0018\u00002\u00020\u0001:\u0001\rJ\b\u0010\f\u001a\u00020\tH\u0016R\u001a\u0010\u0002\u001a\u0004\u0018\u00010\u0003X¦\u000e¢\u0006\f\u001a\u0004\b\u0004\u0010\u0005\"\u0004\b\u0006\u0010\u0007R\u0012\u0010\b\u001a\u00020\tX¦\u0004¢\u0006\u0006\u001a\u0004\b\n\u0010\u000b¨\u0006\u000e"}, d2 = {"Lcz/acrobits/data/nrewrite/ContentDescription;", "", "param", "Lcz/acrobits/data/nrewrite/RuleItem$Param;", "getParam", "()Lcz/acrobits/data/nrewrite/RuleItem$Param;", "setParam", "(Lcz/acrobits/data/nrewrite/RuleItem$Param;)V", "prefix", "", "getPrefix", "()Ljava/lang/String;", "getContentDescription", "ActionParamDescription", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ContentDescription {
    String getContentDescription();

    RuleItem.Param getParam();

    String getPrefix();

    void setParam(RuleItem.Param param);

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static String getContentDescription(ContentDescription contentDescription) {
            String str;
            String prefix = contentDescription.getPrefix();
            RuleItem.Param param = contentDescription.getParam();
            if (param == null || (str = param.getValue()) == null) {
                str = "";
            }
            return prefix + str;
        }
    }

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H\u0016¨\u0006\u0004"}, d2 = {"Lcz/acrobits/data/nrewrite/ContentDescription$ActionParamDescription;", "Lcz/acrobits/data/nrewrite/ContentDescription;", "getContentDescription", "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface ActionParamDescription extends ContentDescription {
        @Override
        String getContentDescription();

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class DefaultImpls {
            public static String getContentDescription(ActionParamDescription actionParamDescription) {
                String str;
                String prefix = actionParamDescription.getPrefix();
                RuleItem.Param param = actionParamDescription.getParam();
                if (param == null || (str = param.getValue()) == null) {
                    str = "";
                }
                return prefix + " = " + str;
            }
        }
    }
}
