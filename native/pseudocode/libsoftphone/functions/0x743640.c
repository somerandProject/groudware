// rea decompile_all
// name: _INIT_167
// address: 0x743640
// body: available
// range: 0x743640-0x7439b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_167(void)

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
  local_60 = "cz.acrobits.libsoftphone.telecom.ConnectionService$State";
  local_58 = 0x38;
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
                    /* try { // try from 0074368c to 007436bb has its CatchHandler @ 00743a2c */
  FUN_0065d8d8(&DAT_0143e4b0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/telecom/ConnectionService.State.cpp"
               ,0x90000007f,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 007436cc to 007436d3 has its CatchHandler @ 007439bc */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 007436e8 to 007436ef has its CatchHandler @ 007439b8 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_0143e4b0,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0143e5e0 = (undefined **)&DAT_013a97e0;
  DAT_0143e5e8 = &DAT_0143e4b0;
  DAT_0143e5f0 = &PTR_FUN_013a97c0;
  DAT_0143e5f8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,4);
  local_90 = (undefined **)&DAT_0029b27c;
                    /* try { // try from 0074374c to 00743763 has its CatchHandler @ 00743a10 */
  FUN_012c3348(&DAT_0143e5c0,&PTR_PTR_013b8e48,&DAT_0143e4b0,&local_90);
  DAT_0143e5c0 = &PTR_FUN_013b8e08;
  DAT_0143e5e0 = &PTR_FUN_013b8e30;
  __cxa_atexit(FUN_00740a00,&DAT_0143e5c0,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0143e620 = (undefined **)&DAT_013a97e0;
  DAT_0143e628 = &DAT_0143e4b0;
  DAT_0143e630 = &PTR_FUN_013a97c0;
  DAT_0143e638 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xd);
  local_90 = (undefined **)0x292b89;
                    /* try { // try from 007437c0 to 007437d7 has its CatchHandler @ 00743a00 */
  FUN_012c3348(&DAT_0143e600,&PTR_PTR_013b8e48,&DAT_0143e4b0,&local_90);
  DAT_0143e600 = &PTR_FUN_013b8e08;
  DAT_0143e620 = &PTR_FUN_013b8e30;
  __cxa_atexit(FUN_00740a00,&DAT_0143e600,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0143e660 = (undefined **)&DAT_013a97e0;
  DAT_0143e668 = &DAT_0143e4b0;
  DAT_0143e670 = &PTR_FUN_013a97c0;
  DAT_0143e678 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0x1a);
  local_90 = (undefined **)0x29e5a0;
                    /* try { // try from 00743828 to 0074383f has its CatchHandler @ 007439f0 */
  FUN_012c3348(&DAT_0143e640,&PTR_PTR_013b8e48,&DAT_0143e4b0,&local_90);
  DAT_0143e640 = &PTR_FUN_013b8e08;
  DAT_0143e660 = &PTR_FUN_013b8e30;
  __cxa_atexit(FUN_00740a00,&DAT_0143e640,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0143e6a0 = (undefined **)&DAT_013a97e0;
  DAT_0143e6a8 = &DAT_0143e4b0;
  DAT_0143e6b0 = &PTR_FUN_013a97c0;
  DAT_0143e6b8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0x1a);
  local_90 = (undefined **)0x2a75bd;
                    /* try { // try from 00743890 to 007438a7 has its CatchHandler @ 007439e0 */
  FUN_012c3348(&DAT_0143e680,&PTR_PTR_013b8e48,&DAT_0143e4b0,&local_90);
  DAT_0143e680 = &PTR_FUN_013b8e08;
  DAT_0143e6a0 = &PTR_FUN_013b8e30;
  __cxa_atexit(FUN_00740a00,&DAT_0143e680,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0143e6e0 = (undefined **)&DAT_013a97e0;
  DAT_0143e6e8 = &DAT_0143e4b0;
  DAT_0143e6f0 = &PTR_FUN_013a97c0;
  DAT_0143e6f8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xb);
  local_90 = (undefined **)0x2a1831;
                    /* try { // try from 007438f8 to 0074390f has its CatchHandler @ 007439d0 */
  FUN_012c3348(&DAT_0143e6c0,&PTR_PTR_013b8e48,&DAT_0143e4b0,&local_90);
  DAT_0143e6c0 = &PTR_FUN_013b8e08;
  DAT_0143e6e0 = &PTR_FUN_013b8e30;
  __cxa_atexit(FUN_00740a00,&DAT_0143e6c0,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0143e720 = (undefined **)&DAT_013a97e0;
  DAT_0143e728 = &DAT_0143e4b0;
  DAT_0143e730 = &PTR_FUN_013a97c0;
  DAT_0143e738 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,5);
  local_90 = (undefined **)0x2accc5;
                    /* try { // try from 00743964 to 0074397b has its CatchHandler @ 007439c0 */
  FUN_012c3348(&DAT_0143e700,&PTR_PTR_013b8e48,&DAT_0143e4b0,&local_90);
  DAT_0143e700 = &PTR_FUN_013b8e08;
  DAT_0143e720 = &PTR_FUN_013b8e30;
  __cxa_atexit(FUN_00740a00,&DAT_0143e700,&PTR_LOOP_013a9710);
  return;
}

