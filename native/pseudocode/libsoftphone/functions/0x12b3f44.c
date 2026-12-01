// rea decompile_all
// name: _INIT_573
// address: 0x12b3f44
// body: available
// range: 0x12b3f44-0x12b424b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_573(void)

{
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  undefined **local_80;
  undefined **ppuStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  char *local_50;
  undefined4 local_48;
  
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.ali.internal.NativeIncident";
  local_48 = 0x27;
  ppuStack_78 = (undefined **)0x0;
  local_80 = (undefined **)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 012b3f8c to 012b3fc3 has its CatchHandler @ 012b4270 */
  FUN_0126eae8(&DAT_0149f660,
               "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/internal/NativeIncident.cpp",
               0xf0000004f,1,&DAT_0149bcf0,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 012b3fd4 to 012b3fdb has its CatchHandler @ 012b4250 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 012b3ff0 to 012b3ff7 has its CatchHandler @ 012b424c */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0149f660,&PTR_LOOP_013a9710);
  local_80 = (undefined **)0x28c94c;
  ppuStack_78 = (undefined **)0x110000004f;
  FUN_0064b728(&DAT_0149f760,&local_80,&DAT_0149f660,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0149f760,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/internal/NativeIncident.cpp";
  local_80 = (undefined **)0x274d7b;
  uStack_a8 = 0x140000004f;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,9);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
  ppuStack_78 = &PTR_s_silent_013f7790;
                    /* try { // try from 012b40a4 to 012b40cf has its CatchHandler @ 012b425c */
  FUN_0126d9bc(&DAT_0149f7b0,&local_b0,&local_50,&DAT_0149f660,&LAB_012b258c,&local_80,2);
  DAT_0149f888 = &DAT_0149f7b0;
  DAT_0149f7b0 = &PTR_FUN_013fad98;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149f7b0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/internal/NativeIncident.cpp";
  local_80 = (undefined **)0x27db03;
  uStack_a8 = 0x160000004f;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,7);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
  ppuStack_78 = &PTR_s_silent_013f7790;
                    /* try { // try from 012b4138 to 012b4167 has its CatchHandler @ 012b4258 */
  FUN_0126d9bc(&DAT_0149f7f8,&local_b0,&local_50,&DAT_0149f660,&LAB_012b2f1c,&local_80,2);
  DAT_0149f890 = &DAT_0149f7f8;
  DAT_0149f7f8 = &PTR_FUN_013fae20;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149f7f8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/internal/NativeIncident.cpp";
  local_80 = (undefined **)0x2bccd5;
  uStack_a8 = 0x180000004f;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,6);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
  ppuStack_78 = &PTR_s_silent_013f7790;
                    /* try { // try from 012b41d0 to 012b41ff has its CatchHandler @ 012b4254 */
  FUN_0126d9bc(&DAT_0149f840,&local_b0,&local_50,&DAT_0149f660,&LAB_012b36f8,&local_80,2);
  DAT_0149f898 = &DAT_0149f840;
  DAT_0149f840 = &PTR_FUN_013fafd8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149f840,&PTR_LOOP_013a9710);
  return;
}

