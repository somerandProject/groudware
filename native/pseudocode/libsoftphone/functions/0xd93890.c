// rea decompile_all
// name: FUN_00d93890
// address: 0xd93890
// body: available
// range: 0xd93890-0xd93a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d93890(long *param_1,undefined8 param_2,int param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long local_50;
  long local_40;
  int local_38;
  long local_30;
  int local_28;
  
  uVar2 = (uint)param_2;
  if (param_3 < 1) {
    uVar1 = *(uint *)(param_1 + 1);
    if ((int)(*(int *)((long)param_1 + 0xc) - uVar1) < 1 - param_3) {
      FUN_00d93b60(param_1,param_2,param_3);
      return param_1;
    }
    if (uVar1 != uVar2) {
      lStack_68 = param_4[1];
      local_70 = *param_4;
      lStack_58 = param_4[3];
      local_60 = param_4[2];
      puVar7 = (undefined8 *)(*param_1 + (long)(int)(uVar1 - 1) * 0x28);
      puVar3 = (undefined8 *)(*param_1 + (long)(int)uVar1 * 0x28);
      local_50 = param_4[4];
      uVar13 = *puVar7;
      uVar11 = puVar7[3];
      uVar9 = puVar7[2];
      uVar6 = puVar7[4];
      puVar3[1] = puVar7[1];
      *puVar3 = uVar13;
      puVar3[3] = uVar11;
      puVar3[2] = uVar9;
      puVar3[4] = uVar6;
      lVar5 = param_1[1];
      local_38 = (int)lVar5 + 1;
      *(int *)(param_1 + 1) = local_38;
      if (2 < (int)(local_38 - uVar2)) {
        local_38 = ~uVar2 + local_38;
        local_28 = (int)lVar5 + ~uVar2;
        local_30 = *param_1 + (long)(int)uVar2 * 0x28;
        local_40 = local_30 + 0x28;
        FUN_00d93a4c(&local_40,&local_30);
      }
      plVar4 = (long *)(*param_1 + (long)(int)uVar2 * 0x28);
      plVar4[1] = lStack_68;
      *plVar4 = local_70;
      plVar4[3] = lStack_58;
      plVar4[2] = local_60;
      plVar4[4] = local_50;
      return param_1;
    }
    lVar12 = *param_4;
    lVar10 = param_4[3];
    lVar8 = param_4[2];
    plVar4 = (long *)(*param_1 + (long)(int)uVar2 * 0x28);
    lVar5 = param_4[4];
    plVar4[1] = param_4[1];
    *plVar4 = lVar12;
    plVar4[3] = lVar10;
    plVar4[2] = lVar8;
    plVar4[4] = lVar5;
    param_3 = (int)param_1[1];
  }
  else {
    lVar12 = *param_4;
    lVar10 = param_4[3];
    lVar8 = param_4[2];
    plVar4 = (long *)(*param_1 + (long)(int)uVar2 * 0x28);
    lVar5 = param_4[4];
    plVar4[1] = param_4[1];
    *plVar4 = lVar12;
    plVar4[3] = lVar10;
    plVar4[2] = lVar8;
    plVar4[4] = lVar5;
    if (param_3 == 1) {
      return param_1;
    }
    local_30 = *param_1 + ((long)(int)uVar2 + 1) * 0x28;
    local_70 = *param_1 + (long)(int)(param_3 + uVar2) * 0x28;
    local_28 = (int)param_1[1] - (int)((long)(int)uVar2 + 1);
    lStack_68 = CONCAT44(lStack_68._4_4_,(int)param_1[1] - (param_3 + uVar2));
    FUN_00d93a4c(&local_30,&local_70);
    param_3 = (int)param_1[1] - param_3;
  }
  *(int *)(param_1 + 1) = param_3 + 1;
  return param_1;
}

