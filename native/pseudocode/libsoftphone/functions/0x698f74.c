// rea decompile_all
// name: _INIT_60
// address: 0x698f74
// body: available
// range: 0x698f74-0x69937b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_60(void)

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
  local_40 = "cz.acrobits.libsoftphone.data.DialActionSet";
  local_38 = 0x2b;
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
                    /* try { // try from 00698fb8 to 00698fef has its CatchHandler @ 006993a8 */
  FUN_0126eae8(&DAT_0142c0b8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionSet.cpp"
               ,0x1100000072,1,&DAT_014a5260,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00699000 to 00699007 has its CatchHandler @ 00699380 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 0069901c to 00699023 has its CatchHandler @ 0069937c */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0142c0b8,&PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionSet.cpp"
  ;
  uStack_68 = 0x1300000072;
  FUN_0064b728(&DAT_0142c1b8,&local_70,&DAT_0142c0b8,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0142c1b8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionSet.cpp"
  ;
  local_70 = "dialActionSetForSingleTap";
  uStack_68._0_4_ = 0x19;
  uStack_98 = 0x1400000072;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006990bc to 006990e7 has its CatchHandler @ 00699394 */
  FUN_0126d9bc(&DAT_0142c208,&local_a0,&local_40,&DAT_0142c0b8,&LAB_00697384,0,0);
  DAT_0142c370 = &DAT_0142c208;
  DAT_0142c208 = &PTR_FUN_013aed60;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0142c208,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionSet.cpp"
  ;
  uStack_68._0_4_ = 0x19;
  uStack_98 = 0x1500000072;
  local_70 = "dialActionSetForDoubleTap";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00699148 to 00699177 has its CatchHandler @ 00699390 */
  FUN_0126d9bc(&DAT_0142c250,&local_a0,&local_40,&DAT_0142c0b8,&LAB_006977c4,0,0);
  DAT_0142c378 = &DAT_0142c250;
  DAT_0142c250 = &PTR_FUN_013aed98;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0142c250,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionSet.cpp"
  ;
  local_70 = "dialActionSetForLongPress";
  uStack_98 = 0x1600000072;
  uStack_68._0_4_ = 0x19;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006991dc to 0069920b has its CatchHandler @ 0069938c */
  FUN_0126d9bc(&DAT_0142c298,&local_a0,&local_40,&DAT_0142c0b8,&LAB_00697b20,0,0);
  DAT_0142c380 = &DAT_0142c298;
  DAT_0142c298 = &PTR_FUN_013aedd0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0142c298,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionSet.cpp"
  ;
  local_70 = "dialActionSetForMessageAction";
  uStack_98 = 0x1700000072;
  uStack_68._0_4_ = 0x1d;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00699270 to 0069929f has its CatchHandler @ 00699388 */
  FUN_0126d9bc(&DAT_0142c2e0,&local_a0,&local_40,&DAT_0142c0b8,&LAB_00697e7c,0,0);
  DAT_0142c388 = &DAT_0142c2e0;
  DAT_0142c2e0 = &PTR_FUN_013aee08;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0142c2e0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionSet.cpp"
  ;
  local_70 = "dialActionSetForDialAction";
  uStack_98 = 0x1800000072;
  uStack_68 = CONCAT44(uStack_68._4_4_,0x1a);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00699304 to 00699333 has its CatchHandler @ 00699384 */
  FUN_0126d9bc(&DAT_0142c328,&local_a0,&local_40,&DAT_0142c0b8,&LAB_0069856c,0,0);
  DAT_0142c390 = &DAT_0142c328;
  DAT_0142c328 = &PTR_FUN_013aee40;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0142c328,&PTR_LOOP_013a9710);
  return;
}

