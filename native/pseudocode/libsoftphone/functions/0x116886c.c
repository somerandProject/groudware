// rea decompile_all
// name: FUN_0116886c
// address: 0x116886c
// body: available
// range: 0x116886c-0x1168b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0116886c(ulong *param_1,int param_2,uint param_3,ulong *param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  ulong local_70;
  int local_68;
  ulong local_60;
  uint local_58;
  
  iVar3 = (int)param_1[1];
  local_58 = (uint)param_4[1];
  if (iVar3 == param_2) {
    local_60 = *param_4;
    *param_4 = 0;
    *(undefined4 *)(param_4 + 1) = 0;
    local_68 = local_58 + param_2;
    local_70 = *param_1;
    *(int *)(param_1 + 1) = local_68;
    FUN_0070e430(&local_70,&local_60);
    return;
  }
  uVar4 = (ulong)param_3;
  lVar5 = (long)param_2;
  iVar7 = local_58 - param_3;
  lVar1 = (int)param_3 + lVar5;
  local_60 = *param_4;
  iVar6 = (int)lVar1;
  if (iVar3 == iVar6) {
    local_68 = local_58 + param_2;
    local_70 = *param_1;
    local_60 = local_60 + (long)(int)param_3;
    *(int *)(param_1 + 1) = local_68;
  }
  else {
    local_70 = *param_1;
    uVar2 = (int)local_60 - (int)local_70;
    if ((local_70 + (long)iVar3 <= local_60 || local_60 < local_70) || local_70 == 0) {
      uVar2 = 0xffffffff;
    }
    if (-1 < (int)uVar2) {
      local_68 = iVar3 + iVar7;
      local_60 = local_70 + (long)(int)param_3 + (long)(int)uVar2;
      *(int *)(param_1 + 1) = local_68;
      local_58 = iVar7;
      FUN_0070e430(&local_70,&local_60);
      local_70 = *param_1 + lVar5;
      local_60 = *param_1 + (ulong)uVar2;
      local_68 = (int)param_1[1] - param_2;
      local_58 = param_3;
      FUN_0070e68c(&local_70,&local_60);
      local_58 = (int)param_1[1] - iVar6;
      local_60 = *param_1 + lVar1;
      FUN_01168cd8(&local_60,local_58 - iVar7);
      return;
    }
    if (iVar7 + param_2 <= iVar3) {
      local_68 = iVar3 + iVar7;
      local_60 = local_70 + (long)(iVar3 - iVar7);
      *(int *)(param_1 + 1) = local_68;
      local_58 = iVar7;
      FUN_0070e430(&local_70,&local_60);
      iVar3 = (int)param_1[1];
      if (iVar7 * 2 < iVar3 - iVar6) {
        lVar1 = (long)(int)param_4[1] + (long)param_2;
        local_60 = *param_1 + (long)iVar6;
        local_70 = *param_1 + lVar1;
        local_68 = iVar3 - (int)lVar1;
        local_58 = iVar3 - (iVar7 * 2 + iVar6);
        FUN_0104cd10(&local_70,&local_60);
        iVar3 = (int)param_1[1];
      }
      local_70 = *param_1;
      local_68 = iVar3 - param_2;
      local_60 = *param_4;
      *param_4 = 0;
      local_58 = (uint)param_4[1];
      *(undefined4 *)(param_4 + 1) = 0;
      goto LAB_0116894c;
    }
    uVar4 = iVar3 - lVar5;
    local_58 = local_58 - (int)uVar4;
    local_60 = local_60 + uVar4;
    local_68 = local_58 + iVar3;
    iVar7 = iVar3 - iVar6;
    *(int *)(param_1 + 1) = local_68;
    FUN_0070e430(&local_70,&local_60);
    local_70 = *param_1;
    local_68 = (int)param_1[1] + iVar7;
    local_60 = local_70 + (long)iVar6;
    *(int *)(param_1 + 1) = local_68;
  }
  local_58 = iVar7;
  FUN_0070e430(&local_70,&local_60);
  local_70 = *param_1;
  local_58 = (uint)uVar4;
  local_60 = *param_4;
  local_68 = (int)param_1[1] - param_2;
LAB_0116894c:
  local_70 = local_70 + lVar5;
  FUN_0070e68c(&local_70,&local_60);
  return;
}

