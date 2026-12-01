// rea decompile_all
// name: FUN_00653204
// address: 0x653204
// body: available
// range: 0x653204-0x653457 inclusive
// range: 0x653490-0x6534bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6534bc to 0x13a0cc0 FUN_013a0cc0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00653204(undefined8 *param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  char *local_c0;
  undefined8 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  char *local_70;
  undefined4 local_68;
  char local_64 [4];
  char *local_60;
  undefined4 local_58;
  
  lVar1 = FUN_012e19c8(1);
  if (*(long *)(param_2 + 0x58) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(*(long *)(param_2 + 0x58) + 8);
  }
  plVar4 = *(long **)(lVar1 + 8);
  lVar1 = *(long *)(param_3 + 0x38);
  local_60 = "Tried to call unloaded method ";
  local_58 = 0x1e;
  FUN_0121c414(auStack_a0,&local_60);
  local_58 = *(undefined4 *)(param_3 + 0x28);
  local_60 = "";
  if (*(char **)(param_3 + 0x20) != (char *)0x0) {
    local_60 = *(char **)(param_3 + 0x20);
  }
                    /* try { // try from 00653294 to 0065329f has its CatchHandler @ 00653470 */
  FUN_0121d03c(auStack_a0,&local_60);
  local_90 = local_84;
  local_88 = 0;
  local_84[0] = 0;
  FUN_0121c688(&local_90,auStack_a0);
  local_58 = 1;
  local_60 = "#";
                    /* try { // try from 006532d4 to 006532df has its CatchHandler @ 00653468 */
  FUN_0121d03c(&local_90,&local_60);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,&local_90);
                    /* try { // try from 00653304 to 0065330b has its CatchHandler @ 00653460 */
  FUN_0109b8dc(&local_b0,param_3 + 8);
  local_60 = "";
  if (local_b0 != (char *)0x0) {
    local_60 = local_b0;
  }
  local_58 = local_a8;
                    /* try { // try from 00653324 to 0065332f has its CatchHandler @ 00653458 */
  FUN_0121d03c(&local_80,&local_60);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = '\0';
  FUN_0121c688(&local_70,&local_80);
  local_60 = "";
  if (local_70 != (char *)0x0) {
    local_60 = local_70;
  }
  local_c0 = "/builds/master/acrobits/ali/src/JNI/ali_jni_maptype.h";
  local_b8 = 0x23900000035;
  local_58 = local_68;
                    /* try { // try from 00653388 to 006533b3 has its CatchHandler @ 0065348c */
  FUN_0064e7cc(lVar1 == 0,&local_60,&local_c0);
  uVar3 = (**(code **)(*plVar4 + 0xf0))(plVar4,uVar3,lVar1,param_4);
  local_60 = (char *)0x0;
  local_58 = 0;
  *param_1 = &PTR_FUN_013a97c0;
  param_1[1] = 0;
                    /* try { // try from 006533c8 to 006533d7 has its CatchHandler @ 00653448 */
  FUN_0126c7c8(param_1,uVar3,&local_60,3);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(auStack_a0);
                    /* try { // try from 00653400 to 00653447 has its CatchHandler @ 00653478 */
  uVar2 = FUN_0127a6dc();
  if ((uVar2 & 1) == 0) {
    return;
  }
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[1] = 1;
  }
  uVar3 = FUN_0127a730("/builds/master/acrobits/ali/src/JNI/ali_jni_maptype.h",0x23f00000035);
                    /* catch() { ... } // from try @ 006533c8 with catch @ 00653448 */
  FUN_0126cb58(param_1);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(auStack_a0);
                    /* WARNING: Subroutine does not return */
  FUN_013a0cc0(uVar3);
}

