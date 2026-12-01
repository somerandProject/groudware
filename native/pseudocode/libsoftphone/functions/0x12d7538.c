// rea decompile_all
// name: _INIT_619
// address: 0x12d7538
// body: available
// range: 0x12d7538-0x12d790b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_619(void)

{
  char *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  char *local_90;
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
  local_60 = "java.nio.ByteBuffer";
  local_58 = 0x13;
  uStack_88 = 0;
  local_90 = (char *)0x0;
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
                    /* try { // try from 012d7584 to 012d75bb has its CatchHandler @ 012d7914 */
  FUN_0126eae8(&DAT_014a4420,"/builds/master/acrobits/ali/src/JNI/java/nio/ByteBuffer.cpp",
               0xc0000003b,1,&DAT_014a2be8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 012d75cc to 012d75d3 has its CatchHandler @ 012d7910 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 012d75e8 to 012d75ef has its CatchHandler @ 012d790c */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014a4420,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/nio/ByteBuffer.cpp";
  local_c0 = "allocate";
  uStack_88 = 0xe0000003b;
  uStack_b8._0_4_ = 8;
  FUN_012d5024(&DAT_014a4520,&local_90,1,&local_c0,&DAT_014a4420,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a4520,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/nio/ByteBuffer.cpp";
  local_c0 = "put";
  uStack_88 = 0x100000003b;
  uStack_b8._0_4_ = 3;
  FUN_012d5144(&DAT_014a4570,&local_90,1,&local_c0,&DAT_014a4420,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a4570,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/nio/ByteBuffer.cpp";
  local_c0 = "hasArray";
  uStack_88 = 0x110000003b;
  uStack_b8._0_4_ = 8;
  FUN_012d5260(&DAT_014a45c0,&local_90,1,&local_c0,&DAT_014a4420,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a45c0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/nio/ByteBuffer.cpp";
  local_c0 = "array";
  uStack_88 = 0x120000003b;
  uStack_b8._0_4_ = 5;
  FUN_012d537c(&DAT_014a4610,&local_90,1,&local_c0,&DAT_014a4420,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a4610,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/nio/ByteBuffer.cpp";
  local_c0 = "remaining";
  uStack_88 = 0x140000003b;
  uStack_b8._0_4_ = 9;
  FUN_012d5498(&DAT_014a4660,&local_90,1,&local_c0,&DAT_014a4420,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a4660,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/nio/ByteBuffer.cpp";
  local_c0 = "limit";
  uStack_88 = 0x150000003b;
  uStack_b8._0_4_ = 5;
  FUN_012d5498(&DAT_014a46b0,&local_90,1,&local_c0,&DAT_014a4420,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a46b0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/nio/ByteBuffer.cpp";
  local_c0 = "duplicate";
  uStack_88 = 0x160000003b;
  uStack_b8._0_4_ = 9;
  FUN_012d55b4(&DAT_014a4700,&local_90,1,&local_c0,&DAT_014a4420,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a4700,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/nio/ByteBuffer.cpp";
  local_c0 = "get";
  uStack_88 = 0x170000003b;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,3);
  FUN_012d56d0(&DAT_014a4750,&local_90,1,&local_c0,&DAT_014a4420,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a4750,&PTR_LOOP_013a9710);
  return;
}

