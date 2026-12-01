// rea decompile_all
// name: FUN_00d260e0
// address: 0xd260e0
// body: available
// range: 0xd260e0-0xd26407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00d260e0(int *param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  int iVar11;
  int *piVar12;
  ulong uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 local_110;
  int local_100 [12];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int local_b0;
  int local_a0 [12];
  int *local_70;
  undefined4 local_68;
  
  local_a0[8] = 1;
  local_a0[2] = 0;
  local_a0[3] = 0;
  local_a0[0] = 0;
  local_a0[1] = 0;
  local_a0[6] = 0;
  local_a0[7] = 0;
  local_a0[4] = 0;
  local_a0[5] = 0;
  uStack_c8 = *(undefined8 *)(param_1 + 2);
  local_d0 = *(undefined8 *)param_1;
  uStack_b8 = *(undefined8 *)(param_1 + 6);
  local_c0 = *(undefined8 *)(param_1 + 4);
  local_100[2] = 0;
  local_100[3] = 0;
  local_100[0] = 0;
  local_100[1] = 0;
  local_100[6] = 0;
  local_100[7] = 0;
  local_100[4] = 0;
  local_100[5] = 0;
  local_b0 = param_1[8];
  local_100[8] = 0;
  uStack_128 = param_2[1];
  local_130 = *param_2;
  uStack_118 = param_2[3];
  uStack_120 = param_2[2];
  local_110 = *(undefined4 *)(param_2 + 4);
  piVar8 = local_100;
  piVar9 = (int *)&local_130;
  piVar12 = local_a0;
  piVar14 = (int *)&local_d0;
  bVar10 = false;
  do {
    do {
      bVar7 = bVar10;
      piVar16 = piVar14;
      piVar15 = piVar12;
      piVar14 = piVar9;
      piVar12 = piVar8;
      uVar18 = *(undefined8 *)(piVar14 + 2);
      uVar17 = *(undefined8 *)piVar14;
      uVar20 = *(undefined8 *)(piVar14 + 6);
      uVar19 = *(undefined8 *)(piVar14 + 4);
      param_1[8] = piVar14[8];
      local_138 = 9;
      *(undefined8 *)(param_1 + 2) = uVar18;
      *(undefined8 *)param_1 = uVar17;
      *(undefined8 *)(param_1 + 6) = uVar20;
      *(undefined8 *)(param_1 + 4) = uVar19;
      local_140 = param_1;
      FUN_00d26408(piVar16,&local_140);
      FUN_00d2656c(piVar16,piVar12);
      uVar5 = piVar16[8];
      uVar4 = piVar16[5];
      uVar6 = piVar16[4];
      bVar10 = (bool)(bVar7 ^ 1);
      local_68 = 9;
      uVar13 = (ulong)(uint)piVar15[7] + ((ulong)uVar5 + (ulong)(uint)piVar15[8] >> 0x20) +
               (ulong)(uint)piVar16[7];
      uVar1 = (ulong)(uint)piVar15[6] + (uVar13 >> 0x20) + (ulong)(uint)piVar16[6];
      piVar15[7] = (int)uVar13;
      piVar15[8] = (int)((ulong)uVar5 + (ulong)(uint)piVar15[8]);
      uVar13 = (ulong)(uint)piVar15[5] + (uVar1 >> 0x20) + (ulong)uVar4;
      uVar2 = (ulong)(uint)piVar15[4] + (uVar13 >> 0x20) + (ulong)uVar6;
      piVar15[5] = (int)uVar13;
      piVar15[6] = (int)uVar1;
      uVar13 = (ulong)(uint)piVar15[3] + (uVar2 >> 0x20) + (ulong)(uint)piVar16[3];
      iVar11 = *piVar16;
      uVar4 = piVar16[1];
      uVar1 = (ulong)(uint)piVar15[2] + (uVar13 >> 0x20) + (ulong)(uint)piVar16[2];
      piVar15[3] = (int)uVar13;
      piVar15[4] = (int)uVar2;
      lVar3 = (ulong)(uint)piVar15[1] + (uVar1 >> 0x20) + (ulong)uVar4;
      piVar15[1] = (int)lVar3;
      piVar15[2] = (int)uVar1;
      *piVar15 = iVar11 + *piVar15 + (int)((ulong)lVar3 >> 0x20);
      uVar19 = *(undefined8 *)param_1;
      uVar18 = *(undefined8 *)(param_1 + 6);
      uVar17 = *(undefined8 *)(param_1 + 4);
      iVar11 = param_1[8];
      *(undefined8 *)(piVar16 + 2) = *(undefined8 *)(param_1 + 2);
      *(undefined8 *)piVar16 = uVar19;
      *(undefined8 *)(piVar16 + 6) = uVar18;
      *(undefined8 *)(piVar16 + 4) = uVar17;
      piVar16[8] = iVar11;
      local_70 = piVar16;
      iVar11 = FUN_0109c3a4(&local_70);
      piVar8 = piVar15;
      piVar9 = piVar16;
    } while (iVar11 < 8);
  } while (piVar16[8] != 0);
  local_68 = 9;
  local_70 = piVar14;
  iVar11 = FUN_0109c3a4(&local_70);
  if ((iVar11 < 8) || (piVar14[8] != 1)) {
    param_1[8] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  else if (bVar7) {
    uVar19 = *(undefined8 *)piVar12;
    uVar18 = *(undefined8 *)(piVar12 + 6);
    uVar17 = *(undefined8 *)(piVar12 + 4);
    iVar11 = piVar12[8];
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(piVar12 + 2);
    *(undefined8 *)param_1 = uVar19;
    *(undefined8 *)(param_1 + 6) = uVar18;
    *(undefined8 *)(param_1 + 4) = uVar17;
    param_1[8] = iVar11;
  }
  else {
    uVar19 = *param_2;
    uVar18 = param_2[3];
    uVar17 = param_2[2];
    uVar4 = *(uint *)(param_2 + 4);
    *(undefined8 *)(param_1 + 2) = param_2[1];
    *(undefined8 *)param_1 = uVar19;
    *(undefined8 *)(param_1 + 6) = uVar18;
    *(undefined8 *)(param_1 + 4) = uVar17;
    param_1[8] = uVar4;
    uVar13 = ((ulong)uVar4 | 0x100000000) - (ulong)(uint)piVar12[8];
    param_1[8] = (int)uVar13;
    uVar13 = (-(ulong)(uint)piVar12[7] - (ulong)(uVar13 >> 0x20 == 0)) + (ulong)(uint)param_1[7] +
             0x100000000;
    param_1[7] = (int)uVar13;
    uVar13 = (-(ulong)(uint)piVar12[6] - (ulong)(uVar13 >> 0x20 == 0)) + (ulong)(uint)param_1[6] +
             0x100000000;
    param_1[6] = (int)uVar13;
    uVar13 = (-(ulong)(uint)piVar12[5] - (ulong)(uVar13 >> 0x20 == 0)) + (ulong)(uint)param_1[5] +
             0x100000000;
    param_1[5] = (int)uVar13;
    uVar13 = (-(ulong)(uint)piVar12[4] - (ulong)(uVar13 >> 0x20 == 0)) + (ulong)(uint)param_1[4] +
             0x100000000;
    param_1[4] = (int)uVar13;
    uVar13 = (-(ulong)(uint)piVar12[3] - (ulong)(uVar13 >> 0x20 == 0)) + (ulong)(uint)param_1[3] +
             0x100000000;
    param_1[3] = (int)uVar13;
    uVar13 = (-(ulong)(uint)piVar12[2] - (ulong)(uVar13 >> 0x20 == 0)) + (ulong)(uint)param_1[2] +
             0x100000000;
    param_1[2] = (int)uVar13;
    uVar13 = (-(ulong)(uint)piVar12[1] - (ulong)(uVar13 >> 0x20 == 0)) + (ulong)(uint)param_1[1] +
             0x100000000;
    param_1[1] = (int)uVar13;
    *param_1 = (*param_1 - *piVar12) - (uint)(uVar13 >> 0x20 == 0);
  }
  return param_1;
}

