// rea decompile_all
// name: _INIT_13
// address: 0x65efe0
// body: available
// range: 0x65efe0-0x65f27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_13(void)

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
  local_50 = "cz.acrobits.libsoftphone.call.AttendedTransferCapability";
  local_48 = 0x38;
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
                    /* try { // try from 0065f028 to 0065f057 has its CatchHandler @ 0065f2d4 */
  FUN_0065d8d8(&DAT_014235b0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/AttendedTransferCapability.cpp"
               ,0x80000007f,1,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0065f068 to 0065f06f has its CatchHandler @ 0065f284 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0065f084 to 0065f08b has its CatchHandler @ 0065f280 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_014235b0,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_014236e0 = (undefined **)&DAT_013a97e0;
  DAT_014236e8 = &DAT_014235b0;
  DAT_014236f0 = &PTR_FUN_013a97c0;
  DAT_014236f8 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,0xc);
  local_80 = (undefined **)0x29281e;
                    /* try { // try from 0065f0e8 to 0065f0ff has its CatchHandler @ 0065f2b8 */
  FUN_012c3348(&DAT_014236c0,&PTR_PTR_013aaa08,&DAT_014235b0,&local_80);
  DAT_014236c0 = &PTR_FUN_013aa9c8;
  DAT_014236e0 = &PTR_LAB_013aa9f0;
  __cxa_atexit(FUN_0065dac0,&DAT_014236c0,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01423720 = (undefined **)&DAT_013a97e0;
  DAT_01423728 = &DAT_014235b0;
  DAT_01423730 = &PTR_FUN_013a97c0;
  DAT_01423738 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,6);
  local_80 = (undefined **)0x2aff4c;
                    /* try { // try from 0065f15c to 0065f173 has its CatchHandler @ 0065f2a8 */
  FUN_012c3348(&DAT_01423700,&PTR_PTR_013aaa08,&DAT_014235b0,&local_80);
  DAT_01423700 = &PTR_FUN_013aa9c8;
  DAT_01423720 = &PTR_LAB_013aa9f0;
  __cxa_atexit(FUN_0065dac0,&DAT_01423700,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_01423760 = (undefined **)&DAT_013a97e0;
  DAT_01423768 = &DAT_014235b0;
  DAT_01423770 = &PTR_FUN_013a97c0;
  DAT_01423778 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,0xf);
  local_80 = (undefined **)0x29282b;
                    /* try { // try from 0065f1c4 to 0065f1db has its CatchHandler @ 0065f298 */
  FUN_012c3348(&DAT_01423740,&PTR_PTR_013aaa08,&DAT_014235b0,&local_80);
  DAT_01423740 = &PTR_FUN_013aa9c8;
  DAT_01423760 = &PTR_LAB_013aa9f0;
  __cxa_atexit(FUN_0065dac0,&DAT_01423740,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_014237a0 = (undefined **)&DAT_013a97e0;
  DAT_014237a8 = &DAT_014235b0;
  DAT_014237b0 = &PTR_FUN_013a97c0;
  DAT_014237b8 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,7);
  local_80 = (undefined **)0x27a8a0;
                    /* try { // try from 0065f230 to 0065f247 has its CatchHandler @ 0065f288 */
  FUN_012c3348(&DAT_01423780,&PTR_PTR_013aaa08,&DAT_014235b0,&local_80);
  DAT_01423780 = &PTR_FUN_013aa9c8;
  DAT_014237a0 = &PTR_LAB_013aa9f0;
  __cxa_atexit(FUN_0065dac0,&DAT_01423780,&PTR_LOOP_013a9710);
  return;
}

