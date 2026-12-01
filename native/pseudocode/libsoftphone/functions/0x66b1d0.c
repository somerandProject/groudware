// rea decompile_all
// name: _INIT_15
// address: 0x66b1d0
// body: available
// range: 0x66b1d0-0x66b6df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_15(void)

{
  char *local_c0;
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
  local_60 = "cz.acrobits.libsoftphone.call.RedirectState";
  local_58 = 0x2b;
  uStack_88 = 0;
  local_90 = (undefined **)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  uStack_b8 = 0;
  local_c0 = (char *)0x0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
                    /* try { // try from 0066b21c to 0066b24f has its CatchHandler @ 0066b77c */
  FUN_0065d8d8(&DAT_014240b8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/RedirectState.cpp"
               ,0x800000072,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 0066b260 to 0066b267 has its CatchHandler @ 0066b6e4 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0066b27c to 0066b283 has its CatchHandler @ 0066b6e0 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_014240b8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014241e8 = (undefined **)&DAT_013a97e0;
  DAT_014241f0 = &DAT_014240b8;
  DAT_014241f8 = &PTR_FUN_013a97c0;
  DAT_01424200 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,8);
  local_90 = (undefined **)0x292863;
                    /* try { // try from 0066b2e0 to 0066b2f7 has its CatchHandler @ 0066b760 */
  FUN_012c3348(&DAT_014241c8,&PTR_PTR_013aaf40,&DAT_014240b8,&local_90);
  DAT_014241c8 = &PTR_FUN_013aaf00;
  DAT_014241e8 = &PTR_LAB_013aaf28;
  __cxa_atexit(FUN_00661aa8,&DAT_014241c8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01424228 = (undefined **)&DAT_013a97e0;
  DAT_01424230 = &DAT_014240b8;
  DAT_01424238 = &PTR_FUN_013a97c0;
  DAT_01424240 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xe);
  local_90 = (undefined **)0x2b90b7;
                    /* try { // try from 0066b354 to 0066b36b has its CatchHandler @ 0066b750 */
  FUN_012c3348(&DAT_01424208,&PTR_PTR_013aaf40,&DAT_014240b8,&local_90);
  DAT_01424208 = &PTR_FUN_013aaf00;
  DAT_01424228 = &PTR_LAB_013aaf28;
  __cxa_atexit(FUN_00661aa8,&DAT_01424208,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01424268 = (undefined **)&DAT_013a97e0;
  DAT_01424270 = &DAT_014240b8;
  DAT_01424278 = &PTR_FUN_013a97c0;
  DAT_01424280 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xe);
  local_90 = (undefined **)0x280aee;
                    /* try { // try from 0066b3b8 to 0066b3cf has its CatchHandler @ 0066b740 */
  FUN_012c3348(&DAT_01424248,&PTR_PTR_013aaf40,&DAT_014240b8,&local_90);
  DAT_01424248 = &PTR_FUN_013aaf00;
  DAT_01424268 = &PTR_LAB_013aaf28;
  __cxa_atexit(FUN_00661aa8,&DAT_01424248,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014242a8 = (undefined **)&DAT_013a97e0;
  DAT_014242b0 = &DAT_014240b8;
  DAT_014242b8 = &PTR_FUN_013a97c0;
  DAT_014242c0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,10);
  local_90 = (undefined **)0x271aee;
                    /* try { // try from 0066b424 to 0066b43b has its CatchHandler @ 0066b730 */
  FUN_012c3348(&DAT_01424288,&PTR_PTR_013aaf40,&DAT_014240b8,&local_90);
  DAT_01424288 = &PTR_FUN_013aaf00;
  DAT_014242a8 = &PTR_LAB_013aaf28;
  __cxa_atexit(FUN_00661aa8,&DAT_01424288,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014242e8 = (undefined **)&DAT_013a97e0;
  DAT_014242f0 = &DAT_014240b8;
  DAT_014242f8 = &PTR_FUN_013a97c0;
  DAT_01424300 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,9);
  local_90 = (undefined **)0x2acc4f;
                    /* try { // try from 0066b48c to 0066b4a3 has its CatchHandler @ 0066b720 */
  FUN_012c3348(&DAT_014242c8,&PTR_PTR_013aaf40,&DAT_014240b8,&local_90);
  DAT_014242c8 = &PTR_FUN_013aaf00;
  DAT_014242e8 = &PTR_LAB_013aaf28;
  __cxa_atexit(FUN_00661aa8,&DAT_014242c8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01424328 = (undefined **)&DAT_013a97e0;
  DAT_01424330 = &DAT_014240b8;
  DAT_01424338 = &PTR_FUN_013a97c0;
  DAT_01424340 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,6);
  local_90 = (undefined **)0x2bc3b7;
                    /* try { // try from 0066b4f8 to 0066b50f has its CatchHandler @ 0066b710 */
  FUN_012c3348(&DAT_01424308,&PTR_PTR_013aaf40,&DAT_014240b8,&local_90);
  DAT_01424308 = &PTR_FUN_013aaf00;
  DAT_01424328 = &PTR_LAB_013aaf28;
  __cxa_atexit(FUN_00661aa8,&DAT_01424308,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01424368 = (undefined **)&DAT_013a97e0;
  DAT_01424370 = &DAT_014240b8;
  DAT_01424378 = &PTR_FUN_013a97c0;
  DAT_01424380 = 0;
  FUN_0126cb58(&local_90);
  uStack_88._0_4_ = 9;
  local_90 = (undefined **)0x2b63b4;
                    /* try { // try from 0066b560 to 0066b577 has its CatchHandler @ 0066b700 */
  FUN_012c3348(&DAT_01424348,&PTR_PTR_013aaf40,&DAT_014240b8,&local_90);
  DAT_01424348 = &PTR_FUN_013aaf00;
  DAT_01424368 = &PTR_LAB_013aaf28;
  __cxa_atexit(FUN_00661aa8,&DAT_01424348,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/RedirectState.cpp"
  ;
  local_90 = (undefined **)0x2839bf;
  uStack_b8 = 0x1200000072;
  uStack_88._0_4_ = 10;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 0066b5cc to 0066b5fb has its CatchHandler @ 0066b6ec */
  FUN_0126d9bc(&DAT_01424388,&local_c0,&local_60,&DAT_014240b8,&LAB_0066a90c,0,0);
  DAT_014244d8 = &DAT_01424388;
  DAT_01424388 = &PTR_FUN_013ab580;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_01424388,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/RedirectState.cpp"
  ;
  local_90 = (undefined **)0x2b63be;
  uStack_b8 = 0x1300000072;
  uStack_88 = CONCAT44(uStack_88._4_4_,9);
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 0066b660 to 0066b68f has its CatchHandler @ 0066b6e8 */
  FUN_0126d9bc(&DAT_014243d0,&local_c0,&local_60,&DAT_014240b8,&LAB_0066adf8,0,0);
  DAT_014244e0 = &DAT_014243d0;
  DAT_014243d0 = &PTR_FUN_013ab5b8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_014243d0,&PTR_LOOP_013a9710);
  return;
}

