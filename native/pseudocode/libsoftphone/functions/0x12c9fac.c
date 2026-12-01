// rea decompile_all
// name: FUN_012c9fac
// address: 0x12c9fac
// body: available
// range: 0x12c9fac-0x12ca203 inclusive
// range: 0x12ca228-0x12ca24f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x12ca24c to 0x13a0cc0 FUN_013a0cc0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_012c9fac(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  char *local_d0;
  undefined8 local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  char *local_80;
  undefined4 local_78;
  char local_74 [4];
  char *local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 local_58;
  
  lVar1 = FUN_012e19c8(1);
  if (*(long *)(param_1 + 0x18) == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = *(long *)(*(long *)(param_1 + 0x18) + 8);
  }
  plVar5 = *(long **)(lVar1 + 8);
  local_70 = "/builds/master/acrobits/ali/src/JNI/ali_jni_maptype.h";
  local_60 = "Cannot call method of a null object";
  local_68 = 0x8e00000035;
  local_58 = 0x23;
  FUN_0064e7cc(lVar4 == 0,&local_60,&local_70);
  lVar1 = *(long *)(param_2 + 0x38);
  local_58 = 0x1e;
  local_60 = "Tried to call unloaded method ";
  FUN_0121c414(auStack_b0,&local_60);
  local_58 = *(undefined4 *)(param_2 + 0x28);
  local_60 = "";
  if (*(char **)(param_2 + 0x20) != (char *)0x0) {
    local_60 = *(char **)(param_2 + 0x20);
  }
                    /* try { // try from 012ca07c to 012ca087 has its CatchHandler @ 012ca214 */
  FUN_0121d03c(auStack_b0,&local_60);
  local_a0 = local_94;
  local_98 = 0;
  local_94[0] = 0;
  FUN_0121c688(&local_a0,auStack_b0);
  local_58 = 1;
  local_60 = "#";
                    /* try { // try from 012ca0bc to 012ca0c7 has its CatchHandler @ 012ca20c */
  FUN_0121d03c(&local_a0,&local_60);
  local_90 = local_84;
  local_88 = 0;
  local_84[0] = 0;
  FUN_0121c688(&local_90,&local_a0);
                    /* try { // try from 012ca0ec to 012ca0f3 has its CatchHandler @ 012ca204 */
  FUN_0109b8dc(&local_c0,param_2 + 8);
  local_60 = "";
  if (local_c0 != (char *)0x0) {
    local_60 = local_c0;
  }
  local_58 = local_b8;
                    /* try { // try from 012ca10c to 012ca117 has its CatchHandler @ 012ca1fc */
  FUN_0121d03c(&local_90,&local_60);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = '\0';
  FUN_0121c688(&local_80,&local_90);
  local_d0 = "/builds/master/acrobits/ali/src/JNI/ali_jni_maptype.h";
  local_60 = "";
  if (local_80 != (char *)0x0) {
    local_60 = local_80;
  }
  local_c8 = 0x8f00000035;
  local_58 = local_78;
                    /* try { // try from 012ca168 to 012ca18f has its CatchHandler @ 012ca21c */
  FUN_0064e7cc(lVar1 == 0,&local_60,&local_d0);
  auVar6._0_8_ = (**(code **)(*plVar5 + 0x1e0))(plVar5,lVar4,lVar1,param_3);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(auStack_b0);
  uVar2 = FUN_0127a6dc();
  if ((uVar2 & 1) != 0) {
    uVar3 = FUN_0127a730("/builds/master/acrobits/ali/src/JNI/ali_jni_maptype.h",0x9200000035);
                    /* catch() { ... } // from try @ 012ca10c with catch @ 012ca1fc */
    FUN_0121c4d4(&local_c0);
    FUN_0121c4d4(&local_90);
    FUN_0121c4d4(&local_a0);
    FUN_0121c4d4(auStack_b0);
                    /* WARNING: Subroutine does not return */
    FUN_013a0cc0(uVar3);
  }
  auVar6._8_8_ = 0;
  return auVar6;
}

