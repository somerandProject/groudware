// rea decompile_all
// name: FUN_00ab7034
// address: 0xab7034
// body: available
// range: 0xab7034-0xab7183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab7034(undefined8 *param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  char *local_50;
  undefined4 local_48;
  
  *param_1 = &PTR_LAB_013d6420;
  FUN_0121c350(param_1 + 1,param_2 + 0x58,0,0x7fffffff);
  plVar1 = (long *)(param_2 + 0x10);
  *param_1 = &PTR_FUN_013d6508;
  local_50 = "placetel_cth_dialString";
  local_48 = 0x17;
                    /* try { // try from 00ab709c to 00ab70ef has its CatchHandler @ 00ab7194 */
  uVar2 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar2 < 0) || (lVar3 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar3 == 0)) {
    lVar3 = FUN_0122c33c();
  }
  pcVar4 = *(char **)(lVar3 + 8);
  local_50 = "";
  if (pcVar4 != (char *)0x0) {
    local_50 = pcVar4;
  }
  local_48 = *(undefined4 *)(pcVar4 + -4);
  FUN_0121c414(param_1 + 3,&local_50);
  local_48 = 0x13;
  local_50 = "placetel_cth_ws_url";
                    /* try { // try from 00ab7104 to 00ab714b has its CatchHandler @ 00ab7184 */
  uVar2 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar2 < 0) || (lVar3 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar3 == 0)) {
    lVar3 = FUN_0122c33c();
  }
  pcVar4 = *(char **)(lVar3 + 8);
  local_50 = "";
  if (pcVar4 != (char *)0x0) {
    local_50 = pcVar4;
  }
  local_48 = *(undefined4 *)(pcVar4 + -4);
  FUN_0121c414(param_1 + 5,&local_50);
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  param_1[7] = (undefined1 *)((long)param_1 + 0x44);
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[0xf] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined8 *)((long)param_1 + 0x6f) = 0;
  *(undefined8 *)((long)param_1 + 0x67) = 0;
  return;
}

