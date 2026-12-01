// rea decompile_all
// name: _INIT_43
// address: 0x686bbc
// body: available
// range: 0x686bbc-0x686e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_43(void)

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
  local_50 = "cz.acrobits.libsoftphone.data.Call$HoldState";
  local_48 = 0x2c;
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
                    /* try { // try from 00686c04 to 00686c33 has its CatchHandler @ 00686eb0 */
  FUN_0065d8d8(&DAT_01428ac0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.HoldState.cpp"
               ,0x800000073,1,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00686c44 to 00686c4b has its CatchHandler @ 00686e60 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00686c60 to 00686c67 has its CatchHandler @ 00686e5c */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_01428ac0,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01428bf0 = (undefined **)&DAT_013a97e0;
  DAT_01428bf8 = &DAT_01428ac0;
  DAT_01428c00 = &PTR_FUN_013a97c0;
  DAT_01428c08 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,4);
  local_80 = (undefined **)&DAT_0028cd9c;
                    /* try { // try from 00686cc4 to 00686cdb has its CatchHandler @ 00686e94 */
  FUN_012c3348(&DAT_01428bd0,&PTR_PTR_013ada88,&DAT_01428ac0,&local_80);
  DAT_01428bd0 = &PTR_FUN_013ada48;
  DAT_01428bf0 = &PTR_LAB_013ada70;
  __cxa_atexit(FUN_006866e4,&DAT_01428bd0,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01428c30 = (undefined **)&DAT_013a97e0;
  DAT_01428c38 = &DAT_01428ac0;
  DAT_01428c40 = &PTR_FUN_013a97c0;
  DAT_01428c48 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,6);
  local_80 = (undefined **)0x2bf49f;
                    /* try { // try from 00686d38 to 00686d4f has its CatchHandler @ 00686e84 */
  FUN_012c3348(&DAT_01428c10,&PTR_PTR_013ada88,&DAT_01428ac0,&local_80);
  DAT_01428c10 = &PTR_FUN_013ada48;
  DAT_01428c30 = &PTR_LAB_013ada70;
  __cxa_atexit(FUN_006866e4,&DAT_01428c10,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01428c70 = (undefined **)&DAT_013a97e0;
  DAT_01428c78 = &DAT_01428ac0;
  DAT_01428c80 = &PTR_FUN_013a97c0;
  DAT_01428c88 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,7);
  local_80 = (undefined **)0x2bc413;
                    /* try { // try from 00686da0 to 00686db7 has its CatchHandler @ 00686e74 */
  FUN_012c3348(&DAT_01428c50,&PTR_PTR_013ada88,&DAT_01428ac0,&local_80);
  DAT_01428c50 = &PTR_FUN_013ada48;
  DAT_01428c70 = &PTR_LAB_013ada70;
  __cxa_atexit(FUN_006866e4,&DAT_01428c50,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01428cb0 = (undefined **)&DAT_013a97e0;
  DAT_01428cb8 = &DAT_01428ac0;
  DAT_01428cc0 = &PTR_FUN_013a97c0;
  DAT_01428cc8 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,4);
  local_80 = (undefined **)&DAT_002bf4a6;
                    /* try { // try from 00686e0c to 00686e23 has its CatchHandler @ 00686e64 */
  FUN_012c3348(&DAT_01428c90,&PTR_PTR_013ada88,&DAT_01428ac0,&local_80);
  DAT_01428c90 = &PTR_FUN_013ada48;
  DAT_01428cb0 = &PTR_LAB_013ada70;
  __cxa_atexit(FUN_006866e4,&DAT_01428c90,&PTR_LOOP_013a9710);
  return;
}

