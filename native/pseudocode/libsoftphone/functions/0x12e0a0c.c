// rea decompile_all
// name: _INIT_632
// address: 0x12e0a0c
// body: available
// range: 0x12e0a0c-0x12e0e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_632(void)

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
  local_58 = 0xd;
  local_60 = "java.util.Map";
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
  local_98 = (long *)0x0;
                    /* try { // try from 012e0a60 to 012e0a8f has its CatchHandler @ 012e0ea8 */
  FUN_0126eae8(&local_90,&DAT_014a5a80,"/builds/master/acrobits/ali/src/JNI/java/util/Map.cpp",
               0xd00000035,1,0,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 012e0aa0 to 012e0aa7 has its CatchHandler @ 012e0e5c */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 012e0abc to 012e0ac3 has its CatchHandler @ 012e0e58 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014a5a80,&PTR_LOOP_013a9710);
  local_68 = (long *)0x0;
  local_58 = 0x13;
  local_60 = "java.util.Map$Entry";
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
  local_98 = (long *)0x0;
                    /* try { // try from 012e0b1c to 012e0b4f has its CatchHandler @ 012e0e60 */
  FUN_0126eae8(&local_90,&DAT_014a5b80,"/builds/master/acrobits/ali/src/JNI/java/util/Map.cpp",
               0xe00000035,1,0,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 012e0b60 to 012e0b67 has its CatchHandler @ 012e0e54 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 012e0b7c to 012e0b83 has its CatchHandler @ 012e0e50 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014a5b80,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/util/Map.cpp";
  local_c0 = "put";
  uStack_88 = 0x1000000035;
  uStack_b8._0_4_ = 3;
  FUN_012deb78(&DAT_014a5c80,&local_90,1,&local_c0,&DAT_014a5a80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a5c80,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/util/Map.cpp";
  local_c0 = "get";
  uStack_88 = 0x1100000035;
  uStack_b8._0_4_ = 3;
  FUN_012dec94(&DAT_014a5cd0,&local_90,1,&local_c0,&DAT_014a5a80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a5cd0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/util/Map.cpp";
  local_c0 = "size";
  uStack_88 = 0x1200000035;
  uStack_b8._0_4_ = 4;
  FUN_012dedb0(&DAT_014a5d20,&local_90,1,&local_c0,&DAT_014a5a80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a5d20,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/util/Map.cpp";
  local_c0 = "entrySet";
  uStack_88 = 0x1300000035;
  uStack_b8._0_4_ = 8;
  FUN_012deecc(&DAT_014a5d70,&local_90,1,&local_c0,&DAT_014a5a80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a5d70,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/util/Map.cpp";
  local_c0 = "keySet";
  uStack_88 = 0x1400000035;
  uStack_b8._0_4_ = 6;
  FUN_012deecc(&DAT_014a5dc0,&local_90,1,&local_c0,&DAT_014a5a80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a5dc0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/util/Map.cpp";
  local_c0 = "getKey";
  uStack_88 = 0x1600000035;
  uStack_b8._0_4_ = 6;
  FUN_012defe8(&DAT_014a5e10,&local_90,1,&local_c0,&DAT_014a5b80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a5e10,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/JNI/java/util/Map.cpp";
  local_c0 = "getValue";
  uStack_88 = 0x1700000035;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,8);
  FUN_012defe8(&DAT_014a5e60,&local_90,1,&local_c0,&DAT_014a5b80,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a5e60,&PTR_LOOP_013a9710);
  return;
}

