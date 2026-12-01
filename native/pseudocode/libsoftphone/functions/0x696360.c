// rea decompile_all
// name: _INIT_59
// address: 0x696360
// body: available
// range: 0x696360-0x6967ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_59(void)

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
  local_40 = "cz.acrobits.libsoftphone.data.DialActionItem";
  local_38 = 0x2c;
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
                    /* try { // try from 006963a4 to 006963db has its CatchHandler @ 00696830 */
  FUN_0126eae8(&DAT_0142bd88,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionItem.cpp"
               ,0x600000073,1,&DAT_0143b930,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006963ec to 006963f3 has its CatchHandler @ 00696804 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00696408 to 0069640f has its CatchHandler @ 00696800 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0142bd88,&PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionItem.cpp"
  ;
  uStack_68 = 0x800000073;
  FUN_0064b728(&DAT_0142be88,&local_70,&DAT_0142bd88,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0142be88,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionItem.cpp"
  ;
  local_70 = "construct";
  uStack_98 = 0xa00000073;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006964a8 to 006964d3 has its CatchHandler @ 0069681c */
  FUN_0126d9bc(&DAT_0142bed8,&local_a0,&local_40,&DAT_0142bd88,&LAB_00694454,0,0);
  DAT_0142c088 = &DAT_0142bed8;
  DAT_0142bed8 = &PTR_FUN_013aeb88;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0142bed8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionItem.cpp"
  ;
  local_70 = "clone";
  uStack_98 = 0xb00000073;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00696538 to 00696567 has its CatchHandler @ 00696818 */
  FUN_0126d9bc(&DAT_0142bf20,&local_a0,&local_40,&DAT_0142bd88,&LAB_00694a14,0,0);
  DAT_0142c090 = &DAT_0142bf20;
  DAT_0142bf20 = &PTR_FUN_013aebc0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0142bf20,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionItem.cpp"
  ;
  local_70 = "getDisplayName";
  uStack_98 = 0xc00000073;
  uStack_68._0_4_ = 0xe;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006965cc to 006965fb has its CatchHandler @ 00696814 */
  FUN_0126d9bc(&DAT_0142bf68,&local_a0,&local_40,&DAT_0142bd88,&LAB_0069506c,0,0);
  DAT_0142c098 = &DAT_0142bf68;
  DAT_0142bf68 = &PTR_FUN_013aebf8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0142bf68,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionItem.cpp"
  ;
  local_70 = "getCondition";
  uStack_98 = 0xd00000073;
  uStack_68._0_4_ = 0xc;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00696660 to 0069668f has its CatchHandler @ 00696810 */
  FUN_0126d9bc(&DAT_0142bfb0,&local_a0,&local_40,&DAT_0142bd88,&LAB_00695510,0,0);
  DAT_0142c0a0 = &DAT_0142bfb0;
  DAT_0142bfb0 = &PTR_FUN_013aec30;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0142bfb0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionItem.cpp"
  ;
  local_70 = "getAction";
  uStack_98 = 0xe00000073;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006966f4 to 00696723 has its CatchHandler @ 0069680c */
  FUN_0126d9bc(&DAT_0142bff8,&local_a0,&local_40,&DAT_0142bd88,&LAB_006958d0,0,0);
  DAT_0142c0a8 = &DAT_0142bff8;
  DAT_0142bff8 = &PTR_FUN_013aec68;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0142bff8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/DialActionItem.cpp"
  ;
  local_70 = "getRewritingXml";
  uStack_98 = 0xf00000073;
  uStack_68 = CONCAT44(uStack_68._4_4_,0xf);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00696788 to 006967b7 has its CatchHandler @ 00696808 */
  FUN_0126d9bc(&DAT_0142c040,&local_a0,&local_40,&DAT_0142bd88,&LAB_00695e4c,0,0);
  DAT_0142c0b0 = &DAT_0142c040;
  DAT_0142c040 = &PTR_FUN_013aeca0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0142c040,&PTR_LOOP_013a9710);
  return;
}

