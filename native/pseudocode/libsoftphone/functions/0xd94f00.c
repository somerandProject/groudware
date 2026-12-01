// rea decompile_all
// name: FUN_00d94f00
// address: 0xd94f00
// body: available
// range: 0xd94f00-0xd95157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d94f00(long *param_1,undefined8 param_2,int param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  long local_40;
  int local_38;
  long local_30;
  int local_28;
  
  uVar2 = (uint)param_2;
  if (param_3 < 1) {
    uVar1 = *(uint *)(param_1 + 1);
    if ((int)(*(int *)((long)param_1 + 0xc) - uVar1) < 1 - param_3) {
      FUN_00d95268(param_1,param_2,param_3);
      return param_1;
    }
    if (uVar1 != uVar2) {
      lStack_68 = param_4[0xd];
      local_70 = param_4[0xc];
      lStack_58 = param_4[0xf];
      local_60 = param_4[0xe];
      lStack_48 = param_4[0x11];
      local_50 = param_4[0x10];
      lStack_b8 = param_4[3];
      local_c0 = param_4[2];
      lStack_a8 = param_4[5];
      local_b0 = param_4[4];
      lStack_98 = param_4[7];
      local_a0 = param_4[6];
      lStack_88 = param_4[9];
      local_90 = param_4[8];
      lStack_78 = param_4[0xb];
      local_80 = param_4[10];
      lStack_c8 = param_4[1];
      local_d0 = *param_4;
      puVar5 = (undefined8 *)(*param_1 + (long)(int)(uVar1 - 1) * 0x90);
      puVar3 = (undefined8 *)(*param_1 + (long)(int)uVar1 * 0x90);
      uVar7 = *puVar5;
      puVar3[1] = puVar5[1];
      *puVar3 = uVar7;
      uVar11 = puVar5[6];
      uVar9 = puVar5[9];
      uVar7 = puVar5[8];
      uVar19 = puVar5[3];
      uVar17 = puVar5[2];
      uVar15 = puVar5[5];
      uVar13 = puVar5[4];
      puVar3[7] = puVar5[7];
      puVar3[6] = uVar11;
      puVar3[9] = uVar9;
      puVar3[8] = uVar7;
      puVar3[3] = uVar19;
      puVar3[2] = uVar17;
      puVar3[5] = uVar15;
      puVar3[4] = uVar13;
      uVar11 = puVar5[0xe];
      uVar9 = puVar5[0x11];
      uVar7 = puVar5[0x10];
      uVar19 = puVar5[0xb];
      uVar17 = puVar5[10];
      uVar15 = puVar5[0xd];
      uVar13 = puVar5[0xc];
      puVar3[0xf] = puVar5[0xf];
      puVar3[0xe] = uVar11;
      puVar3[0x11] = uVar9;
      puVar3[0x10] = uVar7;
      puVar3[0xb] = uVar19;
      puVar3[10] = uVar17;
      puVar3[0xd] = uVar15;
      puVar3[0xc] = uVar13;
      lVar6 = param_1[1];
      local_38 = (int)lVar6 + 1;
      *(int *)(param_1 + 1) = local_38;
      if (2 < (int)(local_38 - uVar2)) {
        local_38 = ~uVar2 + local_38;
        local_28 = (int)lVar6 + ~uVar2;
        local_30 = *param_1 + (long)(int)uVar2 * 0x90;
        local_40 = local_30 + 0x90;
        FUN_00d95158(&local_40,&local_30);
      }
      plVar4 = (long *)(*param_1 + (long)(int)uVar2 * 0x90);
      plVar4[0xb] = lStack_78;
      plVar4[10] = local_80;
      plVar4[0xd] = lStack_68;
      plVar4[0xc] = local_70;
      plVar4[0xf] = lStack_58;
      plVar4[0xe] = local_60;
      plVar4[0x11] = lStack_48;
      plVar4[0x10] = local_50;
      plVar4[3] = lStack_b8;
      plVar4[2] = local_c0;
      plVar4[5] = lStack_a8;
      plVar4[4] = local_b0;
      plVar4[7] = lStack_98;
      plVar4[6] = local_a0;
      plVar4[9] = lStack_88;
      plVar4[8] = local_90;
      plVar4[1] = lStack_c8;
      *plVar4 = local_d0;
      return param_1;
    }
    lVar6 = *param_4;
    plVar4 = (long *)(*param_1 + (long)(int)uVar2 * 0x90);
    plVar4[1] = param_4[1];
    *plVar4 = lVar6;
    lVar10 = param_4[6];
    lVar8 = param_4[9];
    lVar6 = param_4[8];
    lVar18 = param_4[3];
    lVar16 = param_4[2];
    lVar14 = param_4[5];
    lVar12 = param_4[4];
    plVar4[7] = param_4[7];
    plVar4[6] = lVar10;
    plVar4[9] = lVar8;
    plVar4[8] = lVar6;
    plVar4[3] = lVar18;
    plVar4[2] = lVar16;
    plVar4[5] = lVar14;
    plVar4[4] = lVar12;
    lVar10 = param_4[0xe];
    lVar8 = param_4[0x11];
    lVar6 = param_4[0x10];
    lVar18 = param_4[0xb];
    lVar16 = param_4[10];
    lVar14 = param_4[0xd];
    lVar12 = param_4[0xc];
    plVar4[0xf] = param_4[0xf];
    plVar4[0xe] = lVar10;
    plVar4[0x11] = lVar8;
    plVar4[0x10] = lVar6;
    plVar4[0xb] = lVar18;
    plVar4[10] = lVar16;
    plVar4[0xd] = lVar14;
    plVar4[0xc] = lVar12;
    param_3 = (int)param_1[1];
  }
  else {
    lVar6 = *param_4;
    plVar4 = (long *)(*param_1 + (long)(int)uVar2 * 0x90);
    plVar4[1] = param_4[1];
    *plVar4 = lVar6;
    lVar10 = param_4[6];
    lVar8 = param_4[9];
    lVar6 = param_4[8];
    lVar18 = param_4[3];
    lVar16 = param_4[2];
    lVar14 = param_4[5];
    lVar12 = param_4[4];
    plVar4[7] = param_4[7];
    plVar4[6] = lVar10;
    plVar4[9] = lVar8;
    plVar4[8] = lVar6;
    plVar4[3] = lVar18;
    plVar4[2] = lVar16;
    plVar4[5] = lVar14;
    plVar4[4] = lVar12;
    lVar10 = param_4[0xe];
    lVar8 = param_4[0x11];
    lVar6 = param_4[0x10];
    lVar18 = param_4[0xb];
    lVar16 = param_4[10];
    lVar14 = param_4[0xd];
    lVar12 = param_4[0xc];
    plVar4[0xf] = param_4[0xf];
    plVar4[0xe] = lVar10;
    plVar4[0x11] = lVar8;
    plVar4[0x10] = lVar6;
    plVar4[0xb] = lVar18;
    plVar4[10] = lVar16;
    plVar4[0xd] = lVar14;
    plVar4[0xc] = lVar12;
    if (param_3 == 1) {
      return param_1;
    }
    local_30 = *param_1 + ((long)(int)uVar2 + 1) * 0x90;
    local_d0 = *param_1 + (long)(int)(param_3 + uVar2) * 0x90;
    local_28 = (int)param_1[1] - (int)((long)(int)uVar2 + 1);
    lStack_c8 = CONCAT44(lStack_c8._4_4_,(int)param_1[1] - (param_3 + uVar2));
    FUN_00d95158(&local_30,&local_d0);
    param_3 = (int)param_1[1] - param_3;
  }
  *(int *)(param_1 + 1) = param_3 + 1;
  return param_1;
}

