// rea decompile_all
// name: _INIT_9
// address: 0x6588d4
// body: available
// range: 0x6588d4-0x658b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_9(void)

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
  local_50 = "cz.acrobits.libsoftphone.badge.NativeBadgeManager$NativeBadgeAddress";
  local_48 = 0x44;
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
                    /* try { // try from 0065891c to 00658953 has its CatchHandler @ 00658b30 */
  FUN_0126eae8(&DAT_01422f90,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/badge/NativeBadgeAddress.cpp"
               ,0x1000000078,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00658964 to 0065896b has its CatchHandler @ 00658b14 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00658980 to 00658987 has its CatchHandler @ 00658b10 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01422f90,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/badge/NativeBadgeAddress.cpp"
  ;
  local_80 = "channel";
  uStack_a8 = 0x1000000078;
  uStack_78._0_4_ = 7;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006589dc to 006589ff has its CatchHandler @ 00658b1c */
  FUN_0126b128(&DAT_01423090,&local_b0,1,0,&local_50,&DAT_01422f90);
  DAT_01423090 = &PTR_FUN_013aa0f8;
  DAT_014230d0 = &DAT_014a30c8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01423090,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/badge/NativeBadgeAddress.cpp"
  ;
  uStack_a8 = 0x1000000078;
  local_80 = "subChannel";
  uStack_78 = CONCAT44(uStack_78._4_4_,10);
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00658a60 to 00658a87 has its CatchHandler @ 00658b18 */
  FUN_0126b128(&DAT_014230d8,&local_b0,1,0,&local_50,&DAT_01422f90);
  DAT_01423118 = &DAT_014a30c8;
  DAT_014230d8 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014230d8,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/badge/NativeBadgeAddress.cpp"
  ;
  uStack_78 = 0x1c00000078;
  FUN_0064b728(&DAT_01423120,&local_80,&DAT_01422f90,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01423120,&PTR_LOOP_013a9710);
  return;
}

