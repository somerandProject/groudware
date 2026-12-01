// rea decompile_all
// name: _INIT_684
// address: 0x132dad0
// body: available
// range: 0x132dad0-0x132de93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_684(void)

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
  local_60 = "java.text.Normalizer";
  local_58 = 0x14;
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
                    /* try { // try from 0132db1c to 0132db4f has its CatchHandler @ 0132df38 */
  FUN_0126eae8(&DAT_014ac7c8,"/builds/master/acrobits/ali/src/JNI/java/text/Normalizer.cpp",
               0xd0000003c,1,&DAT_014a2be8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 0132db60 to 0132db67 has its CatchHandler @ 0132dea0 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0132db7c to 0132db83 has its CatchHandler @ 0132de9c */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014ac7c8,&PTR_LOOP_013a9710);
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "java.text.Normalizer$Form";
  local_58 = 0x19;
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
                    /* try { // try from 0132dbd4 to 0132dc07 has its CatchHandler @ 0132def0 */
  FUN_0065d8d8(&DAT_014ac8c8,"/builds/master/acrobits/ali/src/JNI/java/text/Normalizer.cpp",
               0xe0000003c,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 0132dc18 to 0132dc1f has its CatchHandler @ 0132de98 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0132dc34 to 0132dc3b has its CatchHandler @ 0132de94 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_014ac8c8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014ac9f8 = (undefined **)&DAT_013a97e0;
  DAT_014aca00 = &DAT_014ac8c8;
  DAT_014aca08 = &PTR_FUN_013a97c0;
  DAT_014aca10 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,3);
  local_90 = (undefined **)&DAT_002a411b;
                    /* try { // try from 0132dc98 to 0132dcaf has its CatchHandler @ 0132ded4 */
  FUN_012c3348(&DAT_014ac9d8,&PTR_PTR_013ffad0,&DAT_014ac8c8,&local_90);
  DAT_014ac9d8 = &PTR_FUN_013ffa90;
  DAT_014ac9f8 = &PTR_LAB_013ffab8;
  __cxa_atexit(FUN_0132cd64,&DAT_014ac9d8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014aca38 = (undefined **)&DAT_013a97e0;
  DAT_014aca40 = &DAT_014ac8c8;
  DAT_014aca48 = &PTR_FUN_013a97c0;
  DAT_014aca50 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,3);
  local_90 = (undefined **)&DAT_0027a7a7;
                    /* try { // try from 0132dd08 to 0132dd1f has its CatchHandler @ 0132dec4 */
  FUN_012c3348(&DAT_014aca18,&PTR_PTR_013ffad0,&DAT_014ac8c8,&local_90);
  DAT_014aca18 = &PTR_FUN_013ffa90;
  DAT_014aca38 = &PTR_LAB_013ffab8;
  __cxa_atexit(FUN_0132cd64,&DAT_014aca18,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014aca78 = (undefined **)&DAT_013a97e0;
  DAT_014aca80 = &DAT_014ac8c8;
  DAT_014aca88 = &PTR_FUN_013a97c0;
  DAT_014aca90 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,4);
  local_90 = (undefined **)&DAT_002c5215;
                    /* try { // try from 0132dd70 to 0132dd87 has its CatchHandler @ 0132deb4 */
  FUN_012c3348(&DAT_014aca58,&PTR_PTR_013ffad0,&DAT_014ac8c8,&local_90);
  DAT_014aca58 = &PTR_FUN_013ffa90;
  DAT_014aca78 = &PTR_LAB_013ffab8;
  __cxa_atexit(FUN_0132cd64,&DAT_014aca58,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014acab8 = (undefined **)&DAT_013a97e0;
  DAT_014acac0 = &DAT_014ac8c8;
  DAT_014acac8 = &PTR_FUN_013a97c0;
  DAT_014acad0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,4);
  local_90 = (undefined **)&DAT_002c521a;
                    /* try { // try from 0132ddd8 to 0132ddef has its CatchHandler @ 0132dea4 */
  FUN_012c3348(&DAT_014aca98,&PTR_PTR_013ffad0,&DAT_014ac8c8,&local_90);
  DAT_014aca98 = &PTR_FUN_013ffa90;
  DAT_014acab8 = &PTR_LAB_013ffab8;
  __cxa_atexit(FUN_0132cd64,&DAT_014aca98,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x29b156;
  local_c0 = "normalize";
  uStack_88 = 0x150000003c;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,9);
  FUN_0132cd9c(&DAT_014acad8,&local_90,1,&local_c0,&DAT_014ac7c8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014acad8,&PTR_LOOP_013a9710);
  return;
}

