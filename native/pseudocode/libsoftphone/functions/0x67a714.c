// rea decompile_all
// name: _INIT_33
// address: 0x67a714
// body: available
// range: 0x67a714-0x67aa23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_33(void)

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
  local_60 = "cz.acrobits.libsoftphone.contacts.LoginState";
  local_58 = 0x2c;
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
                    /* try { // try from 0067a760 to 0067a78f has its CatchHandler @ 0067aa88 */
  FUN_0065d8d8(&DAT_014261f0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/contacts/LoginState.cpp"
               ,0xa00000073,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 0067a7a0 to 0067a7a7 has its CatchHandler @ 0067aa28 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0067a7bc to 0067a7c3 has its CatchHandler @ 0067aa24 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_014261f0,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01426320 = (undefined **)&DAT_013a97e0;
  DAT_01426328 = &DAT_014261f0;
  DAT_01426330 = &PTR_FUN_013a97c0;
  DAT_01426338 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xc);
  local_90 = (undefined **)0x2bc3f0;
                    /* try { // try from 0067a820 to 0067a837 has its CatchHandler @ 0067aa6c */
  FUN_012c3348(&DAT_01426300,&PTR_PTR_013ac928,&DAT_014261f0,&local_90);
  DAT_01426300 = &PTR_FUN_013ac8e8;
  DAT_01426320 = &PTR_LAB_013ac910;
  __cxa_atexit(FUN_0067a1b0,&DAT_01426300,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01426360 = (undefined **)&DAT_013a97e0;
  DAT_01426368 = &DAT_014261f0;
  DAT_01426370 = &PTR_FUN_013a97c0;
  DAT_01426378 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,9);
  local_90 = (undefined **)0x27a902;
                    /* try { // try from 0067a894 to 0067a8ab has its CatchHandler @ 0067aa5c */
  FUN_012c3348(&DAT_01426340,&PTR_PTR_013ac928,&DAT_014261f0,&local_90);
  DAT_01426340 = &PTR_FUN_013ac8e8;
  DAT_01426360 = &PTR_LAB_013ac910;
  __cxa_atexit(FUN_0067a1b0,&DAT_01426340,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014263a0 = (undefined **)&DAT_013a97e0;
  DAT_014263a8 = &DAT_014261f0;
  DAT_014263b0 = &PTR_FUN_013a97c0;
  DAT_014263b8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,9);
  local_90 = (undefined **)0x28fc95;
                    /* try { // try from 0067a8f8 to 0067a90f has its CatchHandler @ 0067aa4c */
  FUN_012c3348(&DAT_01426380,&PTR_PTR_013ac928,&DAT_014261f0,&local_90);
  DAT_01426380 = &PTR_FUN_013ac8e8;
  DAT_014263a0 = &PTR_LAB_013ac910;
  __cxa_atexit(FUN_0067a1b0,&DAT_01426380,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014263e0 = (undefined **)&DAT_013a97e0;
  DAT_014263e8 = &DAT_014261f0;
  DAT_014263f0 = &PTR_FUN_013a97c0;
  DAT_014263f8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,8);
  local_90 = (undefined **)0x2c223e;
                    /* try { // try from 0067a964 to 0067a97b has its CatchHandler @ 0067aa3c */
  FUN_012c3348(&DAT_014263c0,&PTR_PTR_013ac928,&DAT_014261f0,&local_90);
  DAT_014263c0 = &PTR_FUN_013ac8e8;
  DAT_014263e0 = &PTR_LAB_013ac910;
  __cxa_atexit(FUN_0067a1b0,&DAT_014263c0,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01426420 = (undefined **)&DAT_013a97e0;
  DAT_01426428 = &DAT_014261f0;
  DAT_01426430 = &PTR_FUN_013a97c0;
  DAT_01426438 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,10);
  local_90 = (undefined **)0x27db54;
                    /* try { // try from 0067a9cc to 0067a9e3 has its CatchHandler @ 0067aa2c */
  FUN_012c3348(&DAT_01426400,&PTR_PTR_013ac928,&DAT_014261f0,&local_90);
  DAT_01426400 = &PTR_FUN_013ac8e8;
  DAT_01426420 = &PTR_LAB_013ac910;
  __cxa_atexit(FUN_0067a1b0,&DAT_01426400,&PTR_LOOP_013a9710);
  return;
}

