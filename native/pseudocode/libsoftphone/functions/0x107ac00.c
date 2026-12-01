// rea decompile_all
// name: FUN_0107ac00
// address: 0x107ac00
// body: available
// range: 0x107ac00-0x107afe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107ac00(long param_1,long param_2)

{
  float *pfVar1;
  undefined2 *puVar2;
  long lVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  float *pfVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  ulong uVar31;
  undefined8 uVar32;
  ulong uVar33;
  undefined8 uVar34;
  
  uVar8 = *(uint *)(param_1 + 8);
  uVar14 = uVar8 + 1;
  if (uVar14 < 3) {
    return;
  }
  if ((int)uVar8 < 0) {
    uVar8 = uVar8 + 1;
  }
  lVar11 = *(long *)(param_1 + 0x20);
  lVar7 = *(long *)(param_1 + 0x28);
  uVar9 = (long)((ulong)uVar8 << 0x20) >> 0x21;
  uVar8 = (int)uVar8 >> 1;
  uVar12 = uVar9;
  if (3 < uVar8) {
    uVar17 = uVar9 - 1;
    uVar16 = (uint)uVar17;
    iVar15 = uVar8 * 2 + -2;
    if (((((int)(iVar15 + uVar16 * -2) <= iVar15) && (!CARRY4(uVar16,uVar16))) &&
        (uVar17 >> 0x20 == 0)) &&
       (((iVar13 = uVar8 * 2 + -1, (int)(iVar13 + uVar16 * -2) <= iVar13 &&
         (uVar31 = param_2 + (long)iVar15 * 2, uVar31 + uVar17 * -4 <= uVar31)) &&
        ((uVar17 >> 0x3e == 0 && (uVar31 + 2 + uVar17 * -4 <= uVar31 + 2)))))) {
      uVar12 = uVar9 & 3;
      uVar17 = uVar9 & 0xfffffffffffffffc;
      pfVar10 = (float *)(lVar7 + uVar9 * 8);
      do {
        uVar17 = uVar17 - 4;
        pfVar1 = (float *)(lVar11 + -0x18 + (long)(iVar13 + -1) * 4);
        puVar2 = (undefined2 *)(param_2 + -0xe + (long)iVar13 * 2);
        iVar13 = iVar13 + -8;
        auVar25._0_4_ = (*pfVar1 + pfVar10[-8] / 1.08) * 32768.0;
        auVar25._4_4_ = (pfVar1[2] + pfVar10[-6] / 1.08) * 32768.0;
        auVar25._8_4_ = (pfVar1[4] + pfVar10[-4] / 1.08) * 32768.0;
        auVar25._12_4_ = (pfVar1[6] + pfVar10[-2] / 1.08) * 32768.0;
        auVar26 = NEON_rev64(auVar25,4);
        auVar28._0_4_ = (pfVar1[1] + pfVar10[-7] / 1.08) * 32768.0;
        auVar28._4_4_ = (pfVar1[3] + pfVar10[-5] / 1.08) * 32768.0;
        auVar28._8_4_ = (pfVar1[5] + pfVar10[-3] / 1.08) * 32768.0;
        auVar28._12_4_ = (pfVar1[7] + pfVar10[-1] / 1.08) * 32768.0;
        auVar26 = NEON_ext(auVar26,auVar26,8,1);
        auVar29 = NEON_rev64(auVar28,4);
        auVar29 = NEON_ext(auVar29,auVar29,8,1);
        auVar27._0_4_ =
             auVar26._0_4_ + (float)(-(uint)(auVar26._0_4_ < 0.0) & 0x80000000 ^ 0x3f000000);
        auVar27._4_4_ =
             auVar26._4_4_ + (float)(-(uint)(auVar26._4_4_ < 0.0) & 0x80000000 ^ 0x3f000000);
        auVar27._8_4_ =
             auVar26._8_4_ + (float)(-(uint)(auVar26._8_4_ < 0.0) & 0x80000000 ^ 0x3f000000);
        auVar27._12_4_ =
             auVar26._12_4_ + (float)(-(uint)(auVar26._12_4_ < 0.0) & 0x80000000 ^ 0x3f000000);
        auVar26._8_4_ = 0x46fffe00;
        auVar26._0_8_ = 0x46fffe0046fffe00;
        auVar26._12_4_ = 0x46fffe00;
        auVar26 = NEON_fmin(auVar27,auVar26,4);
        auVar30._0_4_ =
             auVar29._0_4_ + (float)(-(uint)(auVar29._0_4_ < 0.0) & 0x80000000 ^ 0x3f000000);
        auVar30._4_4_ =
             auVar29._4_4_ + (float)(-(uint)(auVar29._4_4_ < 0.0) & 0x80000000 ^ 0x3f000000);
        auVar30._8_4_ =
             auVar29._8_4_ + (float)(-(uint)(auVar29._8_4_ < 0.0) & 0x80000000 ^ 0x3f000000);
        auVar30._12_4_ =
             auVar29._12_4_ + (float)(-(uint)(auVar29._12_4_ < 0.0) & 0x80000000 ^ 0x3f000000);
        auVar29._8_4_ = 0x46fffe00;
        auVar29._0_8_ = 0x46fffe0046fffe00;
        auVar29._12_4_ = 0x46fffe00;
        auVar29 = NEON_fmin(auVar30,auVar29,4);
        uVar31 = CONCAT26((short)(int)auVar26._12_4_,
                          CONCAT24((short)(int)auVar26._8_4_,
                                   CONCAT22((short)(int)auVar26._4_4_,(short)(int)auVar26._0_4_)));
        uVar33 = CONCAT26((short)(int)auVar29._12_4_,
                          CONCAT24((short)(int)auVar29._8_4_,
                                   CONCAT22((short)(int)auVar29._4_4_,(short)(int)auVar29._0_4_)));
        uVar32 = NEON_rev64(uVar31 ^ (uVar31 ^ 0x8000800080008000) &
                                     CONCAT26(-(ushort)(auVar27._12_4_ < -32768.0),
                                              CONCAT24(-(ushort)(auVar27._8_4_ < -32768.0),
                                                       CONCAT22(-(ushort)(auVar27._4_4_ < -32768.0),
                                                                -(ushort)(auVar27._0_4_ < -32768.0))
                                                      )),2);
        uVar34 = NEON_rev64(uVar33 ^ (uVar33 ^ 0x8000800080008000) &
                                     CONCAT26(-(ushort)(auVar30._12_4_ < -32768.0),
                                              CONCAT24(-(ushort)(auVar30._8_4_ < -32768.0),
                                                       CONCAT22(-(ushort)(auVar30._4_4_ < -32768.0),
                                                                -(ushort)(auVar30._0_4_ < -32768.0))
                                                      )),2);
        *puVar2 = (short)uVar32;
        puVar2[1] = (short)uVar34;
        puVar2[2] = (short)((ulong)uVar32 >> 0x10);
        puVar2[3] = (short)((ulong)uVar34 >> 0x10);
        puVar2[4] = (short)((ulong)uVar32 >> 0x20);
        puVar2[5] = (short)((ulong)uVar34 >> 0x20);
        puVar2[6] = (short)((ulong)uVar32 >> 0x30);
        puVar2[7] = (short)((ulong)uVar34 >> 0x30);
        pfVar10 = pfVar10 + -8;
      } while (uVar17 != 0);
      if ((uVar9 & 0xfffffffffffffffc) == uVar9) goto LAB_0107ae80;
    }
  }
  iVar15 = (int)uVar12 * 2 + -1;
  do {
    uVar32 = *(undefined8 *)(lVar7 + -8 + uVar12 * 8);
    uVar16 = iVar15 - 1;
    uVar34 = *(undefined8 *)
              (lVar11 + (-(ulong)(uVar16 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar16 << 2));
    fVar23 = ((float)uVar34 + (float)uVar32 / 1.08) * 32768.0;
    fVar24 = ((float)((ulong)uVar34 >> 0x20) + (float)((ulong)uVar32 >> 0x20) / 1.08) * 32768.0;
    uVar17 = CONCAT44(-(uint)(fVar24 < 0.0),-(uint)(fVar23 < 0.0)) & 0x8000000080000000 ^
             0x3f0000003f000000;
    fVar23 = fVar23 + (float)uVar17;
    fVar24 = fVar24 + (float)(uVar17 >> 0x20);
    uVar4 = 0x7fff;
    if (fVar23 < 32767.0) {
      uVar4 = (short)(int)fVar23;
    }
    uVar5 = 0x8000;
    if (-32768.0 <= fVar23) {
      uVar5 = uVar4;
    }
    uVar4 = 0x7fff;
    if (fVar24 < 32767.0) {
      uVar4 = (short)(int)fVar24;
    }
    uVar12 = uVar12 - 1;
    uVar6 = 0x8000;
    if (-32768.0 <= fVar24) {
      uVar6 = uVar4;
    }
    *(undefined2 *)(param_2 + (long)(int)uVar16 * 2) = uVar5;
    *(undefined2 *)(param_2 + (long)iVar15 * 2) = uVar6;
    iVar15 = iVar15 + -2;
  } while (uVar12 != 0);
LAB_0107ae80:
  if (uVar14 < 3) {
    return;
  }
  lVar11 = *(long *)(param_1 + 0x20);
  uVar12 = uVar9;
  if (3 < uVar8) {
    uVar17 = uVar9 - 1;
    uVar14 = (uint)uVar17;
    iVar15 = uVar8 * 2 + -2;
    if ((((int)(iVar15 + uVar14 * -2) <= iVar15) && (!CARRY4(uVar14,uVar14))) &&
       ((uVar17 >> 0x20 == 0 &&
        ((((iVar13 = uVar8 * 2 + -1, (int)(iVar13 + uVar14 * -2) <= iVar13 &&
           (uVar31 = lVar11 + (long)iVar15 * 4, uVar31 + uVar17 * -8 <= uVar31)) &&
          (uVar17 >> 0x3d == 0)) && (uVar31 + 4 + uVar17 * -8 <= uVar31 + 4)))))) {
      pfVar10 = (float *)(lVar7 + uVar9 * 0x10);
      lVar3 = (long)(int)(uVar8 * 2 + -2) + 2;
      if (((ulong)(lVar11 + lVar3 * 4) <= lVar7 + uVar9 * 8) ||
         (pfVar10 <= (float *)(lVar11 + (lVar3 + uVar9 * -2) * 4))) {
        uVar12 = uVar9 & 3;
        uVar17 = uVar9 & 0xfffffffffffffffc;
        do {
          fVar19 = pfVar10[-7];
          fVar23 = pfVar10[-6];
          fVar20 = pfVar10[-5];
          fVar24 = pfVar10[-4];
          fVar21 = pfVar10[-3];
          fVar18 = pfVar10[-2];
          fVar22 = pfVar10[-1];
          pfVar1 = (float *)(lVar11 + -0x1c + (long)iVar13 * 4);
          iVar13 = iVar13 + -8;
          uVar17 = uVar17 - 4;
          *pfVar1 = pfVar10[-8] / 1.08;
          pfVar1[1] = fVar19 / 1.08;
          pfVar1[2] = fVar23 / 1.08;
          pfVar1[3] = fVar20 / 1.08;
          pfVar1[4] = fVar24 / 1.08;
          pfVar1[5] = fVar21 / 1.08;
          pfVar1[6] = fVar18 / 1.08;
          pfVar1[7] = fVar22 / 1.08;
          pfVar10 = pfVar10 + -8;
        } while (uVar17 != 0);
        if ((uVar9 & 0xfffffffffffffffc) == uVar9) {
          return;
        }
      }
    }
  }
  pfVar10 = (float *)(lVar7 + (uVar12 + uVar9) * 8 + -4);
  iVar15 = (int)uVar12 * 2;
  do {
    uVar12 = uVar12 - 1;
    *(float *)(lVar11 + (long)(iVar15 + -2) * 4) = pfVar10[-1] / 1.08;
    *(float *)(lVar11 + (long)(iVar15 + -1) * 4) = *pfVar10 / 1.08;
    pfVar10 = pfVar10 + -2;
    iVar15 = iVar15 + -2;
  } while (uVar12 != 0);
  return;
}

