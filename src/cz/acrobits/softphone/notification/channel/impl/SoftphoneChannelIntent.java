package cz.acrobits.softphone.notification.channel.impl;

import cz.acrobits.softphone.notification.channel.ChannelIntent;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\u0018\u0002\n\u0002\b\t\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u00012\u00020\u0002B\u0007\b\u0002¢\u0006\u0002\u0010\u0003j\u0002\b\u0004j\u0002\b\u0005j\u0002\b\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\n¨\u0006\u000b"}, d2 = {"Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;", "", "Lcz/acrobits/softphone/notification/channel/ChannelIntent;", "(Ljava/lang/String;I)V", "Message", "Info", "CallIncoming", "CallInProgress", "CallMissed", "CallPush", "VoiceMail", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public enum SoftphoneChannelIntent implements ChannelIntent {
    Message,
    Info,
    CallIncoming,
    CallInProgress,
    CallMissed,
    CallPush,
    VoiceMail;

    @Override
    public String getName() {
        return name();
    }
}
