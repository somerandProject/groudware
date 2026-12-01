// rea decompile_all
// name: FUN_0117d1ac
// address: 0x117d1ac
// body: available
// range: 0x117d1ac-0x117d313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0117d1ac(ulong *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  ulong local_50;
  uint local_48;
  long local_40;
  uint local_38;
  
  uVar4 = param_1[2];
  local_50 = param_1[3];
  uVar5 = (uint)param_1[1];
  iVar6 = (int)*param_1;
  iVar3 = (int)uVar4;
  iVar2 = (int)local_50;
  iVar7 = iVar2 - iVar3;
  if (local_50 < uVar4) {
    uVar9 = *(uint *)(param_2 + 1);
    if ((int)uVar9 <= (int)(((~uVar5 + iVar6) - iVar2) + iVar3 + (uVar5 - iVar6)))
    goto LAB_0117d244;
    iVar7 = ((uVar5 + iVar2) - (iVar6 + iVar3)) + 1;
  }
  else {
    uVar9 = *(uint *)(param_2 + 1);
    if ((int)uVar9 <= (int)((iVar3 - iVar2) + (uVar5 - iVar6))) goto LAB_0117d244;
  }
  uVar4 = FUN_0117cfd0(param_1,uVar9 + iVar7);
  if ((uVar4 & 1) == 0) {
    return 0;
  }
  uVar4 = param_1[2];
  local_50 = param_1[3];
  uVar9 = *(uint *)(param_2 + 1);
LAB_0117d244:
  lVar8 = *param_2;
  if (uVar4 <= local_50) {
    uVar5 = (int)param_1[1] - (int)local_50;
    if (*param_1 < uVar4) {
      uVar5 = uVar5 + 1;
    }
    uVar1 = uVar9;
    if ((int)uVar5 <= (int)uVar9) {
      uVar1 = uVar5;
    }
    if (0 < (int)uVar1) {
      local_48 = uVar1;
      local_40 = lVar8;
      local_38 = uVar1;
      FUN_0070e68c(&local_50,&local_40);
      uVar9 = uVar9 - uVar1;
      lVar8 = lVar8 + (ulong)uVar1;
      local_50 = param_1[3] + (ulong)uVar1;
      param_1[3] = local_50;
      if (param_1[1] < local_50) {
        local_50 = *param_1;
        param_1[3] = local_50;
      }
    }
  }
  if ((local_50 < param_1[2]) && (uVar9 != 0)) {
    local_48 = uVar9;
    local_40 = lVar8;
    local_38 = uVar9;
    FUN_0070e68c(&local_50,&local_40);
    param_1[3] = param_1[3] + (long)(int)uVar9;
  }
  return 1;
}

