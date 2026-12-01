// rea decompile_all
// name: _INIT_126
// address: 0x70a384
// body: available
// range: 0x70a384-0x70a763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_126(void)

{
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  undefined **local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  char *local_60;
  undefined4 local_58;
  
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "cz.acrobits.libsoftphone.internal.BridgeController$Mode";
  local_58 = 0x37;
  uStack_88 = 0;
  local_90 = (undefined **)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
                    /* try { // try from 0070a3d0 to 0070a3ff has its CatchHandler @ 0070a7e8 */
  FUN_0065d8d8(&DAT_01438130,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/BridgeController.cpp"
               ,0x900000079,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 0070a410 to 0070a417 has its CatchHandler @ 0070a768 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0070a42c to 0070a433 has its CatchHandler @ 0070a764 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_01438130,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01438260 = (undefined **)&DAT_013a97e0;
  DAT_01438268 = &DAT_01438130;
  DAT_01438270 = &PTR_FUN_013a97c0;
  DAT_01438278 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,4);
  local_90 = (undefined **)&DAT_0029b27c;
                    /* try { // try from 0070a490 to 0070a4a7 has its CatchHandler @ 0070a7cc */
  FUN_012c3348(&DAT_01438240,&PTR_PTR_013b5218,&DAT_01438130,&local_90);
  DAT_01438240 = &PTR_FUN_013b51d8;
  DAT_01438260 = &PTR_LAB_013b5200;
  __cxa_atexit(FUN_006ff660,&DAT_01438240,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014382a0 = (undefined **)&DAT_013a97e0;
  DAT_014382a8 = &DAT_01438130;
  DAT_014382b0 = &PTR_FUN_013a97c0;
  DAT_014382b8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,4);
  local_90 = (undefined **)&DAT_0026f03a;
                    /* try { // try from 0070a500 to 0070a517 has its CatchHandler @ 0070a7bc */
  FUN_012c3348(&DAT_01438280,&PTR_PTR_013b5218,&DAT_01438130,&local_90);
  DAT_01438280 = &PTR_FUN_013b51d8;
  DAT_014382a0 = &PTR_LAB_013b5200;
  __cxa_atexit(FUN_006ff660,&DAT_01438280,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014382e0 = (undefined **)&DAT_013a97e0;
  DAT_014382e8 = &DAT_01438130;
  DAT_014382f0 = &PTR_FUN_013a97c0;
  DAT_014382f8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,8);
  local_90 = (undefined **)0x2c24c9;
                    /* try { // try from 0070a568 to 0070a57f has its CatchHandler @ 0070a7ac */
  FUN_012c3348(&DAT_014382c0,&PTR_PTR_013b5218,&DAT_01438130,&local_90);
  DAT_014382c0 = &PTR_FUN_013b51d8;
  DAT_014382e0 = &PTR_LAB_013b5200;
  __cxa_atexit(FUN_006ff660,&DAT_014382c0,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01438320 = (undefined **)&DAT_013a97e0;
  DAT_01438328 = &DAT_01438130;
  DAT_01438330 = &PTR_FUN_013a97c0;
  DAT_01438338 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,8);
  local_90 = (undefined **)0x271ee9;
                    /* try { // try from 0070a5d0 to 0070a5e7 has its CatchHandler @ 0070a79c */
  FUN_012c3348(&DAT_01438300,&PTR_PTR_013b5218,&DAT_01438130,&local_90);
  DAT_01438300 = &PTR_FUN_013b51d8;
  DAT_01438320 = &PTR_LAB_013b5200;
  __cxa_atexit(FUN_006ff660,&DAT_01438300,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01438360 = (undefined **)&DAT_013a97e0;
  DAT_01438368 = &DAT_01438130;
  DAT_01438370 = &PTR_FUN_013a97c0;
  DAT_01438378 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,4);
  local_90 = (undefined **)&DAT_00275003;
                    /* try { // try from 0070a638 to 0070a64f has its CatchHandler @ 0070a78c */
  FUN_012c3348(&DAT_01438340,&PTR_PTR_013b5218,&DAT_01438130,&local_90);
  DAT_01438340 = &PTR_FUN_013b51d8;
  DAT_01438360 = &PTR_LAB_013b5200;
  __cxa_atexit(FUN_006ff660,&DAT_01438340,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014383a0 = (undefined **)&DAT_013a97e0;
  DAT_014383a8 = &DAT_01438130;
  DAT_014383b0 = &PTR_FUN_013a97c0;
  DAT_014383b8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0x11);
  local_90 = (undefined **)0x2c24d2;
                    /* try { // try from 0070a6a4 to 0070a6bb has its CatchHandler @ 0070a77c */
  FUN_012c3348(&DAT_01438380,&PTR_PTR_013b5218,&DAT_01438130,&local_90);
  DAT_01438380 = &PTR_FUN_013b51d8;
  DAT_014383a0 = &PTR_LAB_013b5200;
  __cxa_atexit(FUN_006ff660,&DAT_01438380,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014383e0 = (undefined **)&DAT_013a97e0;
  DAT_014383e8 = &DAT_01438130;
  DAT_014383f0 = &PTR_FUN_013a97c0;
  DAT_014383f8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,6);
  local_90 = (undefined **)0x29b518;
                    /* try { // try from 0070a70c to 0070a723 has its CatchHandler @ 0070a76c */
  FUN_012c3348(&DAT_014383c0,&PTR_PTR_013b5218,&DAT_01438130,&local_90);
  DAT_014383c0 = &PTR_FUN_013b51d8;
  DAT_014383e0 = &PTR_LAB_013b5200;
  __cxa_atexit(FUN_006ff660,&DAT_014383c0,&PTR_LOOP_013a9710);
  return;
}

