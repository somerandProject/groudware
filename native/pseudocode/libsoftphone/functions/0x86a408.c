// rea decompile_all
// name: _INIT_285
// address: 0x86a408
// body: available
// range: 0x86a408-0x86a97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_285(void)

{
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  char *local_50;
  undefined4 local_48;
  
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent";
  local_48 = 0x3c;
  uStack_78 = 0;
  local_80 = (char *)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0086a450 to 0086a487 has its CatchHandler @ 0086a9b4 */
  FUN_0126eae8(&cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent.cpp"
               ,0x50000008f,1,&DAT_014a9658,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0086a498 to 0086a49f has its CatchHandler @ 0086a980 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0086a4b4 to 0086a4bb has its CatchHandler @ 0086a97c */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,
               &cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::theClass,
               &PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent.cpp"
  ;
  uStack_78 = 0x70000008f;
  FUN_00867048(&DAT_01453158,&local_80,
               &cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::theClass,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01453158,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent.cpp"
  ;
  local_80 = "id";
  uStack_a8 = 0x90000008f;
  uStack_78._0_4_ = 2;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0086a554 to 0086a577 has its CatchHandler @ 0086a9a0 */
  FUN_0126b128(&DAT_014531a8,&local_b0,1,0,&local_50,
               &cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::theClass);
  DAT_014531e8 = &DAT_014a30c8;
  DAT_014531a8 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014531a8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent.cpp"
  ;
  local_80 = "calendarId";
  uStack_a8 = 0xa0000008f;
  uStack_78._0_4_ = 10;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0086a5e4 to 0086a60b has its CatchHandler @ 0086a99c */
  FUN_0126b128(&DAT_014531f0,&local_b0,1,0,&local_50,
               &cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::theClass);
  DAT_01453230 = &DAT_014a30c8;
  DAT_014531f0 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014531f0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent.cpp"
  ;
  local_80 = "ownerAccount";
  uStack_a8 = 0xb0000008f;
  uStack_78._0_4_ = 0xc;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0086a664 to 0086a68b has its CatchHandler @ 0086a998 */
  FUN_0126b128(&DAT_01453238,&local_b0,1,0,&local_50,
               &cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::theClass);
  DAT_01453278 = &DAT_014a30c8;
  DAT_01453238 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01453238,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent.cpp"
  ;
  local_80 = "title";
  uStack_a8 = 0xc0000008f;
  uStack_78._0_4_ = 5;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0086a6e8 to 0086a70f has its CatchHandler @ 0086a994 */
  FUN_0126b128(&DAT_01453280,&local_b0,1,0,&local_50,
               &cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::theClass);
  DAT_014532c0 = &DAT_014a30c8;
  DAT_01453280 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01453280,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent.cpp"
  ;
  local_80 = "description";
  uStack_a8 = 0xd0000008f;
  uStack_78._0_4_ = 0xb;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0086a768 to 0086a78f has its CatchHandler @ 0086a990 */
  FUN_0126b128(&DAT_014532c8,&local_b0,1,0,&local_50,
               &cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::theClass);
  DAT_01453308 = &DAT_014a30c8;
  DAT_014532c8 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014532c8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent.cpp"
  ;
  local_80 = "eventStartDate";
  uStack_a8 = 0xe0000008f;
  uStack_78._0_4_ = 0xe;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0086a7ec to 0086a813 has its CatchHandler @ 0086a98c */
  FUN_0126b128(&DAT_01453310,&local_b0,1,0,&local_50,
               &cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::theClass);
  DAT_01453350 = &DAT_014a50c0;
  DAT_01453310 = &PTR_FUN_013c4fb8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01453310,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent.cpp"
  ;
  local_80 = "eventEndDate";
  uStack_a8 = 0xf0000008f;
  uStack_78._0_4_ = 0xc;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0086a880 to 0086a8a7 has its CatchHandler @ 0086a988 */
  FUN_0126b128(&DAT_01453358,&local_b0,1,0,&local_50,
               &cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::theClass);
  DAT_01453398 = &DAT_014a50c0;
  DAT_01453358 = &PTR_FUN_013c4fb8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01453358,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent.cpp"
  ;
  local_80 = "attendees";
  uStack_a8 = 0x100000008f;
  uStack_78 = CONCAT44(uStack_78._4_4_,9);
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0086a900 to 0086a927 has its CatchHandler @ 0086a984 */
  FUN_0126b128(&DAT_014533a0,&local_b0,1,0,&local_50,
               &cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::theClass);
  DAT_014533e0 = &DAT_014a56a0;
  DAT_014533a0 = &PTR_FUN_013c5000;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014533a0,&PTR_LOOP_013a9710);
  return;
}

