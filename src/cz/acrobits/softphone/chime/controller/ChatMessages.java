package cz.acrobits.softphone.chime.controller;

import cz.acrobits.softphone.chime.data.ChimeChatMessage;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

public class ChatMessages {
    private final List<ChimeChatMessage> mList = new ArrayList();

    ChatMessages() {
    }

    List<ChimeChatMessage> getInternal() {
        return this.mList;
    }

    public List<ChimeChatMessage> getStates() {
        return Collections.unmodifiableList(this.mList);
    }
}
