// rea decompile_all
// name: _INIT_16
// address: 0x66ccbc
// body: available
// range: 0x66ccbc-0x66cffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_16(void)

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
  local_60 = "cz.acrobits.libsoftphone.call.RedirectType";
  local_58 = 0x2a;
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
                    /* try { // try from 0066cd08 to 0066cd3b has its CatchHandler @ 0066d064 */
  FUN_0065d8d8(&DAT_014244e8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/RedirectType.cpp"
               ,0x800000071,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 0066cd4c to 0066cd53 has its CatchHandler @ 0066d000 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0066cd68 to 0066cd6f has its CatchHandler @ 0066cffc */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_014244e8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01424618 = (undefined **)&DAT_013a97e0;
  DAT_01424620 = &DAT_014244e8;
  DAT_01424628 = &PTR_FUN_013a97c0;
  DAT_01424630 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,4);
  local_90 = (undefined **)&DAT_0028cd9c;
                    /* try { // try from 0066cdcc to 0066cde3 has its CatchHandler @ 0066d048 */
  FUN_012c3348(&DAT_014245f8,&PTR_PTR_013aaca0,&DAT_014244e8,&local_90);
  DAT_014245f8 = &PTR_FUN_013aac60;
  DAT_01424618 = &PTR_LAB_013aac88;
  __cxa_atexit(FUN_00661378,&DAT_014245f8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01424658 = (undefined **)&DAT_013a97e0;
  DAT_01424660 = &DAT_014244e8;
  DAT_01424668 = &PTR_FUN_013a97c0;
  DAT_01424670 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,7);
  local_90 = (undefined **)0x26be46;
                    /* try { // try from 0066ce40 to 0066ce57 has its CatchHandler @ 0066d038 */
  FUN_012c3348(&DAT_01424638,&PTR_PTR_013aaca0,&DAT_014244e8,&local_90);
  DAT_01424638 = &PTR_FUN_013aac60;
  DAT_01424658 = &PTR_LAB_013aac88;
  __cxa_atexit(FUN_00661378,&DAT_01424638,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01424698 = (undefined **)&DAT_013a97e0;
  DAT_014246a0 = &DAT_014244e8;
  DAT_014246a8 = &PTR_FUN_013a97c0;
  DAT_014246b0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xd);
  local_90 = (undefined **)0x27a8e5;
                    /* try { // try from 0066cea8 to 0066cebf has its CatchHandler @ 0066d028 */
  FUN_012c3348(&DAT_01424678,&PTR_PTR_013aaca0,&DAT_014244e8,&local_90);
  DAT_01424678 = &PTR_FUN_013aac60;
  DAT_01424698 = &PTR_LAB_013aac88;
  __cxa_atexit(FUN_00661378,&DAT_01424678,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014246d8 = (undefined **)&DAT_013a97e0;
  DAT_014246e0 = &DAT_014244e8;
  DAT_014246e8 = &PTR_FUN_013a97c0;
  DAT_014246f0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88._0_4_ = 0x10;
  local_90 = (undefined **)0x2c21fd;
                    /* try { // try from 0066cf14 to 0066cf2b has its CatchHandler @ 0066d018 */
  FUN_012c3348(&DAT_014246b8,&PTR_PTR_013aaca0,&DAT_014244e8,&local_90);
  DAT_014246b8 = &PTR_FUN_013aac60;
  DAT_014246d8 = &PTR_LAB_013aac88;
  __cxa_atexit(FUN_00661378,&DAT_014246b8,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/RedirectType.cpp"
  ;
  local_90 = (undefined **)0x2acc59;
  uStack_b8 = 0xf00000071;
  uStack_88 = CONCAT44(uStack_88._4_4_,0xe);
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 0066cf7c to 0066cfab has its CatchHandler @ 0066d004 */
  FUN_0126d9bc(&DAT_014246f8,&local_c0,&local_60,&DAT_014244e8,&LAB_0066c7d0,0,0);
  DAT_014247b8 = &DAT_014246f8;
  DAT_014246f8 = &PTR_FUN_013ab640;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_014246f8,&PTR_LOOP_013a9710);
  return;
}

