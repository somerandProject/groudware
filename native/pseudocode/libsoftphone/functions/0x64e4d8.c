// rea decompile_all
// name: FUN_0064e4d8
// address: 0x64e4d8
// body: available
// range: 0x64e4d8-0x64e763 inclusive
// range: 0x64e79c-0x64e7cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x64e7c8 to 0x13a0cc0 FUN_013a0cc0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0064e4d8(undefined8 *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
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
  lVar4 = *(long *)(*(long *)(param_2 + 0x30) + 0x58);
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = *(long *)(lVar4 + 8);
  }
  plVar5 = *(long **)(lVar1 + 8);
  local_70 = "/builds/master/acrobits/ali/src/JNI/ali_jni_maptype.h";
  local_60 = "Cannot call static method of a null class";
  local_68 = 0x21500000035;
  local_58 = 0x29;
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
                    /* try { // try from 0064e5a8 to 0064e5b3 has its CatchHandler @ 0064e77c */
  FUN_0121d03c(auStack_b0,&local_60);
  local_a0 = local_94;
  local_98 = 0;
  local_94[0] = 0;
  FUN_0121c688(&local_a0,auStack_b0);
  local_58 = 1;
  local_60 = "#";
                    /* try { // try from 0064e5e8 to 0064e5f3 has its CatchHandler @ 0064e774 */
  FUN_0121d03c(&local_a0,&local_60);
  local_90 = local_84;
  local_88 = 0;
  local_84[0] = 0;
  FUN_0121c688(&local_90,&local_a0);
                    /* try { // try from 0064e618 to 0064e61f has its CatchHandler @ 0064e76c */
  FUN_0109b8dc(&local_c0,param_2 + 8);
  local_60 = "";
  if (local_c0 != (char *)0x0) {
    local_60 = local_c0;
  }
  local_58 = local_b8;
                    /* try { // try from 0064e638 to 0064e643 has its CatchHandler @ 0064e764 */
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
  local_c8 = 0x21600000035;
  local_58 = local_78;
                    /* try { // try from 0064e694 to 0064e6bf has its CatchHandler @ 0064e798 */
  FUN_0064e7cc(lVar1 == 0,&local_60,&local_d0);
  uVar2 = (**(code **)(*plVar5 + 0x3a0))(plVar5,lVar4,lVar1,param_3);
  local_60 = (char *)0x0;
  local_58 = 0;
  *param_1 = &PTR_FUN_013a97c0;
  param_1[1] = 0;
                    /* try { // try from 0064e6d4 to 0064e6e3 has its CatchHandler @ 0064e754 */
  FUN_0126c7c8(param_1,uVar2,&local_60,3);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(auStack_b0);
                    /* try { // try from 0064e70c to 0064e753 has its CatchHandler @ 0064e784 */
  uVar3 = FUN_0127a6dc();
  if ((uVar3 & 1) == 0) {
    return;
  }
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[1] = 1;
  }
  uVar2 = FUN_0127a730("/builds/master/acrobits/ali/src/JNI/ali_jni_maptype.h",0x21b00000035);
                    /* catch() { ... } // from try @ 0064e6d4 with catch @ 0064e754 */
  FUN_0126cb58(param_1);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(auStack_b0);
                    /* WARNING: Subroutine does not return */
  FUN_013a0cc0(uVar2);
}

