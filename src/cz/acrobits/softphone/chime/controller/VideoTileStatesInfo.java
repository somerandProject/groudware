package cz.acrobits.softphone.chime.controller;

import cz.acrobits.softphone.chime.data.VideoCollectionTile;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

public class VideoTileStatesInfo {
    private final List<VideoCollectionTile> mList = new ArrayList();

    VideoTileStatesInfo() {
    }

    List<VideoCollectionTile> getInternal() {
        return this.mList;
    }

    public List<VideoCollectionTile> getStates() {
        return Collections.unmodifiableList(this.mList);
    }
}
