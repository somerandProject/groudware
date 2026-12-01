// rea decompile_all
// name: FUN_00d93f6c
// address: 0xd93f6c
// body: available
// range: 0xd93f6c-0xd94203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d93f6c(long *param_1,undefined8 param_2,int param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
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
  long local_40;
  int local_38;
  long local_30;
  int local_28;
  
  uVar2 = (uint)param_2;
  if (param_3 < 1) {
    uVar1 = *(uint *)(param_1 + 1);
    if ((int)(*(int *)((long)param_1 + 0xc) - uVar1) < 1 - param_3) {
      FUN_00d94318(param_1,param_2,param_3);
      return param_1;
    }
    if (uVar1 != uVar2) {
      lStack_68 = param_4[0x11];
      local_70 = param_4[0x10];
      lStack_58 = param_4[0x13];
      local_60 = param_4[0x12];
      local_50 = param_4[0x14];
      lStack_a8 = param_4[9];
      local_b0 = param_4[8];
      lStack_98 = param_4[0xb];
      local_a0 = param_4[10];
      lStack_88 = param_4[0xd];
      local_90 = param_4[0xc];
      lStack_78 = param_4[0xf];
      local_80 = param_4[0xe];
      puVar6 = (undefined8 *)(*param_1 + (long)(int)(uVar1 - 1) * 0xa8);
      puVar3 = (undefined8 *)(*param_1 + (long)(int)uVar1 * 0xa8);
      lStack_e8 = param_4[1];
      local_f0 = *param_4;
      lStack_d8 = param_4[3];
      local_e0 = param_4[2];
      lStack_c8 = param_4[5];
      local_d0 = param_4[4];
      lStack_b8 = param_4[7];
      local_c0 = param_4[6];
      uVar11 = puVar6[2];
      uVar10 = puVar6[5];
      uVar7 = puVar6[4];
      uVar16 = puVar6[1];
      uVar13 = *puVar6;
      puVar3[3] = puVar6[3];
      puVar3[2] = uVar11;
      puVar3[5] = uVar10;
      puVar3[4] = uVar7;
      puVar3[1] = uVar16;
      *puVar3 = uVar13;
      uVar11 = puVar6[10];
      uVar10 = puVar6[0xd];
      uVar7 = puVar6[0xc];
      uVar19 = puVar6[7];
      uVar17 = puVar6[6];
      uVar16 = puVar6[9];
      uVar13 = puVar6[8];
      puVar3[0xb] = puVar6[0xb];
      puVar3[10] = uVar11;
      puVar3[0xd] = uVar10;
      puVar3[0xc] = uVar7;
      puVar3[7] = uVar19;
      puVar3[6] = uVar17;
      puVar3[9] = uVar16;
      puVar3[8] = uVar13;
      uVar13 = puVar6[0x10];
      uVar11 = puVar6[0x13];
      uVar10 = puVar6[0x12];
      uVar7 = puVar6[0x14];
      uVar17 = puVar6[0xf];
      uVar16 = puVar6[0xe];
      puVar3[0x11] = puVar6[0x11];
      puVar3[0x10] = uVar13;
      puVar3[0x13] = uVar11;
      puVar3[0x12] = uVar10;
      puVar3[0x14] = uVar7;
      puVar3[0xf] = uVar17;
      puVar3[0xe] = uVar16;
      lVar5 = param_1[1];
      local_38 = (int)lVar5 + 1;
      *(int *)(param_1 + 1) = local_38;
      if (2 < (int)(local_38 - uVar2)) {
        local_38 = ~uVar2 + local_38;
        local_28 = (int)lVar5 + ~uVar2;
        local_30 = *param_1 + (long)(int)uVar2 * 0xa8;
        local_40 = local_30 + 0xa8;
        FUN_00d94204(&local_40,&local_30);
      }
      plVar4 = (long *)(*param_1 + (long)(int)uVar2 * 0xa8);
      plVar4[0xf] = lStack_78;
      plVar4[0xe] = local_80;
      plVar4[0x11] = lStack_68;
      plVar4[0x10] = local_70;
      plVar4[0x13] = lStack_58;
      plVar4[0x12] = local_60;
      plVar4[0x14] = local_50;
      plVar4[7] = lStack_b8;
      plVar4[6] = local_c0;
      plVar4[9] = lStack_a8;
      plVar4[8] = local_b0;
      plVar4[0xb] = lStack_98;
      plVar4[10] = local_a0;
      plVar4[0xd] = lStack_88;
      plVar4[0xc] = local_90;
      plVar4[1] = lStack_e8;
      *plVar4 = local_f0;
      plVar4[3] = lStack_d8;
      plVar4[2] = local_e0;
      plVar4[5] = lStack_c8;
      plVar4[4] = local_d0;
      return param_1;
    }
    lVar9 = param_4[2];
    lVar8 = param_4[5];
    lVar5 = param_4[4];
    plVar4 = (long *)(*param_1 + (long)(int)uVar2 * 0xa8);
    lVar14 = param_4[1];
    lVar12 = *param_4;
    plVar4[3] = param_4[3];
    plVar4[2] = lVar9;
    plVar4[5] = lVar8;
    plVar4[4] = lVar5;
    plVar4[1] = lVar14;
    *plVar4 = lVar12;
    lVar9 = param_4[10];
    lVar8 = param_4[0xd];
    lVar5 = param_4[0xc];
    lVar18 = param_4[7];
    lVar15 = param_4[6];
    lVar14 = param_4[9];
    lVar12 = param_4[8];
    plVar4[0xb] = param_4[0xb];
    plVar4[10] = lVar9;
    plVar4[0xd] = lVar8;
    plVar4[0xc] = lVar5;
    plVar4[7] = lVar18;
    plVar4[6] = lVar15;
    plVar4[9] = lVar14;
    plVar4[8] = lVar12;
    lVar12 = param_4[0x10];
    lVar9 = param_4[0x13];
    lVar8 = param_4[0x12];
    lVar5 = param_4[0x14];
    lVar15 = param_4[0xf];
    lVar14 = param_4[0xe];
    plVar4[0x11] = param_4[0x11];
    plVar4[0x10] = lVar12;
    plVar4[0x13] = lVar9;
    plVar4[0x12] = lVar8;
    plVar4[0x14] = lVar5;
    plVar4[0xf] = lVar15;
    plVar4[0xe] = lVar14;
    param_3 = (int)param_1[1];
  }
  else {
    lVar9 = param_4[2];
    lVar8 = param_4[5];
    lVar5 = param_4[4];
    plVar4 = (long *)(*param_1 + (long)(int)uVar2 * 0xa8);
    lVar14 = param_4[1];
    lVar12 = *param_4;
    plVar4[3] = param_4[3];
    plVar4[2] = lVar9;
    plVar4[5] = lVar8;
    plVar4[4] = lVar5;
    plVar4[1] = lVar14;
    *plVar4 = lVar12;
    lVar9 = param_4[10];
    lVar8 = param_4[0xd];
    lVar5 = param_4[0xc];
    lVar18 = param_4[7];
    lVar15 = param_4[6];
    lVar14 = param_4[9];
    lVar12 = param_4[8];
    plVar4[0xb] = param_4[0xb];
    plVar4[10] = lVar9;
    plVar4[0xd] = lVar8;
    plVar4[0xc] = lVar5;
    plVar4[7] = lVar18;
    plVar4[6] = lVar15;
    plVar4[9] = lVar14;
    plVar4[8] = lVar12;
    lVar12 = param_4[0x10];
    lVar9 = param_4[0x13];
    lVar8 = param_4[0x12];
    lVar5 = param_4[0x14];
    lVar15 = param_4[0xf];
    lVar14 = param_4[0xe];
    plVar4[0x11] = param_4[0x11];
    plVar4[0x10] = lVar12;
    plVar4[0x13] = lVar9;
    plVar4[0x12] = lVar8;
    plVar4[0x14] = lVar5;
    plVar4[0xf] = lVar15;
    plVar4[0xe] = lVar14;
    if (param_3 == 1) {
      return param_1;
    }
    local_30 = *param_1 + ((long)(int)uVar2 + 1) * 0xa8;
    local_f0 = *param_1 + (long)(int)(param_3 + uVar2) * 0xa8;
    local_28 = (int)param_1[1] - (int)((long)(int)uVar2 + 1);
    lStack_e8 = CONCAT44(lStack_e8._4_4_,(int)param_1[1] - (param_3 + uVar2));
    FUN_00d94204(&local_30,&local_f0);
    param_3 = (int)param_1[1] - param_3;
  }
  *(int *)(param_1 + 1) = param_3 + 1;
  return param_1;
}

