// rea decompile_all
// name: FUN_00d27c1c
// address: 0xd27c1c
// body: available
// range: 0xd27c1c-0xd27e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d27c1c(undefined8 *param_1,undefined8 *param_2)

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
  undefined8 *puVar10;
  long lVar11;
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
  undefined8 uVar24;
  undefined8 *local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined4 local_170;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70 [4];
  
  local_b0 = 1;
  uStack_118 = param_1[1];
  local_120 = *param_1;
  uStack_108 = param_1[3];
  local_110 = param_1[2];
  local_f0 = *(undefined4 *)(param_1 + 6);
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  local_130 = 0;
  uStack_198 = param_2[1];
  local_1a0 = *param_2;
  uStack_188 = param_2[3];
  uStack_190 = param_2[2];
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_158 = 0;
  local_160 = 0;
  local_170 = *(undefined4 *)(param_2 + 6);
  uStack_f8 = param_1[5];
  local_100 = param_1[4];
  uStack_178 = param_2[5];
  local_180 = param_2[4];
  puVar4 = &local_160;
  puVar5 = &local_1a0;
  puVar8 = &local_e0;
  puVar10 = &local_120;
  bVar6 = false;
  do {
    bVar3 = bVar6;
    puVar18 = puVar10;
    puVar17 = puVar8;
    puVar10 = puVar5;
    puVar8 = puVar4;
    uVar20 = puVar10[5];
    uVar19 = puVar10[4];
    uVar22 = puVar10[1];
    uVar21 = *puVar10;
    uVar24 = puVar10[3];
    uVar23 = puVar10[2];
    *(undefined4 *)(param_1 + 6) = *(undefined4 *)(puVar10 + 6);
    local_1a8 = 0xd;
    param_1[1] = uVar22;
    *param_1 = uVar21;
    param_1[3] = uVar24;
    param_1[2] = uVar23;
    param_1[5] = uVar20;
    param_1[4] = uVar19;
    local_1b0 = param_1;
    FUN_00d27e68(puVar18,&local_1b0);
    local_70[0] = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_98 = 0;
    local_a0 = (undefined8 *)0x0;
    puVar9 = local_70;
    lVar11 = 0xd;
    do {
      lVar12 = lVar11 + -1;
      uVar15 = 0;
      uVar2 = *(uint *)((long)puVar18 + lVar12 * 4);
      lVar13 = 0;
      do {
        lVar14 = lVar13 + -1;
        uVar16 = uVar15 + (uint)puVar9[lVar13] +
                 (ulong)*(uint *)((long)puVar8 + lVar13 * 4 + 0x30) * (ulong)uVar2;
        uVar15 = uVar16 >> 0x20;
        puVar9[lVar13] = (int)uVar16;
        lVar13 = lVar14;
      } while (lVar11 + lVar14 != 0);
      puVar9 = puVar9 + -1;
      lVar11 = lVar12;
    } while (lVar12 != 0);
    puVar18[3] = 0;
    puVar18[2] = 0;
    puVar18[5] = 0;
    puVar18[4] = 0;
    *(undefined4 *)(puVar18 + 6) = local_70[0];
    puVar18[1] = 0;
    *puVar18 = 0;
    FUN_00d27fd4(puVar17,puVar18);
    uVar23 = param_1[2];
    uVar20 = param_1[5];
    uVar19 = param_1[4];
    bVar6 = (bool)(bVar3 ^ 1);
    uStack_98 = CONCAT44(uStack_98._4_4_,0xd);
    uVar1 = *(undefined4 *)(param_1 + 6);
    uVar22 = param_1[1];
    uVar21 = *param_1;
    puVar18[3] = param_1[3];
    puVar18[2] = uVar23;
    puVar18[5] = uVar20;
    puVar18[4] = uVar19;
    *(undefined4 *)(puVar18 + 6) = uVar1;
    puVar18[1] = uVar22;
    *puVar18 = uVar21;
    local_a0 = puVar18;
    iVar7 = FUN_0109c3a4(&local_a0);
    puVar4 = puVar17;
    puVar5 = puVar18;
  } while ((iVar7 < 0xc) || (*(int *)(puVar18 + 6) != 0));
  uStack_98 = CONCAT44(uStack_98._4_4_,0xd);
  local_a0 = puVar10;
  iVar7 = FUN_0109c3a4(&local_a0);
  if ((iVar7 < 0xc) || (*(int *)(puVar10 + 6) != 1)) {
    *(undefined4 *)(param_1 + 6) = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
  }
  else if (bVar3) {
    uVar21 = puVar8[2];
    uVar20 = puVar8[5];
    uVar19 = puVar8[4];
    uVar1 = *(undefined4 *)(puVar8 + 6);
    uVar23 = puVar8[1];
    uVar22 = *puVar8;
    param_1[3] = puVar8[3];
    param_1[2] = uVar21;
    param_1[5] = uVar20;
    param_1[4] = uVar19;
    *(undefined4 *)(param_1 + 6) = uVar1;
    param_1[1] = uVar23;
    *param_1 = uVar22;
  }
  else {
    uVar21 = param_2[2];
    uVar20 = param_2[5];
    uVar19 = param_2[4];
    uVar1 = *(undefined4 *)(param_2 + 6);
    uVar23 = param_2[1];
    uVar22 = *param_2;
    param_1[3] = param_2[3];
    param_1[2] = uVar21;
    param_1[5] = uVar20;
    param_1[4] = uVar19;
    *(undefined4 *)(param_1 + 6) = uVar1;
    param_1[1] = uVar23;
    *param_1 = uVar22;
    FUN_00d280c4(param_1,puVar8);
  }
  return param_1;
}

