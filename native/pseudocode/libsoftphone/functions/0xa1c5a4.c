// rea decompile_all
// name: FUN_00a1c5a4
// address: 0xa1c5a4
// body: available
// range: 0xa1c5a4-0xa1c70f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1c5a4(undefined8 *param_1,undefined8 param_2,long param_3,byte *param_4)

{
  long *plVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  undefined2 *puVar5;
  long lVar6;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  *param_4 = 0;
  puVar5 = operator_new(2);
  *puVar5 = 0;
  *param_1 = puVar5;
  local_70 = "broadsoft.alertAllLocationsForClickToDialCalls";
  local_68 = 0x2e;
                    /* try { // try from 00a1c5f8 to 00a1c63b has its CatchHandler @ 00a1c714 */
  bVar3 = FUN_00a21cec(&local_70,param_3);
  plVar1 = (long *)(param_3 + 0x10);
  local_60 = "broadsoft.alertAllLocationsForClickToDialCalls";
  local_58 = 0x2e;
  *param_4 = bVar3 & 1;
  uVar4 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  if (*(int *)(*(char **)(lVar6 + 8) + -4) == 1) {
    bVar2 = **(char **)(lVar6 + 8) == '1';
  }
  else {
    bVar2 = false;
  }
  bVar3 = *param_4;
  *(bool *)puVar5 = bVar2;
  if (bVar3 == 0) {
    local_80 = "broadsoft.alertAllLocationsForGroupPagingCalls";
    local_78 = 0x2e;
                    /* try { // try from 00a1c688 to 00a1c6cb has its CatchHandler @ 00a1c710 */
    bVar3 = FUN_00a21cec(&local_80,param_3);
  }
  else {
    bVar3 = 1;
  }
  local_60 = "broadsoft.alertAllLocationsForGroupPagingCalls";
  *param_4 = bVar3 & 1;
  local_58 = 0x2e;
  uVar4 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
  if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  if (*(int *)(*(char **)(lVar6 + 8) + -4) == 1) {
    bVar2 = **(char **)(lVar6 + 8) == '1';
  }
  else {
    bVar2 = false;
  }
  *(bool *)((long)puVar5 + 1) = bVar2;
  return;
}

