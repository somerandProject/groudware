// rea decompile_all
// name: _INIT_312
// address: 0x8aa594
// body: available
// range: 0x8aa594-0x8aa7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_312(void)

{
  char *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  char *local_40;
  undefined4 local_38;
  
  local_48 = (long *)0x0;
  local_78 = (long *)0x0;
  local_40 = "cz.acrobits.softphone.message.data.StreamDeleteData";
  local_38 = 0x33;
  uStack_68 = 0;
  local_70 = (char *)0x0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_51 = 0;
  uStack_50 = 0;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
                    /* try { // try from 008aa5d8 to 008aa60f has its CatchHandler @ 008aa7f8 */
  FUN_0126eae8(&cz::acrobits::softphone::message::data::StreamDeleteData::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/data/StreamDeleteData.cpp"
               ,0x800000086,1,&DAT_014a2be8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 008aa620 to 008aa627 has its CatchHandler @ 008aa7dc */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 008aa63c to 008aa643 has its CatchHandler @ 008aa7d8 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&cz::acrobits::softphone::message::data::StreamDeleteData::theClass,
               &PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/data/StreamDeleteData.cpp"
  ;
  uStack_68 = 0x900000086;
  FUN_008a9b74(&DAT_01458938,&local_70,
               &cz::acrobits::softphone::message::data::StreamDeleteData::theClass,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01458938,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/data/StreamDeleteData.cpp"
  ;
  local_70 = "streamToDelete";
  uStack_98 = 0xb00000086;
  uStack_68._0_4_ = 0xe;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 008aa6dc to 008aa6ff has its CatchHandler @ 008aa7e4 */
  FUN_0126b128(&DAT_01458988,&local_a0,1,0,&local_40,
               &cz::acrobits::softphone::message::data::StreamDeleteData::theClass);
  DAT_014589c8 = &DAT_014320d8;
  DAT_01458988 = &PTR_FUN_013b0cc8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_01458988,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/data/StreamDeleteData.cpp"
  ;
  local_70 = "deleteLocally";
  uStack_98 = 0xc00000086;
  uStack_68 = CONCAT44(uStack_68._4_4_,0xd);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 008aa76c to 008aa793 has its CatchHandler @ 008aa7e0 */
  FUN_0126b128(&DAT_014589d0,&local_a0,1,0,&local_40,
               &cz::acrobits::softphone::message::data::StreamDeleteData::theClass);
  DAT_014589d0 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_014589d0,&PTR_LOOP_013a9710);
  return;
}

