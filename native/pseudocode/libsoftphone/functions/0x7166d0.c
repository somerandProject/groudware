// rea decompile_all
// name: _INIT_133
// address: 0x7166d0
// body: available
// range: 0x7166d0-0x716b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_133(void)

{
  char *local_b0;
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
  local_50 = "cz.acrobits.libsoftphone.internal.service.ElevationStateManager";
  local_48 = 0x3f;
  uStack_78 = 0;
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
                    /* try { // try from 00716718 to 0071674f has its CatchHandler @ 00716b2c */
  FUN_0126eae8(&DAT_01439120,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/service/elevator/ElevationStateManager.cpp"
               ,0x90000008f,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00716760 to 00716767 has its CatchHandler @ 00716b10 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0071677c to 00716783 has its CatchHandler @ 00716b0c */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01439120,&PTR_LOOP_013a9710);
  DAT_01439220 = 0;
  _DAT_01439228 = 0;
  __cxa_atexit(&LAB_007139d4,&DAT_01439220,&PTR_LOOP_013a9710);
  uRam0000000001439238 = 0;
  _DAT_01439230 = 0;
  uRam0000000001439248 = 0;
  _DAT_01439240 = 0;
  DAT_0143924f._0_1_ = 0;
  DAT_0143924f._1_7_ = 0;
  DAT_01439258 = 0;
  __cxa_atexit(FUN_00713a2c,&DAT_01439230,&PTR_LOOP_013a9710);
  local_80 = (undefined **)0x26f056;
  local_b0 = "start";
  uStack_78 = 0x100000008f;
  uStack_a8._0_4_ = 5;
  FUN_00713a68(&DAT_01439260,&local_80,1,&local_b0,&DAT_01439120,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01439260,&PTR_LOOP_013a9710);
  local_80 = (undefined **)0x26f056;
  local_b0 = "stop";
  uStack_78 = 0x110000008f;
  uStack_a8._0_4_ = 4;
  FUN_00713a68(&DAT_014392b0,&local_80,1,&local_b0,&DAT_01439120,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014392b0,&PTR_LOOP_013a9710);
  local_80 = (undefined **)0x26f056;
  local_b0 = "canStart";
  uStack_78 = 0x120000008f;
  uStack_a8._0_4_ = 8;
  FUN_00713a68(&DAT_01439300,&local_80,1,&local_b0,&DAT_01439120,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01439300,&PTR_LOOP_013a9710);
  local_80 = (undefined **)0x26f056;
  local_b0 = "allowUntilUTC";
  uStack_78 = 0x130000008f;
  uStack_a8._0_4_ = 0xd;
  FUN_00713b84(&DAT_01439350,&local_80,1,&local_b0,&DAT_01439120,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01439350,&PTR_LOOP_013a9710);
  local_80 = (undefined **)0x26f056;
  local_b0 = "getInstance";
  uStack_78 = 0x140000008f;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0xb);
  FUN_00713ca0(&DAT_014393a0,&local_80,1,&local_b0,&DAT_01439120,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014393a0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/service/elevator/ElevationStateManager.cpp"
  ;
  local_80 = (undefined **)0x2b6552;
  uStack_a8 = 0x150000008f;
  uStack_78._0_4_ = 0xc;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 007169f4 to 00716a1f has its CatchHandler @ 00716b18 */
  FUN_0126d9bc(&DAT_014393f0,&local_b0,&local_50,&DAT_01439120,&LAB_0071527c,0,0);
  DAT_01439480 = &DAT_014393f0;
  DAT_014393f0 = &PTR_FUN_013b6668;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_014393f0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/service/elevator/ElevationStateManager.cpp"
  ;
  local_80 = (undefined **)0x2bf706;
  uStack_a8 = 0x160000008f;
  uStack_78 = CONCAT44(uStack_78._4_4_,9);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
                    /* try { // try from 00716a90 to 00716abf has its CatchHandler @ 00716b14 */
  FUN_0126d9bc(&DAT_01439438,&local_b0,&local_50,&DAT_01439120,&LAB_007157a8,&local_80,1);
  DAT_01439488 = &DAT_01439438;
  DAT_01439438 = &PTR_FUN_013b66a0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01439438,&PTR_LOOP_013a9710);
  return;
}

