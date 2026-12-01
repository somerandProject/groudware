// rea decompile_all
// name: FUN_009ce108
// address: 0x9ce108
// body: available
// range: 0x9ce108-0x9ce253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ce108(long param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  void *local_60;
  void *local_58;
  undefined8 *local_50;
  int local_48;
  char *local_40;
  int local_38;
  
  local_38 = 8;
  local_40 = "accounts";
  lVar3 = FUN_0081a9b4(param_1 + 0x38,&local_40);
  FUN_0122b888(&local_58,lVar3 + 0x10,param_2);
  local_60 = local_58;
  local_58 = (void *)0x0;
                    /* try { // try from 009ce164 to 009ce173 has its CatchHandler @ 009ce26c */
  FUN_0122b560(lVar3 + 0x10,param_3,&local_60);
  pvVar2 = local_60;
  if (local_60 != (void *)0x0) {
    FUN_0122c6f4(local_60);
    operator_delete(pvVar2);
  }
  plVar4 = (long *)(param_1 + 0x90);
  local_50 = (undefined8 *)(*plVar4 + (long)param_2 * 8);
  local_60 = (void *)0xffffffffffffffff;
  local_48 = *(int *)(param_1 + 0x98) - param_2;
  local_40 = (char *)(*plVar4 + ((long)param_2 + 1) * 8);
  local_38 = *(int *)(param_1 + 0x98) - (int)((long)param_2 + 1);
  uVar5 = *local_50;
  FUN_009d01c0(&local_50,&local_40);
  iVar1 = *(int *)(param_1 + 0x98);
  *(int *)(param_1 + 0x98) = iVar1 + -1;
  if (*(int *)(param_1 + 0x9c) < iVar1) {
                    /* try { // try from 009ce1ec to 009ce21f has its CatchHandler @ 009ce254 */
    FUN_009d0620(plVar4,param_3,0,uVar5,1);
  }
  else {
    FUN_009d02d4(plVar4,param_3,0,uVar5,1);
  }
  pvVar2 = local_58;
  if (local_58 != (void *)0x0) {
    FUN_0122c6f4(local_58);
    operator_delete(pvVar2);
  }
  return;
}

