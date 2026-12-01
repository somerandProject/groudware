// rea decompile_all
// name: FUN_00b01e3c
// address: 0xb01e3c
// body: available
// range: 0xb01e3c-0xb01f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b01e3c(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long local_158;
  int local_150;
  void *local_148;
  int local_140;
  undefined1 auStack_138 [248];
  void *local_40;
  int local_38;
  
  (**(code **)(*param_1 + 0x20))(&local_40);
  local_148 = local_40;
  local_140 = local_38 - (int)local_40;
  FUN_01049c18(auStack_138,&local_148);
  uVar2 = *(uint *)(param_2 + 1);
  uVar1 = uVar2 + 0xf;
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
                    /* try { // try from 00b01ea0 to 00b01eab has its CatchHandler @ 00b01f18 */
  FUN_0121d138(param_2,0x20,((uVar1 & 0xfffffff0) - uVar2) + 0x10);
  iVar4 = (int)param_2[1];
  if (iVar4 != 0) {
    lVar3 = *param_2;
    do {
      local_158 = lVar3;
      local_150 = iVar4;
      FUN_01049d24(auStack_138,&local_158);
      iVar4 = iVar4 + -0x10;
      lVar3 = lVar3 + 0x10;
    } while (iVar4 != 0);
  }
  FUN_01049bec(auStack_138);
  local_38 = local_38 - (int)local_40;
  if (local_38 != 0) {
    memset(local_40,0,(long)local_38);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  return;
}

