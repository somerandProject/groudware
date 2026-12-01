// rea decompile_all
// name: FUN_0097f958
// address: 0x97f958
// body: available
// range: 0x97f958-0x980697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0097f958(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  undefined8 local_18;
  
  lVar1 = param_1 + 0xa8;
  local_38 = 0xec;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS Streams(streamKey TEXT PRIMARY KEY NOT NULL,eventId INTEGER REFERENCES Events(eventId) ON DELETE SET NULL,lastEventTimestamp REAL, lastSeenTimestamp REAL,unreadCount INTEGER DEFAULT 0,isOpen INTEGER DEFAULT 1)"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x130;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS Events(eventId INTEGER PRIMARY KEY AUTOINCREMENT,streamKey TEXT NOT NULL REFERENCES Streams(streamKey) ON DELETE CASCADE,timestamp REAL NOT NULL,eventType INTEGER NOT NULL,direction INTEGER NOT NULL,accountId TEXT,sender TEXT, unread INTEGER DEFAULT 1,hidden INTEGER DEFAULT 0)"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  iVar2 = FUN_00fc52f8(*(undefined8 *)(param_1 + 0xb0),0,"Events","hidden",0,0,0,0,0);
  if (iVar2 == 1) {
    local_38 = 0x36;
    local_40 = "ALTER TABLE Events ADD COLUMN hidden INTEGER DEFAULT 0";
    uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
  }
  local_38 = 0x107;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS Drafts(eventId INTEGER PRIMARY KEY AUTOINCREMENT,streamKey TEXT REFERENCES Streams(streamKey) ON DELETE CASCADE,timestamp REAL NOT NULL,eventType INTEGER NOT NULL,direction INTEGER NOT NULL,accountId TEXT,sender TEXT, UNIQUE(streamKey))"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x17c;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS RemoteUsers(eventId INTEGER NOT NULL REFERENCES Events(eventId) ON DELETE CASCADE,genericUri TEXT NOT NULL,transportUri TEXT NOT NULL,displayName TEXT,contactLabel TEXT,status TEXT NOT NULL,externalId TEXT,contactId TEXT,contactSource TEXT,quickDialRecordId TEXT,buddyUri TEXT,timeSent REAL,timeDelivered REAL,timeRead REAL,UNIQUE(eventId,transportUri))"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x182;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS DraftRemoteUsers(eventId INTEGER NOT NULL REFERENCES Drafts(eventId) ON DELETE CASCADE,genericUri TEXT NOT NULL,transportUri TEXT NOT NULL,displayName TEXT,contactLabel TEXT,status TEXT NOT NULL,externalId TEXT,contactId TEXT,contactSource TEXT,quickDialRecordId TEXT,buddyUri TEXT, timeSent REAL,timeDelivered REAL,timeRead REAL,UNIQUE(eventId,transportUri))"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0xbd;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS StreamAttributes(streamKey TEXT NOT NULL REFERENCES Streams(streamKey) ON DELETE CASCADE,key TEXT NOT NULL,type INTEGER NOT NULL,value TEXT,UNIQUE(streamKey,key))"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  iVar2 = FUN_00fc52f8(*(undefined8 *)(param_1 + 0xb0),0,"StreamParties","streamKey",0,0,0,0,0);
  if (iVar2 == 1) {
    local_38 = 0x165;
    local_40 = 
    "CREATE TABLE StreamParties(streamPartyId INTEGER PRIMARY KEY AUTOINCREMENT,streamKey TEXT NOT NULL REFERENCES Streams(streamKey) ON DELETE CASCADE,genericUri TEXT NOT NULL,currentTransportUri TEXT NOT NULL,displayName TEXT,contactLabel TEXT,externalId TEXT,contactId TEXT,contactSource TEXT,quickDialRecordId TEXT,buddyUri TEXT,UNIQUE(streamKey,genericUri))"
    ;
LAB_0097fb24:
    uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_00fc52f8(*(undefined8 *)(param_1 + 0xb0),0,"StreamParties","streamPartyId",0,0,0,0,0
                        );
    if (iVar2 == 1) {
      local_38 = 0x3b;
      local_40 = "ALTER TABLE StreamParties ADD COLUMN quickDialRecordId TEXT";
      uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
      if ((uVar3 & 1) != 0) {
        local_38 = 0x53;
        local_40 = 
        "UPDATE StreamParties SET quickDialRecordId=CASE WHEN qdTag=0 THEN \'\' else qdTag END";
        FUN_00b68814(lVar1,&local_40,0,0);
      }
      local_38 = 0x32;
      local_40 = "ALTER TABLE StreamParties RENAME TO StreamParties2";
      uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
      if ((uVar3 & 1) == 0) {
        return 0;
      }
      local_38 = 0x165;
      local_40 = 
      "CREATE TABLE StreamParties(streamPartyId INTEGER PRIMARY KEY AUTOINCREMENT,streamKey TEXT NOT NULL REFERENCES Streams(streamKey) ON DELETE CASCADE,genericUri TEXT NOT NULL,currentTransportUri TEXT NOT NULL,displayName TEXT,contactLabel TEXT,externalId TEXT,contactId TEXT,contactSource TEXT,quickDialRecordId TEXT,buddyUri TEXT,UNIQUE(streamKey,genericUri))"
      ;
      uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
      if ((uVar3 & 1) == 0) {
        return 0;
      }
      local_38 = 0xba;
      local_40 = 
      "INSERT INTO StreamParties SELECT rowid,streamKey,genericUri,currentTransportUri,displayName,contactLabel,externalId,contactId,contactSource,quickDialRecordId,buddyUri FROM StreamParties2"
      ;
      uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
      if ((uVar3 & 1) == 0) {
        return 0;
      }
      local_38 = 0x19;
      local_40 = "DROP TABLE StreamParties2";
      goto LAB_0097fb24;
    }
  }
  local_38 = 0xa6;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS EventAttributes(eventId INTEGER REFERENCES Events(eventId) ON DELETE CASCADE,key TEXT,type INTEGER NOT NULL,value TEXT,UNIQUE(eventId,key))"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0xa7;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS DraftAttributes(eventId INTEGER REFERENCES Drafts(eventId) ON DELETE CASCADE,key TEXT, type INTEGER NOT NULL,value TEXT,UNIQUE(eventId,key))"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0xca;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS RemoteUserAttributes(eventId INTEGER REFERENCES Events(eventId) ON DELETE CASCADE,transportUri TEXT,key TEXT,type INTEGER NOT NULL,value TEXT,UNIQUE(eventId,transportUri,key))"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x7f;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS Attachments(value TEXT NOT NULL,type INTEGER NOT NULL,refCount INTEGER DEFAULT 0,UNIQUE(value,type))"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0xbf;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS EventAttachments(eventAttachmentId INTEGER PRIMARY KEY AUTOINCREMENT,eventId INTEGER NOT NULL REFERENCES Events(eventId) ON DELETE CASCADE,status INTEGER DEFAULT 0)"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0xc4;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS DraftEventAttachments(eventAttachmentId INTEGER PRIMARY KEY AUTOINCREMENT,eventId INTEGER NOT NULL REFERENCES Drafts(eventId) ON DELETE CASCADE,status INTEGER DEFAULT 0)"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0xe1;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS EventAttachmentAttributes(eventAttachmentId INTEGER NOT NULL REFERENCES EventAttachments(eventAttachmentId) ON DELETE CASCADE,key TEXT,type INTEGER NOT NULL,value TEXT,UNIQUE(eventAttachmentId,key))"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0xeb;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS DraftEventAttachmentAttributes(eventAttachmentId INTEGER NOT NULL REFERENCES DraftEventAttachments(eventAttachmentId) ON DELETE CASCADE,key TEXT,type INTEGER NOT NULL,value TEXT,UNIQUE(eventAttachmentId,key))"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0xce;
  local_40 = 
  "CREATE TABLE IF NOT EXISTS StreamPartyAttributes(streamPartyId INTEGER NOT NULL REFERENCES StreamParties(streamPartyId) ON DELETE CASCADE,key TEXT,type INTEGER NOT NULL,value TEXT,UNIQUE(streamPartyId,key))"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x43;
  local_40 = "CREATE INDEX IF NOT EXISTS Events_idxStreamKey ON Events(streamKey)";
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x43;
  local_40 = "CREATE INDEX IF NOT EXISTS Events_idxTimestamp ON Events(timestamp)";
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x45;
  local_40 = "CREATE INDEX IF NOT EXISTS Streams_idxStreamKey ON Streams(streamKey)";
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x49;
  local_40 = "CREATE INDEX IF NOT EXISTS RemoteUsers_idxEventId ON RemoteUsers(eventId)";
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x53;
  local_40 = "CREATE INDEX IF NOT EXISTS DraftRemoteUsers_idxEventId ON DraftRemoteUsers(eventId)";
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x52;
  local_40 = "CREATE INDEX IF NOT EXISTS EventsAttributes_idxEventId ON EventAttributes(eventId)";
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x57;
  local_40 = 
  "CREATE INDEX IF NOT EXISTS StreamAttributes_idxStreamKey ON StreamAttributes(streamKey)";
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x51;
  local_40 = "CREATE INDEX IF NOT EXISTS DraftAttributes_idxEventId ON DraftAttributes(eventId)";
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x5b;
  local_40 = 
  "CREATE INDEX IF NOT EXISTS RemoteUserAttributes_idxEventId ON RemoteUserAttributes(eventId)";
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x53;
  local_40 = "CREATE INDEX IF NOT EXISTS EventAttachments_idxEventId ON EventAttachments(eventId)";
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x79;
  local_40 = 
  "CREATE INDEX IF NOT EXISTS EventAttachmentAttributes_idxEventAttachmentId ON EventAttachmentAttributes(eventAttachmentId)"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x69;
  local_40 = 
  "CREATE INDEX IF NOT EXISTS StreamPartyAttributes_idxStreamPartyId ON StreamPartyAttributes(streamPartyId)"
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  iVar2 = FUN_00fc17cc();
  if (0x2de600 < iVar2) {
    local_38 = 0x5b;
    local_40 = 
    "CREATE INDEX IF NOT EXISTS Attachments_idxDeleted ON Attachments(refCount) WHERE refCount=0";
    uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
  }
  FUN_00980c78(param_1);
  local_38 = 0xda;
  local_40 = 
  "CREATE TRIGGER IF NOT EXISTS EventAttr_trgDelete AFTER DELETE ON EventAttributes FOR EACH ROW  WHEN (OLD.type & 1024) != 0 BEGIN UPDATE Attachments SET refCount=refCount-1 WHERE value=OLD.value AND type=OLD.type; END; "
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x125;
  local_40 = 
  "CREATE TRIGGER IF NOT EXISTS EventAttr_trgInsert AFTER INSERT ON EventAttributes FOR EACH ROW  WHEN (NEW.type & 1024) != 0 BEGIN INSERT OR IGNORE INTO Attachments (value,type) VALUES(NEW.value,NEW.type); UPDATE Attachments SET refCount=refCount+1 WHERE value=NEW.value AND type=NEW.type; END; "
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x180;
  local_40 = 
  "CREATE TRIGGER IF NOT EXISTS EventAttr_trgUpdate AFTER UPDATE ON EventAttributes FOR EACH ROW  WHEN (((OLD.type & 1024) != 0 OR (NEW.type & 1024) != 0)) AND NOT (OLD.type=NEW.type AND OLD.value=NEW.value) BEGIN UPDATE Attachments SET refCount=refCount-1 WHERE value=OLD.value AND type=OLD.type; UPDATE Attachments SET refCount=refCount+1 WHERE value=NEW.value AND type=NEW.type; END; "
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0xdc;
  local_40 = 
  "CREATE TRIGGER IF NOT EXISTS StreamAttr_trgDelete AFTER DELETE ON StreamAttributes FOR EACH ROW  WHEN (OLD.type & 1024) != 0 BEGIN UPDATE Attachments SET refCount=refCount-1 WHERE value=OLD.value AND type=OLD.type; END; "
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x128;
  local_40 = 
  "CREATE TRIGGER IF NOT EXISTS StreamtAttr_trgInsert AFTER INSERT ON StreamAttributes FOR EACH ROW  WHEN (NEW.type & 1024) != 0 BEGIN INSERT OR IGNORE INTO Attachments (value,type) VALUES(NEW.value,NEW.type); UPDATE Attachments SET refCount=refCount+1 WHERE value=NEW.value AND type=NEW.type; END; "
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x180;
  local_40 = 
  "CREATE TRIGGER IF NOT EXISTS StreamAttr_trgUpdate AFTER UPDATE ON StreamAttributes FOR EACH ROW  WHEN ((OLD.type & 1024) != 0 OR (NEW.type & 1024) != 0) AND NOT (OLD.type=NEW.type AND OLD.value=NEW.value) BEGIN UPDATE Attachments SET refCount=refCount-1 WHERE value=OLD.value AND type=OLD.type; UPDATE Attachments SET refCount=refCount+1 WHERE value=NEW.value AND type=NEW.type; END; "
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0xda;
  local_40 = 
  "CREATE TRIGGER IF NOT EXISTS DraftAttr_trgDelete AFTER DELETE ON DraftAttributes FOR EACH ROW  WHEN (OLD.type & 1024) != 0 BEGIN UPDATE Attachments SET refCount=refCount-1 WHERE value=OLD.value AND type=OLD.type; END; "
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x125;
  local_40 = 
  "CREATE TRIGGER IF NOT EXISTS DraftAttr_trgInsert AFTER INSERT ON DraftAttributes FOR EACH ROW  WHEN (NEW.type & 1024) != 0 BEGIN INSERT OR IGNORE INTO Attachments (value,type) VALUES(NEW.value,NEW.type); UPDATE Attachments SET refCount=refCount+1 WHERE value=NEW.value AND type=NEW.type; END; "
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_38 = 0x17e;
  local_40 = 
  "CREATE TRIGGER IF NOT EXISTS DraftAttr_trgUpdate AFTER UPDATE ON DraftAttributes FOR EACH ROW  WHEN ((OLD.type & 1024) != 0 OR (NEW.type & 1024) != 0) AND NOT (OLD.type=NEW.type AND OLD.value=NEW.value) BEGIN UPDATE Attachments SET refCount=refCount-1 WHERE value=OLD.value AND type=OLD.type; UPDATE Attachments SET refCount=refCount+1 WHERE value=NEW.value AND type=NEW.type; END; "
  ;
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  FUN_00980d2c(&local_18,"UPDATE EventAttributes SET value=%d WHERE value=%d AND key=\'%q\'",4,2,
               "messageResult");
                    /* try { // try from 009801f8 to 00980237 has its CatchHandler @ 009806b0 */
  FUN_00980db8(&local_50,&local_18);
  local_38 = local_48;
  local_40 = local_50;
  local_48 = 0;
  local_50 = "";
  FUN_00b68814(lVar1,&local_40,0,0);
                    /* try { // try from 00980238 to 00980253 has its CatchHandler @ 009806b4 */
  FUN_00980e08(&local_18,"UPDATE EventAttachments SET status=%d WHERE status=%d OR status=%d",6,1,5)
  ;
                    /* try { // try from 00980254 to 0098028b has its CatchHandler @ 009806ac */
  FUN_00980db8(&local_50,&local_18);
  local_38 = local_48;
  local_40 = local_50;
  local_50 = "";
  local_48 = 0;
  FUN_00b68814(lVar1,&local_40,0,0);
                    /* try { // try from 0098028c to 009802a7 has its CatchHandler @ 009806b4 */
  FUN_00980e08(&local_18,"UPDATE EventAttachments SET status=%d WHERE status=%d OR status=%d",7,3,8)
  ;
                    /* try { // try from 009802a8 to 009802df has its CatchHandler @ 009806a8 */
  FUN_00980db8(&local_50,&local_18);
  local_38 = local_48;
  local_40 = local_50;
  local_50 = "";
  local_48 = 0;
  FUN_00b68814(lVar1,&local_40,0,0);
                    /* try { // try from 009802ec to 009802fb has its CatchHandler @ 009806b4 */
  FUN_00980e08(&local_18,"DELETE FROM EventAttributes WHERE key=\'%q\'","msgDeleteSending");
                    /* try { // try from 009802fc to 00980333 has its CatchHandler @ 009806a4 */
  FUN_00980db8(&local_50,&local_18);
  local_38 = local_48;
  local_40 = local_50;
  local_50 = "";
  local_48 = 0;
  FUN_00b68814(lVar1,&local_40,0,0);
                    /* try { // try from 00980340 to 0098034f has its CatchHandler @ 009806b4 */
  FUN_00980e08(&local_18,"DELETE FROM EventAttachmentAttributes WHERE key=\'%q\'",
               "msgAttachmentDeleteSending");
                    /* try { // try from 00980350 to 00980387 has its CatchHandler @ 009806a0 */
  FUN_00980db8(&local_50,&local_18);
  local_38 = local_48;
  local_40 = local_50;
  local_50 = "";
  local_48 = 0;
  FUN_00b68814(lVar1,&local_40,0,0);
  local_38 = 0xe7;
  local_40 = 
  "CREATE TRIGGER IF NOT EXISTS EventAttAttr_trgDelete AFTER DELETE ON EventAttachmentAttributes FOR EACH ROW  WHEN (OLD.type & 1024) != 0 BEGIN UPDATE Attachments SET refCount=refCount-1 WHERE value=OLD.value AND type=OLD.type; END; "
  ;
                    /* try { // try from 0098039c to 009805fb has its CatchHandler @ 009806b4 */
  uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
  if ((uVar3 & 1) != 0) {
    local_38 = 0x132;
    local_40 = 
    "CREATE TRIGGER IF NOT EXISTS EventAttAttr_trgInsert AFTER INSERT ON EventAttachmentAttributes FOR EACH ROW  WHEN (NEW.type & 1024) != 0 BEGIN INSERT OR IGNORE INTO Attachments (value,type) VALUES(NEW.value,NEW.type); UPDATE Attachments SET refCount=refCount+1 WHERE value=NEW.value AND type=NEW.type; END; "
    ;
    uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
    if ((uVar3 & 1) != 0) {
      local_38 = 0x18d;
      local_40 = 
      "CREATE TRIGGER IF NOT EXISTS EventAttAttr_trgUpdate AFTER UPDATE ON EventAttachmentAttributes FOR EACH ROW  WHEN (((OLD.type & 1024) != 0 OR (NEW.type & 1024) != 0)) AND NOT (OLD.type=NEW.type AND OLD.value=NEW.value) BEGIN UPDATE Attachments SET refCount=refCount-1 WHERE value=OLD.value AND type=OLD.type; UPDATE Attachments SET refCount=refCount+1 WHERE value=NEW.value AND type=NEW.type; END; "
      ;
      uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
      if ((uVar3 & 1) != 0) {
        local_38 = 0xf1;
        local_40 = 
        "CREATE TRIGGER IF NOT EXISTS DraftEventAttAttr_trgDelete AFTER DELETE ON DraftEventAttachmentAttributes FOR EACH ROW  WHEN (OLD.type & 1024) != 0 BEGIN UPDATE Attachments SET refCount=refCount-1 WHERE value=OLD.value AND type=OLD.type; END; "
        ;
        uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
        if ((uVar3 & 1) != 0) {
          local_38 = 0x13c;
          local_40 = 
          "CREATE TRIGGER IF NOT EXISTS DraftEventAttAttr_trgInsert AFTER INSERT ON DraftEventAttachmentAttributes FOR EACH ROW  WHEN (NEW.type & 1024) != 0 BEGIN INSERT OR IGNORE INTO Attachments (value,type) VALUES(NEW.value,NEW.type); UPDATE Attachments SET refCount=refCount+1 WHERE value=NEW.value AND type=NEW.type; END; "
          ;
          uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
          if ((uVar3 & 1) != 0) {
            local_38 = 0x197;
            local_40 = 
            "CREATE TRIGGER IF NOT EXISTS DraftEventAttAttr_trgUpdate AFTER UPDATE ON DraftEventAttachmentAttributes FOR EACH ROW  WHEN (((OLD.type & 1024) != 0 OR (NEW.type & 1024) != 0)) AND NOT (OLD.type=NEW.type AND OLD.value=NEW.value) BEGIN UPDATE Attachments SET refCount=refCount-1 WHERE value=OLD.value AND type=OLD.type; UPDATE Attachments SET refCount=refCount+1 WHERE value=NEW.value AND type=NEW.type; END; "
            ;
            uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
            if ((uVar3 & 1) != 0) {
              local_38 = 0x42;
              local_40 = "ALTER TABLE RemoteUsers ADD COLUMN contactSource TEXT DEFAULT \"ab\"";
              FUN_00b68814(lVar1,&local_40,0,0);
              local_38 = 0x47;
              local_40 = "ALTER TABLE DraftRemoteUsers ADD COLUMN contactSource TEXT DEFAULT \"ab\""
              ;
              FUN_00b68814(lVar1,&local_40,0,0);
              local_38 = 0x44;
              local_40 = "ALTER TABLE StreamParties ADD COLUMN contactSource TEXT DEFAULT \"ab\"";
              FUN_00b68814(lVar1,&local_40,0,0);
              local_38 = 0x39;
              local_40 = "ALTER TABLE RemoteUsers ADD COLUMN quickDialRecordId TEXT";
              uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
              if ((uVar3 & 1) != 0) {
                local_38 = 0x51;
                local_40 = 
                "UPDATE RemoteUsers SET quickDialRecordId=CASE WHEN qdTag=0 THEN \'\' else qdTag END"
                ;
                FUN_00b68814(lVar1,&local_40,0,0);
              }
              local_38 = 0x3e;
              local_40 = "ALTER TABLE DraftRemoteUsers ADD COLUMN quickDialRecordId TEXT";
              uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
              if ((uVar3 & 1) != 0) {
                local_38 = 0x56;
                local_40 = 
                "UPDATE DraftRemoteUsers SET quickDialRecordId=CASE WHEN qdTag=0 THEN \'\' else qdTag END"
                ;
                FUN_00b68814(lVar1,&local_40,0,0);
              }
              local_38 = 0x36;
              local_40 = "ALTER TABLE Events ADD COLUMN unread INTEGER DEFAULT 1";
              uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
              if ((uVar3 & 1) == 0) {
LAB_00980664:
                uVar4 = 1;
                goto LAB_0098068c;
              }
              FUN_00980e08(&local_18,
                           "UPDATE Events SET unread = (SELECT Events.timestamp > s.lastSeenTimestamp AND direction == %d AND ((eventType == %d AND value & %d != 0) OR eventType != %d) FROM Streams s LEFT JOIN EventAttributes a ON Events.eventId = a.eventId AND a.key = \"callResult\" WHERE Events.streamKey = s.streamKey)"
                           ,1,1,2,1);
                    /* try { // try from 009805fc to 00980633 has its CatchHandler @ 00980698 */
              FUN_00980db8(&local_50,&local_18);
              local_38 = local_48;
              local_40 = local_50;
              local_50 = "";
              local_48 = 0;
              uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
              if ((uVar3 & 1) != 0) {
                local_38 = 0x69;
                local_40 = 
                "UPDATE Streams SET unreadCount = (SELECT SUM(unread) FROM Events e WHERE e.streamKey = Streams.streamKey)"
                ;
                    /* try { // try from 0098064c to 0098065f has its CatchHandler @ 009806b4 */
                uVar3 = FUN_00b68814(lVar1,&local_40,0,0);
                if ((uVar3 & 1) != 0) goto LAB_00980664;
              }
            }
          }
        }
      }
    }
  }
  uVar4 = 0;
LAB_0098068c:
                    /* try { // try from 00980690 to 00980693 has its CatchHandler @ 0098069c */
  FUN_00fb00a0(local_18);
  return uVar4;
}

