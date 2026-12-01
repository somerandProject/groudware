// rea decompile_all
// name: _INIT_565
// address: 0x12a04e4
// body: available
// range: 0x12a04e4-0x12a0a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_565(void)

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
  local_60 = "cz.acrobits.ali.PeerAddress";
  local_58 = 0x1b;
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
                    /* try { // try from 012a0530 to 012a0563 has its CatchHandler @ 012a0b3c */
  FUN_0126eae8(&DAT_0149dd58,"/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/PeerAddress.cpp",
               0x900000043,1,&DAT_0149e1b8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 012a0574 to 012a057b has its CatchHandler @ 012a0a94 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 012a0590 to 012a0597 has its CatchHandler @ 012a0a90 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0149dd58,&PTR_LOOP_013a9710);
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "cz.acrobits.ali.PeerAddress$Type";
  local_58 = 0x20;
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
                    /* try { // try from 012a05e8 to 012a061b has its CatchHandler @ 012a0af4 */
  FUN_0065d8d8(&DAT_0149de58,"/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/PeerAddress.cpp",
               0xa00000043,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 012a062c to 012a0633 has its CatchHandler @ 012a0a8c */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 012a0648 to 012a064f has its CatchHandler @ 012a0a88 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_0149de58,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0149df88 = (undefined **)&DAT_013a97e0;
  DAT_0149df90 = &DAT_0149de58;
  DAT_0149df98 = &PTR_FUN_013a97c0;
  DAT_0149dfa0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,5);
  local_90 = (undefined **)0x296eaf;
                    /* try { // try from 012a06ac to 012a06c3 has its CatchHandler @ 012a0ad8 */
  FUN_012c3348(&DAT_0149df68,&PTR_PTR_013f9d80,&DAT_0149de58,&local_90);
  DAT_0149df68 = &PTR_FUN_013f9d40;
  DAT_0149df88 = &PTR_FUN_013f9d68;
  __cxa_atexit(FUN_0129e72c,&DAT_0149df68,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0149dfc8 = (undefined **)&DAT_013a97e0;
  DAT_0149dfd0 = &DAT_0149de58;
  DAT_0149dfd8 = &PTR_FUN_013a97c0;
  DAT_0149dfe0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,6);
  local_90 = (undefined **)0x27d7c9;
                    /* try { // try from 012a0720 to 012a0737 has its CatchHandler @ 012a0ac8 */
  FUN_012c3348(&DAT_0149dfa8,&PTR_PTR_013f9d80,&DAT_0149de58,&local_90);
  DAT_0149dfa8 = &PTR_FUN_013f9d40;
  DAT_0149dfc8 = &PTR_FUN_013f9d68;
  __cxa_atexit(FUN_0129e72c,&DAT_0149dfa8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_0149e008 = (undefined **)&DAT_013a97e0;
  DAT_0149e010 = &DAT_0149de58;
  DAT_0149e018 = &PTR_FUN_013a97c0;
  DAT_0149e020 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,3);
  local_90 = (undefined **)&DAT_002b0821;
                    /* try { // try from 012a0788 to 012a079f has its CatchHandler @ 012a0ab8 */
  FUN_012c3348(&DAT_0149dfe8,&PTR_PTR_013f9d80,&DAT_0149de58,&local_90);
  DAT_0149dfe8 = &PTR_FUN_013f9d40;
  DAT_0149e008 = &PTR_FUN_013f9d68;
  __cxa_atexit(FUN_0129e72c,&DAT_0149dfe8,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x2b8c88;
  uStack_88 = 0x1000000043;
  FUN_0064b728(&DAT_0149e028,&local_90,&DAT_0149dd58,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0149e028,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/PeerAddress.cpp";
  uStack_88._0_4_ = 3;
  uStack_b8 = 0x1200000043;
  local_90 = (undefined **)&DAT_002a47a7;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
                    /* try { // try from 012a0848 to 012a0873 has its CatchHandler @ 012a0aa4 */
  FUN_0126d9bc(&DAT_0149e078,&local_c0,&local_60,&DAT_0149dd58,&LAB_0129f0d0,&local_90,1);
  DAT_0149e198 = &DAT_0149e078;
  DAT_0149e078 = &PTR_FUN_013f9e58;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e078,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/PeerAddress.cpp";
  local_90 = (undefined **)&DAT_00277f48;
  uStack_b8 = 0x1300000043;
  uStack_88._0_4_ = 3;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
                    /* try { // try from 012a08dc to 012a090b has its CatchHandler @ 012a0aa0 */
  FUN_0126d9bc(&DAT_0149e0c0,&local_c0,&local_60,&DAT_0149dd58,&LAB_0129f6cc,&local_90,1);
  DAT_0149e1a0 = &DAT_0149e0c0;
  DAT_0149e0c0 = &PTR_FUN_013f9e90;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e0c0,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/PeerAddress.cpp";
  local_90 = (undefined **)0x2a9bde;
  uStack_88._0_4_ = 7;
  uStack_b8 = 0x1400000043;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
                    /* try { // try from 012a0974 to 012a09a3 has its CatchHandler @ 012a0a9c */
  FUN_0126d9bc(&DAT_0149e108,&local_c0,&local_60,&DAT_0149dd58,&LAB_0129fc64,&local_90,1);
  DAT_0149e1a8 = &DAT_0149e108;
  DAT_0149e108 = &PTR_FUN_013f9ec8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e108,&PTR_LOOP_013a9710);
  local_c0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/PeerAddress.cpp";
  uStack_88 = CONCAT44(uStack_88._4_4_,7);
  uStack_b8 = 0x1500000043;
  local_90 = (undefined **)0x2b92ed;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
                    /* try { // try from 012a0a08 to 012a0a37 has its CatchHandler @ 012a0a98 */
  FUN_0126d9bc(&DAT_0149e150,&local_c0,&local_60,&DAT_0149dd58,&LAB_012a0040,&local_90,1);
  DAT_0149e1b0 = &DAT_0149e150;
  DAT_0149e150 = &PTR_FUN_013f9f00;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e150,&PTR_LOOP_013a9710);
  return;
}

