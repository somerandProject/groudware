// rea decompile_all
// name: _INIT_41
// address: 0x685b40
// body: available
// range: 0x685b40-0x685d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_41(void)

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
  local_50 = "cz.acrobits.libsoftphone.data.Call$AnswerIntent";
  local_48 = 0x2f;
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
                    /* try { // try from 00685b88 to 00685bb7 has its CatchHandler @ 00685dbc */
  FUN_0065d8d8(&DAT_01428720,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.AnswerIntent.cpp"
               ,0x800000076,1,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00685bc8 to 00685bcf has its CatchHandler @ 00685d7c */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00685be4 to 00685beb has its CatchHandler @ 00685d78 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_01428720,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01428850 = (undefined **)&DAT_013a97e0;
  DAT_01428858 = &DAT_01428720;
  DAT_01428860 = &PTR_FUN_013a97c0;
  DAT_01428868 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,4);
  local_80 = (undefined **)&DAT_0029e274;
                    /* try { // try from 00685c48 to 00685c5f has its CatchHandler @ 00685da0 */
  FUN_012c3348(&DAT_01428830,&PTR_PTR_013ad8d8,&DAT_01428720,&local_80);
  DAT_01428830 = &PTR_FUN_013ad898;
  DAT_01428850 = &PTR_LAB_013ad8c0;
  __cxa_atexit(FUN_006858c8,&DAT_01428830,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01428890 = (undefined **)&DAT_013a97e0;
  DAT_01428898 = &DAT_01428720;
  DAT_014288a0 = &PTR_FUN_013a97c0;
  DAT_014288a8 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,0xf);
  local_80 = (undefined **)0x2c8841;
                    /* try { // try from 00685cbc to 00685cd3 has its CatchHandler @ 00685d90 */
  FUN_012c3348(&DAT_01428870,&PTR_PTR_013ad8d8,&DAT_01428720,&local_80);
  DAT_01428870 = &PTR_FUN_013ad898;
  DAT_01428890 = &PTR_LAB_013ad8c0;
  __cxa_atexit(FUN_006858c8,&DAT_01428870,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_014288d0 = (undefined **)&DAT_013a97e0;
  DAT_014288d8 = &DAT_01428720;
  DAT_014288e0 = &PTR_FUN_013a97c0;
  DAT_014288e8 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,0xd);
  local_80 = (undefined **)0x2acd07;
                    /* try { // try from 00685d24 to 00685d3b has its CatchHandler @ 00685d80 */
  FUN_012c3348(&DAT_014288b0,&PTR_PTR_013ad8d8,&DAT_01428720,&local_80);
  DAT_014288b0 = &PTR_FUN_013ad898;
  DAT_014288d0 = &PTR_LAB_013ad8c0;
  __cxa_atexit(FUN_006858c8,&DAT_014288b0,&PTR_LOOP_013a9710);
  return;
}

