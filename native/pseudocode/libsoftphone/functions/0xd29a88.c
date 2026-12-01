// rea decompile_all
// name: FUN_00d29a88
// address: 0xd29a88
// body: available
// range: 0xd29a88-0xd29d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d29a88(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *local_200;
  undefined4 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined4 local_1b0;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70 [4];
  
  local_c0 = 1;
  uStack_128 = param_1[5];
  local_130 = param_1[4];
  uStack_118 = param_1[7];
  uStack_120 = param_1[6];
  local_110 = *(undefined4 *)(param_1 + 8);
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  local_160 = 0;
  uStack_148 = param_1[1];
  local_150 = *param_1;
  uStack_138 = param_1[3];
  local_140 = param_1[2];
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  local_1b0 = *(undefined4 *)(param_2 + 8);
  uStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_1c8 = param_2[5];
  local_1d0 = param_2[4];
  uStack_1b8 = param_2[7];
  local_1c0 = param_2[6];
  uStack_1e8 = param_2[1];
  local_1f0 = *param_2;
  uStack_1d8 = param_2[3];
  local_1e0 = param_2[2];
  puVar4 = &local_1a0;
  puVar5 = &local_1f0;
  puVar8 = &local_100;
  puVar11 = &local_150;
  bVar6 = false;
  do {
    bVar3 = bVar6;
    puVar18 = puVar11;
    puVar17 = puVar8;
    puVar11 = puVar5;
    puVar8 = puVar4;
    uVar19 = *puVar11;
    param_1[1] = puVar11[1];
    *param_1 = uVar19;
    uVar21 = puVar11[2];
    uVar23 = puVar11[5];
    uVar22 = puVar11[4];
    local_1f8 = 0x11;
    uVar20 = puVar11[7];
    uVar19 = puVar11[6];
    uVar1 = *(undefined4 *)(puVar11 + 8);
    param_1[3] = puVar11[3];
    param_1[2] = uVar21;
    param_1[5] = uVar23;
    param_1[4] = uVar22;
    param_1[7] = uVar20;
    param_1[6] = uVar19;
    *(undefined4 *)(param_1 + 8) = uVar1;
    local_200 = param_1;
    FUN_00d29d24(puVar18,&local_200);
    local_70[0] = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    local_b0 = (undefined8 *)0x0;
    uStack_98 = 0;
    uStack_a0 = 0;
    puVar9 = local_70;
    lVar13 = 0x11;
    do {
      lVar12 = lVar13 + -1;
      uVar15 = 0;
      uVar2 = *(uint *)((long)puVar18 + lVar12 * 4);
      lVar10 = 0;
      do {
        lVar14 = lVar10 + -1;
        uVar16 = uVar15 + (uint)puVar9[lVar10] +
                 (ulong)*(uint *)((long)puVar8 + lVar10 * 4 + 0x40) * (ulong)uVar2;
        uVar15 = uVar16 >> 0x20;
        puVar9[lVar10] = (int)uVar16;
        lVar10 = lVar14;
      } while (lVar13 + lVar14 != 0);
      puVar9 = puVar9 + -1;
      lVar13 = lVar12;
    } while (lVar12 != 0);
    puVar18[5] = 0;
    puVar18[4] = 0;
    puVar18[7] = 0;
    puVar18[6] = 0;
    puVar18[1] = 0;
    *puVar18 = 0;
    puVar18[3] = 0;
    puVar18[2] = 0;
    *(undefined4 *)(puVar18 + 8) = local_70[0];
    FUN_00d29e90(puVar17,puVar18);
    uVar19 = *param_1;
    bVar6 = (bool)(bVar3 ^ 1);
    uStack_a8 = CONCAT44(uStack_a8._4_4_,0x11);
    puVar18[1] = param_1[1];
    *puVar18 = uVar19;
    uVar23 = param_1[4];
    uVar20 = param_1[7];
    uVar19 = param_1[6];
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar22 = param_1[3];
    uVar21 = param_1[2];
    puVar18[5] = param_1[5];
    puVar18[4] = uVar23;
    puVar18[7] = uVar20;
    puVar18[6] = uVar19;
    *(undefined4 *)(puVar18 + 8) = uVar1;
    puVar18[3] = uVar22;
    puVar18[2] = uVar21;
    local_b0 = puVar18;
    iVar7 = FUN_0109c3a4(&local_b0);
    puVar4 = puVar17;
    puVar5 = puVar18;
  } while ((iVar7 < 0x10) || (*(int *)(puVar18 + 8) != 0));
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0x11);
  local_b0 = puVar11;
  iVar7 = FUN_0109c3a4(&local_b0);
  if ((iVar7 < 0x10) || (*(int *)(puVar11 + 8) != 1)) {
    *(undefined4 *)(param_1 + 8) = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else if (bVar3) {
    uVar19 = *puVar8;
    param_1[1] = puVar8[1];
    *param_1 = uVar19;
    uVar21 = puVar8[4];
    uVar20 = puVar8[7];
    uVar19 = puVar8[6];
    uVar1 = *(undefined4 *)(puVar8 + 8);
    uVar23 = puVar8[3];
    uVar22 = puVar8[2];
    param_1[5] = puVar8[5];
    param_1[4] = uVar21;
    param_1[7] = uVar20;
    param_1[6] = uVar19;
    *(undefined4 *)(param_1 + 8) = uVar1;
    param_1[3] = uVar23;
    param_1[2] = uVar22;
  }
  else {
    uVar19 = *param_2;
    lVar10 = 0;
    param_1[1] = param_2[1];
    *param_1 = uVar19;
    uVar23 = param_2[4];
    uVar20 = param_2[7];
    uVar19 = param_2[6];
    uVar1 = *(undefined4 *)(param_2 + 8);
    uVar22 = param_2[3];
    uVar21 = param_2[2];
    param_1[5] = param_2[5];
    param_1[4] = uVar23;
    param_1[7] = uVar20;
    param_1[6] = uVar19;
    *(undefined4 *)(param_1 + 8) = uVar1;
    param_1[3] = uVar22;
    param_1[2] = uVar21;
    lVar13 = 0x40;
    do {
      uVar15 = (lVar10 - (ulong)*(uint *)((long)puVar8 + lVar13)) +
               (ulong)*(uint *)((long)param_1 + lVar13) + 0x100000000;
      *(int *)((long)param_1 + lVar13) = (int)uVar15;
      lVar10 = -(ulong)(uVar15 >> 0x20 == 0);
      bVar6 = lVar13 != 0;
      lVar13 = lVar13 + -4;
    } while (bVar6);
  }
  return param_1;
}

