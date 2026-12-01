// rea decompile_all
// name: FUN_00c8460c
// address: 0xc8460c
// body: available
// range: 0xc8460c-0xc8476b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00c8460c(long param_1)

{
  uint uVar1;
  ulong uVar2;
  char *local_30;
  undefined4 local_28;
  
  param_1 = param_1 + 8;
  local_30 = 
  "CREATE TABLE IF NOT EXISTS Calendars(id TEXT,calendarName TEXT,ownerAccount TEXT,UNIQUE(id))";
  local_28 = 0x5c;
  uVar2 = FUN_00b68814(param_1,&local_30,0,0);
  if ((uVar2 & 1) != 0) {
    local_28 = 0xb3;
    local_30 = 
    "CREATE TABLE IF NOT EXISTS CalendarEvents(id TEXT,calendarId TEXT,ownerAccount TEXT,title TEXT,description TEXT,eventStartDate REAL NOT NULL,eventEndDate REAL NOT NULL,UNIQUE(id))"
    ;
    uVar2 = FUN_00b68814(param_1,&local_30,0,0);
    if ((uVar2 & 1) != 0) {
      local_28 = 0x9f;
      local_30 = 
      "CREATE TABLE IF NOT EXISTS CalendarAttendees(eventId TEXT NOT NULL REFERENCES CalendarEvents(id) ON DELETE CASCADE,email TEXT,name TEXT,UNIQUE(eventId, email))"
      ;
      uVar2 = FUN_00b68814(param_1,&local_30,0,0);
      if ((uVar2 & 1) != 0) {
        local_28 = 0x3b;
        local_30 = "CREATE INDEX IF NOT EXISTS Calendars_idxId ON Calendars(id)";
        uVar2 = FUN_00b68814(param_1,&local_30,0,0);
        if ((uVar2 & 1) != 0) {
          local_28 = 0x45;
          local_30 = "CREATE INDEX IF NOT EXISTS CalendarEvents_idxId ON CalendarEvents(id)";
          uVar2 = FUN_00b68814(param_1,&local_30,0,0);
          if ((uVar2 & 1) != 0) {
            local_28 = 0x5a;
            local_30 = 
            "CREATE INDEX IF NOT EXISTS CalendarAttendees_eventIdxEventId ON CalendarAttendees(eventId)"
            ;
            uVar2 = FUN_00b68814(param_1,&local_30,0,0);
            if ((uVar2 & 1) != 0) {
              local_28 = 0x54;
              local_30 = 
              "CREATE INDEX IF NOT EXISTS CalendarAttendees_emailxEmail ON CalendarAttendees(email)"
              ;
              uVar1 = FUN_00b68814(param_1,&local_30,0,0);
              goto LAB_00c84758;
            }
          }
        }
      }
    }
  }
  uVar1 = 0;
LAB_00c84758:
  return uVar1 & 1;
}

