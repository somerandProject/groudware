// rea decompile_all
// name: _INIT_559
// address: 0x127ef20
// body: available
// range: 0x127ef20-0x127f097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_559(void)

{
  char *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  char *local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  char *local_30;
  undefined4 local_28;
  
  local_38 = (long *)0x0;
  local_68 = (long *)0x0;
  local_30 = "cz.acrobits.ali.Incident";
  local_28 = 0x18;
  uStack_58 = 0;
  local_60 = (char *)0x0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_41 = 0;
  uStack_40 = 0;
  uStack_88 = 0;
  local_90 = (char *)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
                    /* try { // try from 0127ef60 to 0127ef97 has its CatchHandler @ 0127f0b4 */
  FUN_0126eae8(&DAT_0149bcf0,"/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Incident.cpp",
               0xc00000040,1,&DAT_0149e1b8,&local_30,&local_60,&local_90);
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0127efa8 to 0127efaf has its CatchHandler @ 0127f09c */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  if (local_38 != (long *)0x0) {
                    /* try { // try from 0127efc4 to 0127efcb has its CatchHandler @ 0127f098 */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
    local_38 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0149bcf0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Incident.cpp";
  local_60 = "sFactory";
  uStack_88 = 0xe00000040;
  uStack_58 = CONCAT44(uStack_58._4_4_,8);
  FUN_0121c414(&local_30,&local_60);
                    /* try { // try from 0127f020 to 0127f043 has its CatchHandler @ 0127f0a0 */
  FUN_0126b128(&DAT_0149bdf0,&local_90,1,1,&local_30,&DAT_0149bcf0);
  DAT_0149bdf0 = &PTR_FUN_013f8af8;
  DAT_0149be30 = &DAT_0149be48;
  FUN_0121c4d4(&local_30);
  __cxa_atexit(FUN_0126b450,&DAT_0149bdf0,&PTR_LOOP_013a9710);
  DAT_0149be38 = 0;
  DAT_0149be40 = &DAT_0149bdf0;
  return;
}

