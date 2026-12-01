// rea decompile_all
// name: _INIT_298
// address: 0x87eb38
// body: available
// range: 0x87eb38-0x87ece7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_298(void)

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
  local_50 = "cz.acrobits.softphone.history.broadsoft.BroadsoftCallLogsCallback";
  local_48 = 0x41;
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
                    /* try { // try from 0087eb80 to 0087ebb3 has its CatchHandler @ 0087ecf0 */
  FUN_0126eae8(&cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsCallback::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsCallback.cpp"
               ,0x800000094,1,0,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0087ebc4 to 0087ebcb has its CatchHandler @ 0087ecec */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0087ebe0 to 0087ebe7 has its CatchHandler @ 0087ece8 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,
               &cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsCallback::theClass,
               &PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsCallback.cpp"
  ;
  local_b0 = "onGetCallLogs";
  uStack_78 = 0x900000094;
  uStack_a8._0_4_ = 0xd;
  FUN_0087db20(&DAT_01455310,&local_80,1,&local_b0,
               &cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsCallback::theClass,0,0
              );
  __cxa_atexit(FUN_0126cbac,&DAT_01455310,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsCallback.cpp"
  ;
  local_b0 = "onDeleteCallLogs";
  uStack_78 = 0xa00000094;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0x10);
  FUN_0087dc44(&DAT_01455360,&local_80,1,&local_b0,
               &cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsCallback::theClass,0,0
              );
  __cxa_atexit(FUN_0126cbac,&DAT_01455360,&PTR_LOOP_013a9710);
  return;
}

