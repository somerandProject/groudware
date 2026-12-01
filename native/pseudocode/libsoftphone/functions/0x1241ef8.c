// rea decompile_all
// name: FUN_01241ef8
// address: 0x1241ef8
// body: available
// range: 0x1241ef8-0x12420ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01241ef8(undefined2 *param_1,ushort param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  undefined8 *puVar8;
  short *psVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 local_1d0 [4];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  int local_160 [2];
  undefined8 local_158 [41];
  
  uVar12 = *param_3;
  uVar13 = param_3[1];
  uVar3 = (uint)(short)param_2;
  uVar4 = (ulong)uVar3;
  uVar14 = param_3[2];
  uVar15 = param_3[3];
  uVar18 = param_3[4];
  uVar19 = param_3[5];
  local_160[0] = (int)*(short *)(param_3 + 7);
  local_160[1] = (int)*(short *)((long)param_3 + 0x3a);
  local_1d0[1] = CONCAT44((int)(short)((ulong)uVar12 >> 0x30),(int)(short)((ulong)uVar12 >> 0x20));
  local_1d0[0] = CONCAT44((int)(short)((ulong)uVar12 >> 0x10),(int)(short)uVar12);
  local_1d0[3] = CONCAT44((int)(short)((ulong)uVar13 >> 0x30),(int)(short)((ulong)uVar13 >> 0x20));
  local_1d0[2] = CONCAT44((int)(short)((ulong)uVar13 >> 0x10),(int)(short)uVar13);
  uVar12 = param_3[6];
  uStack_1a8 = CONCAT44((int)(short)((ulong)uVar14 >> 0x30),(int)(short)((ulong)uVar14 >> 0x20));
  local_1b0 = CONCAT44((int)(short)((ulong)uVar14 >> 0x10),(int)(short)uVar14);
  uStack_198 = CONCAT44((int)(short)((ulong)uVar15 >> 0x30),(int)(short)((ulong)uVar15 >> 0x20));
  local_1a0 = CONCAT44((int)(short)((ulong)uVar15 >> 0x10),(int)(short)uVar15);
  uStack_188 = CONCAT44((int)(short)((ulong)uVar18 >> 0x30),(int)(short)((ulong)uVar18 >> 0x20));
  local_190 = CONCAT44((int)(short)((ulong)uVar18 >> 0x10),(int)(short)uVar18);
  uStack_178 = CONCAT44((int)(short)((ulong)uVar19 >> 0x30),(int)(short)((ulong)uVar19 >> 0x20));
  local_180 = CONCAT44((int)(short)((ulong)uVar19 >> 0x10),(int)(short)uVar19);
  uStack_168 = CONCAT44((int)(short)((ulong)uVar12 >> 0x30),(int)(short)((ulong)uVar12 >> 0x20));
  local_170 = CONCAT44((int)(short)((ulong)uVar12 >> 0x10),(int)(short)uVar12);
  if ((int)uVar3 < 1) goto LAB_01242088;
  if (param_2 < 8) {
    uVar5 = 0;
LAB_01241fac:
    lVar6 = uVar4 - uVar5;
    psVar9 = param_1 + uVar5;
    piVar7 = (int *)((long)local_158 + uVar5 * 4);
    do {
      lVar6 = lVar6 + -1;
      *piVar7 = (int)*psVar9 >> 2;
      psVar9 = psVar9 + 1;
      piVar7 = piVar7 + 1;
    } while (lVar6 != 0);
  }
  else {
    uVar5 = uVar4 & 0xfffffff8;
    puVar8 = (undefined8 *)(param_1 + 4);
    puVar10 = local_158 + 2;
    uVar11 = uVar5;
    do {
      uVar12 = puVar8[-1];
      uVar13 = *puVar8;
      puVar8 = puVar8 + 2;
      uVar11 = uVar11 - 8;
      puVar10[-1] = CONCAT44((int)(short)((long)uVar12 >> 0x32),
                             (int)(short)((short)((ulong)uVar12 >> 0x20) >> 2));
      puVar10[-2] = CONCAT44((int)(short)((short)((ulong)uVar12 >> 0x10) >> 2),
                             (int)(short)((short)uVar12 >> 2));
      puVar10[1] = CONCAT44((int)(short)((long)uVar13 >> 0x32),
                            (int)(short)((short)((ulong)uVar13 >> 0x20) >> 2));
      *puVar10 = CONCAT44((int)(short)((short)((ulong)uVar13 >> 0x10) >> 2),
                          (int)(short)((short)uVar13 >> 2));
      puVar10 = puVar10 + 4;
    } while (uVar11 != 0);
    if (uVar5 != uVar4) goto LAB_01241fac;
  }
  if (0 < (int)uVar3) {
    piVar7 = (int *)local_158;
    do {
      uVar4 = uVar4 - 1;
      *param_1 = (short)((int)*(undefined8 *)(piVar7 + -0x1e) * -0x20 +
                         (int)*(undefined8 *)(piVar7 + -0x1a) * -0x171 +
                         (int)*(undefined8 *)(piVar7 + -0x16) * 0xed6 +
                         (int)*(undefined8 *)(piVar7 + -0x12) * 0xddc +
                         (int)*(undefined8 *)(piVar7 + -0xe) * -0x4651 +
                         (int)*(undefined8 *)(piVar7 + -10) * 0x303d +
                         (int)*(undefined8 *)(piVar7 + -6) * -0x58d +
                         (int)((ulong)*(undefined8 *)(piVar7 + -0x1e) >> 0x20) * 0x2f +
                         (int)((ulong)*(undefined8 *)(piVar7 + -0x1a) >> 0x20) * 0x462 +
                         (int)((ulong)*(undefined8 *)(piVar7 + -0x16) >> 0x20) * -0x22b0 +
                         (int)((ulong)*(undefined8 *)(piVar7 + -0x12) >> 0x20) * 0x1e56 +
                         (int)((ulong)*(undefined8 *)(piVar7 + -0xe) >> 0x20) * 0x1e56 +
                         (int)((ulong)*(undefined8 *)(piVar7 + -10) >> 0x20) * -0x22b0 +
                         (int)((ulong)*(undefined8 *)(piVar7 + -6) >> 0x20) * 0x462 +
                         (int)*(undefined8 *)(piVar7 + -0x1c) * 0x20 +
                         (int)*(undefined8 *)(piVar7 + -0x18) * -0x58d +
                         (int)*(undefined8 *)(piVar7 + -0x14) * 0x303d +
                         (int)*(undefined8 *)(piVar7 + -0x10) * -0x4651 +
                         (int)*(undefined8 *)(piVar7 + -0xc) * 0xddc +
                         (int)*(undefined8 *)(piVar7 + -8) * 0xed6 +
                         (int)*(undefined8 *)(piVar7 + -4) * -0x171 +
                         (int)((ulong)*(undefined8 *)(piVar7 + -0x1c) >> 0x20) * -0x1b +
                         (int)((ulong)*(undefined8 *)(piVar7 + -0x14) >> 0x20) * -0x2ae8 +
                         (int)((ulong)*(undefined8 *)(piVar7 + -0x10) >> 0x20) * 0x5666 +
                         (int)((ulong)*(undefined8 *)(piVar7 + -0xc) >> 0x20) * -0x2ae8 +
                         (int)((ulong)*(undefined8 *)(piVar7 + -4) >> 0x20) * -0x1b +
                         piVar7[-2] * 0x20 + piVar7[-1] * 0x2f + *piVar7 * -0x20 + 0x4000U >> 0xf);
      param_1 = param_1 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar4 != 0);
  }
