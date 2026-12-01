// rea decompile_all
// name: _INIT_686
// address: 0x132fb68
// body: available
// range: 0x132fb68-0x132fd77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_686(void)

{
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  char *local_80;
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
  local_50 = "java.util.regex.Matcher";
  local_48 = 0x17;
  uStack_78 = 0;
  local_80 = (char *)0x0;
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
                    /* try { // try from 0132fbb0 to 0132fbe7 has its CatchHandler @ 0132fd80 */
  FUN_0126eae8(&DAT_014accc8,"/builds/master/acrobits/ali/src/JNI/java/util/regex/Matcher.cpp",
               0xd0000003f,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0132fbf8 to 0132fbff has its CatchHandler @ 0132fd7c */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0132fc14 to 0132fc1b has its CatchHandler @ 0132fd78 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014accc8,&PTR_LOOP_013a9710);
  local_80 = "/builds/master/acrobits/ali/src/JNI/java/util/regex/Matcher.cpp";
  local_b0 = "matches";
  uStack_78 = 0xf0000003f;
  uStack_a8._0_4_ = 7;
  FUN_0132f0c8(&DAT_014acdc8,&local_80,1,&local_b0,&DAT_014accc8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014acdc8,&PTR_LOOP_013a9710);
  local_80 = "/builds/master/acrobits/ali/src/JNI/java/util/regex/Matcher.cpp";
  local_b0 = "replaceAll";
  uStack_78 = 0x100000003f;
  uStack_a8._0_4_ = 10;
  FUN_0132f1e4(&DAT_014ace18,&local_80,1,&local_b0,&DAT_014accc8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ace18,&PTR_LOOP_013a9710);
  local_80 = "/builds/master/acrobits/ali/src/JNI/java/util/regex/Matcher.cpp";
  local_b0 = "replaceFirst";
  uStack_78 = 0x110000003f;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0xc);
  FUN_0132f1e4(&DAT_014ace68,&local_80,1,&local_b0,&DAT_014accc8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014ace68,&PTR_LOOP_013a9710);
  return;
}

