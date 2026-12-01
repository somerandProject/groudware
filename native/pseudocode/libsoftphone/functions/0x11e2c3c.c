// rea decompile_all
// name: FUN_011e2c3c
// address: 0x11e2c3c
// body: available
// range: 0x11e2c3c-0x11e2df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_011e2c3c(undefined4 *param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *local_b0;
  undefined4 local_a8;
  int *local_a0;
  int local_98;
  undefined4 uStack_94;
  int *local_90;
  int local_88;
  undefined1 auStack_80 [16];
  int *local_70;
  int local_68;
  int *local_60;
  int local_58;
  undefined4 uStack_54;
  
  piVar6 = (int *)*param_3;
  local_90 = *(int **)(param_2 + 2);
  iVar1 = *(int *)(param_3 + 1);
  uVar2 = *(undefined4 *)((long)param_3 + 0xc);
  if (piVar6 < local_90) {
LAB_011e2cdc:
    uVar7 = 0xffffffff;
    *param_3 = 0;
    *(undefined4 *)(param_3 + 1) = 0;
  }
  else {
    iVar5 = *param_2;
    if (local_90 == param_2) {
      iVar5 = 1;
    }
    if (local_90 + iVar5 <= piVar6) goto LAB_011e2cdc;
    *param_3 = 0;
    *(undefined4 *)(param_3 + 1) = 0;
    uVar4 = (uint)((ulong)((long)piVar6 - (long)local_90) >> 2);
    uVar7 = iVar5 + ~uVar4;
    if (-1 < (int)uVar7) {
      local_88 = *param_2;
      bVar3 = false;
      if (local_90 == param_2) {
        local_88 = 1;
      }
      piVar8 = param_2;
      local_a0 = local_90 + (int)((uVar4 - iVar5) + local_88);
      goto LAB_011e2d0c;
    }
  }
  local_88 = *param_2;
  piVar8 = (int *)0x0;
  bVar3 = true;
  if (local_90 == param_2) {
    local_88 = 1;
  }
  local_a0 = piVar6;
  uStack_94 = uVar2;
LAB_011e2d0c:
  local_98 = iVar1;
  uVar4 = FUN_0109c854(&local_90,&local_a0);
  if ((uVar4 >> 7 & 1) != 0) {
    local_b0 = *(undefined4 **)(param_1 + 2);
    local_a8 = *param_1;
    if (local_b0 == param_1) {
      local_a8 = 1;
    }
    FUN_0109cd1c(param_2,&local_b0);
  }
  if (!bVar3) {
    iVar5 = *piVar8;
    if (*(int **)(piVar8 + 2) == piVar8) {
      iVar5 = 1;
    }
    piVar6 = *(int **)(piVar8 + 2) + (int)(iVar5 + ~uVar7);
  }
  local_60 = piVar6;
  local_58 = iVar1;
  uStack_54 = uVar2;
  iVar5 = FUN_0109c3a4(&local_60);
  local_60 = *(int **)(param_2 + 2);
  local_58 = *param_2;
  if (local_60 == param_2) {
    local_58 = 1;
  }
  FUN_0109becc(param_2,&local_60,(iVar1 - iVar5) * 0x20);
  local_60 = *(int **)(param_2 + 2);
  local_58 = *param_2;
  if (local_60 == param_2) {
    local_58 = 1;
  }
  local_70 = piVar6;
  local_68 = iVar1;
  FUN_0109cf58(auStack_80,&local_60,&local_70);
  return param_2;
}

