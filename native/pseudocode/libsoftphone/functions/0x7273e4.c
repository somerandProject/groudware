// rea decompile_all
// name: _INIT_147
// address: 0x7273e4
// body: available
// range: 0x7273e4-0x727633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_147(void)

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
  local_40 = "cz.acrobits.libsoftphone.mergeable.MergeableFilter";
  local_38 = 0x32;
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
                    /* try { // try from 00727428 to 0072745f has its CatchHandler @ 00727654 */
  FUN_0126eae8(&DAT_0143b5b8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableFilter.cpp"
               ,0xb00000079,1,&DAT_0149e1b8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00727470 to 00727477 has its CatchHandler @ 00727638 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 0072748c to 00727493 has its CatchHandler @ 00727634 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0143b5b8,&PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableFilter.cpp"
  ;
  uStack_68 = 0xd00000079;
  FUN_0064b728(&DAT_0143b6b8,&local_70,&DAT_0143b5b8,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0143b6b8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableFilter.cpp"
  ;
  local_70 = "isNodeAllowed";
  uStack_98 = 0xf00000079;
  uStack_68._0_4_ = 0xd;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0072752c to 00727557 has its CatchHandler @ 00727640 */
  FUN_0126d9bc(&DAT_0143b708,&local_a0,&local_40,&DAT_0143b5b8,&LAB_007268f8,0,0);
  DAT_0143b798 = &DAT_0143b708;
  DAT_0143b708 = &PTR_FUN_013b7cc0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143b708,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableFilter.cpp"
  ;
  local_70 = "allAllowed";
  uStack_98 = 0x1000000079;
  uStack_68 = CONCAT44(uStack_68._4_4_,10);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007275bc to 007275eb has its CatchHandler @ 0072763c */
  FUN_0126d9bc(&DAT_0143b750,&local_a0,&local_40,&DAT_0143b5b8,&LAB_00726f68,0,0);
  DAT_0143b7a0 = &DAT_0143b750;
  DAT_0143b750 = &PTR_FUN_013b7cf8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143b750,&PTR_LOOP_013a9710);
  return;
}

