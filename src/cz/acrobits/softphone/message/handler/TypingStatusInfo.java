package cz.acrobits.softphone.message.handler;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

public class TypingStatusInfo {
    private final Map<String, Boolean> mTypingStatusMap = new HashMap();

    void setTyping(String str, boolean z) {
        this.mTypingStatusMap.put(str, Boolean.valueOf(z));
    }

    public Boolean getTyping(String str) {
        return this.mTypingStatusMap.get(str);
    }

    public boolean isActive(String str) {
        return this.mTypingStatusMap.containsKey(str);
    }

    void reset() {
        Iterator<String> it = this.mTypingStatusMap.keySet().iterator();
        while (it.hasNext()) {
            this.mTypingStatusMap.put(it.next(), false);
        }
    }

    void clearInactive() {
        Iterator<Boolean> it = this.mTypingStatusMap.values().iterator();
        while (it.hasNext()) {
            if (!it.next().booleanValue()) {
                it.remove();
            }
        }
    }
}
