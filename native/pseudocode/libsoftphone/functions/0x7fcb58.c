// rea decompile_all
// name: _INIT_235
// address: 0x7fcb58
// body: available
// range: 0x7fcb58-0x7fcc9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_235(void)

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
  local_40 = "cz.acrobits.actionbutton.WebServiceResponseCallback";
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
                    /* try { // try from 007fcb9c to 007fcbcf has its CatchHandler @ 007fcca8 */
  FUN_0126eae8(&cz::acrobits::actionbutton::WebServiceResponseCallback::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/WebServiceResponseCallback.cpp"
               ,0x90000007c,1,0,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007fcbe0 to 007fcbe7 has its CatchHandler @ 007fcca4 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 007fcbfc to 007fcc03 has its CatchHandler @ 007fcca0 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&cz::acrobits::actionbutton::WebServiceResponseCallback::theClass,
               &PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/WebServiceResponseCallback.cpp"
  ;
  local_a0 = "onResponse";
  uStack_68 = 0xb0000007c;
  uStack_98 = CONCAT44(uStack_98._4_4_,10);
  FUN_007fc4cc(&DAT_0144b858,&local_70,1,&local_a0,
               &cz::acrobits::actionbutton::WebServiceResponseCallback::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144b858,&PTR_LOOP_013a9710);
  return;
}

