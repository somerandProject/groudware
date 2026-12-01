// rea decompile_all
// name: FUN_0130cfd4
// address: 0x130cfd4
// body: available
// range: 0x130cfd4-0x130d193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0130cfd4(long *param_1,undefined8 param_2,int param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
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
      FUN_0130d2a8(param_1,param_2,param_3);
      return param_1;
    }
    if (uVar1 != uVar2) {
      local_50 = param_4[2];
      lStack_58 = param_4[1];
      local_60 = *param_4;
      puVar6 = (undefined8 *)(*param_1 + (long)(int)(uVar1 - 1) * 0x18);
      puVar3 = (undefined8 *)(*param_1 + (long)(int)uVar1 * 0x18);
      uVar8 = *puVar6;
      uVar5 = puVar6[2];
      puVar3[1] = puVar6[1];
      *puVar3 = uVar8;
      puVar3[2] = uVar5;
      lVar7 = param_1[1];
      local_38 = (int)lVar7 + 1;
      *(int *)(param_1 + 1) = local_38;
      if (2 < (int)(local_38 - uVar2)) {
        local_38 = ~uVar2 + local_38;
        local_28 = (int)lVar7 + ~uVar2;
        local_30 = *param_1 + (long)(int)uVar2 * 0x18;
        local_40 = local_30 + 0x18;
        FUN_0130d194(&local_40,&local_30);
      }
      plVar4 = (long *)(*param_1 + (long)(int)uVar2 * 0x18);
      plVar4[1] = lStack_58;
      *plVar4 = local_60;
      plVar4[2] = local_50;
      return param_1;
    }
    lVar9 = param_4[1];
    lVar7 = *param_4;
    plVar4 = (long *)(*param_1 + (long)(int)uVar2 * 0x18);
    plVar4[2] = param_4[2];
    plVar4[1] = lVar9;
    *plVar4 = lVar7;
    param_3 = (int)param_1[1];
  }
  else {
    lVar9 = param_4[1];
    lVar7 = *param_4;
    plVar4 = (long *)(*param_1 + (long)(int)uVar2 * 0x18);
    plVar4[2] = param_4[2];
    plVar4[1] = lVar9;
    *plVar4 = lVar7;
    if (param_3 == 1) {
      return param_1;
    }
    local_30 = *param_1 + ((long)(int)uVar2 + 1) * 0x18;
    local_60 = *param_1 + (long)(int)(param_3 + uVar2) * 0x18;
    local_28 = (int)param_1[1] - (int)((long)(int)uVar2 + 1);
    lStack_58 = CONCAT44(lStack_58._4_4_,(int)param_1[1] - (param_3 + uVar2));
    FUN_0130d194(&local_30,&local_60);
    param_3 = (int)param_1[1] - param_3;
  }
  *(int *)(param_1 + 1) = param_3 + 1;
  return param_1;
}

