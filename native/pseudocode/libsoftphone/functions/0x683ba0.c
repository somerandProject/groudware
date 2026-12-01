// rea decompile_all
// name: _INIT_38
// address: 0x683ba0
// body: available
// range: 0x683ba0-0x683dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_38(void)

{
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  undefined **local_80;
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
  local_50 = "cz.acrobits.libsoftphone.data.BackupItem";
  local_48 = 0x28;
  uStack_78 = 0;
  local_80 = (undefined **)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 00683be8 to 00683c17 has its CatchHandler @ 00683e1c */
  FUN_0065d8d8(&DAT_01427ec8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/BackupItem.cpp"
               ,0x80000006f,1,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00683c28 to 00683c2f has its CatchHandler @ 00683ddc */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00683c44 to 00683c4b has its CatchHandler @ 00683dd8 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_01427ec8,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01427ff8 = (undefined **)&DAT_013a97e0;
  DAT_01428000 = &DAT_01427ec8;
  DAT_01428008 = &PTR_FUN_013a97c0;
  DAT_01428010 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,0x10);
  local_80 = (undefined **)0x2aa083;
                    /* try { // try from 00683ca8 to 00683cbf has its CatchHandler @ 00683e00 */
  FUN_012c3348(&DAT_01427fd8,&PTR_PTR_013ad568,&DAT_01427ec8,&local_80);
  DAT_01427fd8 = &PTR_FUN_013ad528;
  DAT_01427ff8 = &PTR_LAB_013ad550;
  __cxa_atexit(FUN_00683928,&DAT_01427fd8,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01428038 = (undefined **)&DAT_013a97e0;
  DAT_01428040 = &DAT_01427ec8;
  DAT_01428048 = &PTR_FUN_013a97c0;
  DAT_01428050 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,9);
  local_80 = (undefined **)0x2952ee;
                    /* try { // try from 00683d1c to 00683d33 has its CatchHandler @ 00683df0 */
  FUN_012c3348(&DAT_01428018,&PTR_PTR_013ad568,&DAT_01427ec8,&local_80);
  DAT_01428018 = &PTR_FUN_013ad528;
  DAT_01428038 = &PTR_LAB_013ad550;
  __cxa_atexit(FUN_00683928,&DAT_01428018,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01428078 = (undefined **)&DAT_013a97e0;
  DAT_01428080 = &DAT_01427ec8;
  DAT_01428088 = &PTR_FUN_013a97c0;
  DAT_01428090 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,0xc);
  local_80 = (undefined **)0x2bf492;
                    /* try { // try from 00683d84 to 00683d9b has its CatchHandler @ 00683de0 */
  FUN_012c3348(&DAT_01428058,&PTR_PTR_013ad568,&DAT_01427ec8,&local_80);
  DAT_01428058 = &PTR_FUN_013ad528;
  DAT_01428078 = &PTR_LAB_013ad550;
  __cxa_atexit(FUN_00683928,&DAT_01428058,&PTR_LOOP_013a9710);
  return;
}

