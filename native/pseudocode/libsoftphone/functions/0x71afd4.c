// rea decompile_all
// name: _INIT_138
// address: 0x71afd4
// body: available
// range: 0x71afd4-0x71b277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_138(void)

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
  local_60 = "cz.acrobits.libsoftphone.internal.location.LocationStatus";
  local_58 = 0x39;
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
                    /* try { // try from 0071b020 to 0071b04f has its CatchHandler @ 0071b2cc */
  FUN_0065d8d8(&DAT_01439dc8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/location/LocationStatus.cpp"
               ,0x900000080,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 0071b060 to 0071b067 has its CatchHandler @ 0071b27c */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0071b07c to 0071b083 has its CatchHandler @ 0071b278 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_01439dc8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01439ef8 = (undefined **)&DAT_013a97e0;
  DAT_01439f00 = &DAT_01439dc8;
  DAT_01439f08 = &PTR_FUN_013a97c0;
  DAT_01439f10 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,8);
  local_90 = (undefined **)0x2c58f9;
                    /* try { // try from 0071b0e0 to 0071b0f7 has its CatchHandler @ 0071b2b0 */
  FUN_012c3348(&DAT_01439ed8,&PTR_PTR_013b68b0,&DAT_01439dc8,&local_90);
  DAT_01439ed8 = &PTR_FUN_013b6870;
  DAT_01439ef8 = &PTR_FUN_013b6898;
  __cxa_atexit(FUN_0071847c,&DAT_01439ed8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01439f38 = (undefined **)&DAT_013a97e0;
  DAT_01439f40 = &DAT_01439dc8;
  DAT_01439f48 = &PTR_FUN_013a97c0;
  DAT_01439f50 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,7);
  local_90 = (undefined **)0x29b51f;
                    /* try { // try from 0071b154 to 0071b16b has its CatchHandler @ 0071b2a0 */
  FUN_012c3348(&DAT_01439f18,&PTR_PTR_013b68b0,&DAT_01439dc8,&local_90);
  DAT_01439f18 = &PTR_FUN_013b6870;
  DAT_01439f38 = &PTR_FUN_013b6898;
  __cxa_atexit(FUN_0071847c,&DAT_01439f18,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01439f78 = (undefined **)&DAT_013a97e0;
  DAT_01439f80 = &DAT_01439dc8;
  DAT_01439f88 = &PTR_FUN_013a97c0;
  DAT_01439f90 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,7);
  local_90 = (undefined **)0x27ad8c;
                    /* try { // try from 0071b1b8 to 0071b1cf has its CatchHandler @ 0071b290 */
  FUN_012c3348(&DAT_01439f58,&PTR_PTR_013b68b0,&DAT_01439dc8,&local_90);
  DAT_01439f58 = &PTR_FUN_013b6870;
  DAT_01439f78 = &PTR_FUN_013b6898;
  __cxa_atexit(FUN_0071847c,&DAT_01439f58,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01439fb8 = (undefined **)&DAT_013a97e0;
  DAT_01439fc0 = &DAT_01439dc8;
  DAT_01439fc8 = &PTR_FUN_013a97c0;
  DAT_01439fd0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,5);
  local_90 = (undefined **)0x2accc5;
                    /* try { // try from 0071b224 to 0071b23b has its CatchHandler @ 0071b280 */
  FUN_012c3348(&DAT_01439f98,&PTR_PTR_013b68b0,&DAT_01439dc8,&local_90);
  DAT_01439f98 = &PTR_FUN_013b6870;
  DAT_01439fb8 = &PTR_FUN_013b6898;
  __cxa_atexit(FUN_0071847c,&DAT_01439f98,&PTR_LOOP_013a9710);
  return;
}