LAB_01242088:
  lVar6 = (long)(short)param_2;
  uVar12 = *(undefined8 *)((long)local_1d0 + lVar6 * 4);
  uVar14 = *(undefined8 *)(local_160 + lVar6 + -0x16);
  uVar13 = *(undefined8 *)(local_160 + lVar6 + -0x18);
  uVar19 = *(undefined8 *)(local_160 + lVar6 + -0x12);
  uVar18 = *(undefined8 *)(local_160 + lVar6 + -0x14);
  uVar17 = *(undefined8 *)(local_160 + lVar6 + -0xe);
  uVar16 = *(undefined8 *)(local_160 + lVar6 + -0x10);
  *param_3 = CONCAT26((short)((ulong)*(undefined8 *)(local_160 + lVar6 + -0x1a) >> 0x20),
                      CONCAT24((short)*(undefined8 *)(local_160 + lVar6 + -0x1a),
                               CONCAT22((short)((ulong)uVar12 >> 0x20),(short)uVar12)));
  param_3[1] = CONCAT26((short)((ulong)uVar14 >> 0x20),
                        CONCAT24((short)uVar14,
                                 CONCAT22((short)((ulong)uVar13 >> 0x20),(short)uVar13)));
  uVar13 = *(undefined8 *)(local_160 + lVar6 + -10);
  uVar12 = *(undefined8 *)(local_160 + lVar6 + -0xc);
  uVar15 = *(undefined8 *)(local_160 + lVar6 + -6);
  uVar14 = *(undefined8 *)(local_160 + lVar6 + -8);
  param_3[2] = CONCAT26((short)((ulong)uVar19 >> 0x20),
                        CONCAT24((short)uVar19,
                                 CONCAT22((short)((ulong)uVar18 >> 0x20),(short)uVar18)));
  param_3[3] = CONCAT26((short)((ulong)uVar17 >> 0x20),
                        CONCAT24((short)uVar17,
                                 CONCAT22((short)((ulong)uVar16 >> 0x20),(short)uVar16)));
  uVar19 = *(undefined8 *)(local_160 + lVar6 + -2);
  uVar18 = *(undefined8 *)(local_160 + lVar6 + -4);
  param_3[4] = CONCAT26((short)((ulong)uVar13 >> 0x20),
                        CONCAT24((short)uVar13,
                                 CONCAT22((short)((ulong)uVar12 >> 0x20),(short)uVar12)));
  iVar1 = local_160[lVar6];
  iVar2 = local_160[lVar6 + 1];
  param_3[5] = CONCAT26((short)((ulong)uVar15 >> 0x20),
                        CONCAT24((short)uVar15,
                                 CONCAT22((short)((ulong)uVar14 >> 0x20),(short)uVar14)));
  param_3[6] = CONCAT26((short)((ulong)uVar19 >> 0x20),
                        CONCAT24((short)uVar19,
                                 CONCAT22((short)((ulong)uVar18 >> 0x20),(short)uVar18)));
  *(short *)(param_3 + 7) = (short)iVar1;
  *(short *)((long)param_3 + 0x3a) = (short)iVar2;
  return;
}

