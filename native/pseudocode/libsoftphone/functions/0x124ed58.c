// rea decompile_all
// name: FUN_0124ed58
// address: 0x124ed58
// body: available
// range: 0x124ed58-0x124ef7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124ef14 to 0x124ef80 FUN_0124ef80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x124ef7c to 0x124ef80 FUN_0124ef80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0124ed58(int *param_1,unkbyte10 *param_2,unkbyte10 *param_3)

{
  long lVar1;
  unkbyte10 *pVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  long lVar16;
  short sVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  short sVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined1 auVar25 [16];
  short sVar26;
  undefined4 uVar27;
  undefined1 auVar28 [16];
  float fVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar32;
  undefined1 auVar33 [16];
  
  uVar5 = *(undefined8 *)(&DAT_0032f3a8 + (long)param_1[2] * 3);
  fVar6 = (float)(&DAT_0032f3b0)[(long)param_1[2] * 3];
  fVar7 = (float)(&DAT_0032f6a8)[(long)param_1[3] * 3];
  lVar16 = (long)*param_1 * 0x24;
  lVar1 = (long)param_1[1] * 0x1c;
  uVar27 = (undefined4)((ulong)*(undefined8 *)(&UNK_0032d7b0 + lVar1) >> 0x20);
  auVar28._0_8_ = *(ulong *)(&DAT_0032d7b8 + lVar1);
  auVar28._8_8_ = 0;
  auVar25 = NEON_ext(ZEXT416(*(uint *)(&DAT_0032b3c8 + lVar16)),
                     ZEXT416(*(uint *)(&DAT_0032b3c8 + lVar16)),4,1);
  auVar33._4_4_ = uVar27;
  auVar33._0_4_ = uVar27;
  auVar33._8_4_ = uVar27;
  auVar33._12_4_ = uVar27;
  auVar30 = NEON_ext(auVar33,auVar33,4,1);
  auVar33 = NEON_ext(ZEXT416((uint)(&DAT_0032fcb0)[(long)param_1[4] * 3]),
                     ZEXT416((uint)(&DAT_0032fcb0)[(long)param_1[4] * 3]),4,1);
  uVar11 = *(undefined8 *)(&UNK_0032b3b0 + lVar16);
  auVar28 = NEON_ext(auVar30,auVar28,0xc,1);
  auVar31._8_8_ = 0;
  auVar31._0_8_ = *(ulong *)(&DAT_003302a8 + (long)param_1[5] * 3);
  auVar31 = NEON_ext(auVar33,auVar31,0xc,1);
  fVar29 = *(float *)(&DAT_0032d7c0 + lVar1);
  fVar32 = (float)(&DAT_003302b0)[(long)param_1[5] * 3];
  auVar30._12_4_ = uVar27;
  auVar30._0_12_ = *(undefined1 (*) [12])(&DAT_0032d7a8 + lVar1);
  auVar30 = NEON_ext(auVar25,auVar30,0xc,1);
  uVar13 = *(undefined8 *)(&DAT_00330430 + (long)param_1[6] * 4);
  uVar3 = (ulong)CONCAT24((short)(int)((float)((ulong)*(undefined8 *)(&DAT_0032b3b8 + lVar16) >>
                                              0x20) * 2.56 + 0.5),
                          (int)((float)*(undefined8 *)(&DAT_0032b3b8 + lVar16) * 2.56 + 0.5)) &
          0xffffffff0000ffff;
  uVar8 = (ulong)CONCAT24((short)(int)((float)((ulong)*(undefined8 *)(&DAT_0032b3a8 + lVar16) >>
                                              0x20) * 2.56 + 0.5),
                          (int)((float)*(undefined8 *)(&DAT_0032b3a8 + lVar16) * 2.56 + 0.5)) &
          0xffffffff0000ffff;
  uVar12 = (ulong)CONCAT24((short)(int)(auVar30._4_4_ * 2.56 + 0.5),
                           (int)(auVar30._0_4_ * 2.56 + 0.5)) & 0xffffffff0000ffff;
  uVar15 = (ulong)CONCAT24((short)(int)((float)((ulong)*(undefined8 *)
                                                        (&DAT_00330428 + (long)param_1[6] * 4) >>
                                               0x20) * 2.56 + 0.5),
                           (int)((float)*(undefined8 *)(&DAT_00330428 + (long)param_1[6] * 4) * 2.56
                                + 0.5)) & 0xffffffff0000ffff;
  *(ulong *)((long)param_2 + 8) =
       CONCAT26((short)(int)((float)((ulong)*(undefined8 *)(&UNK_0032b3c0 + lVar16) >> 0x20) * 2.56
                            + 0.5) +
                (short)(int)((float)((ulong)*(undefined8 *)(&DAT_0032fca8 + (long)param_1[4] * 3) >>
                                    0x20) * 2.56 + 0.5),
                CONCAT24((short)(int)((float)*(undefined8 *)(&UNK_0032b3c0 + lVar16) * 2.56 + 0.5) +
                         (short)(int)((float)*(undefined8 *)(&DAT_0032fca8 + (long)param_1[4] * 3) *
                                      2.56 + 0.5),
                         CONCAT22((short)(uVar3 >> 0x20) +
                                  (short)(int)((float)((ulong)*(undefined8 *)
                                                               (&DAT_0032f6ac + (long)param_1[3] * 3
                                                               ) >> 0x20) * 2.56 + 0.5),
                                  (short)uVar3 +
                                  (short)(int)((float)*(undefined8 *)
                                                       (&DAT_0032f6ac + (long)param_1[3] * 3) * 2.56
                                              + 0.5))));
  *(ulong *)param_2 =
       CONCAT26((short)(int)((float)((ulong)uVar11 >> 0x20) * 2.56 + 0.5) +
                (short)(int)(fVar7 * 2.56 + 0.5),
                CONCAT24((short)(int)((float)uVar11 * 2.56 + 0.5) + (short)(int)(fVar6 * 2.56 + 0.5)
                         ,CONCAT22((short)(uVar8 >> 0x20) +
                                   (short)(int)((float)((ulong)uVar5 >> 0x20) * 2.56 + 0.5),
                                   (short)uVar8 + (short)(int)((float)uVar5 * 2.56 + 0.5))));
  *(ulong *)((long)param_2 + 0x18) =
       CONCAT26((short)(int)(fVar29 * 2.56 + 0.5) +
                (short)(int)((float)((ulong)uVar13 >> 0x20) * 2.56 + 0.5),
                CONCAT24((short)(int)(auVar28._8_4_ * 2.56 + 0.5) +
                         (short)(int)((float)uVar13 * 2.56 + 0.5),
                         CONCAT22((short)(int)(auVar28._4_4_ * 2.56 + 0.5) + (short)(uVar15 >> 0x20)
                                  ,(short)(int)(auVar28._0_4_ * 2.56 + 0.5) + (short)uVar15)));
  *(ulong *)(param_2 + 1) =
       CONCAT26((short)(int)(auVar30._12_4_ * 2.56 + 0.5) + (short)(int)(fVar32 * 2.56 + 0.5),
                CONCAT24((short)(int)(auVar30._8_4_ * 2.56 + 0.5) +
                         (short)(int)(auVar31._8_4_ * 2.56 + 0.5),
                         CONCAT22((short)(uVar12 >> 0x20) + (short)(int)(auVar31._4_4_ * 2.56 + 0.5)
                                  ,(short)uVar12 + (short)(int)(auVar31._0_4_ * 2.56 + 0.5))));
  if ((param_3 + 2 <= param_2) || (param_2 + 2 <= param_3)) {
    uVar5 = *(undefined8 *)((long)param_3 + 8);
    uVar18 = (undefined2)((ulong)uVar5 >> 0x10);
    uVar19 = (undefined2)((ulong)uVar5 >> 0x20);
    uVar20 = (undefined2)((ulong)uVar5 >> 0x30);
    uVar5 = *(undefined8 *)param_3;
    sVar17 = (short)((ulong)uVar5 >> 0x30);
    pVar2 = param_3 + 1;
    uVar11 = *(undefined8 *)((long)param_3 + 0x18);
    uVar22 = (undefined2)((ulong)uVar11 >> 0x10);
    uVar23 = (undefined2)((ulong)uVar11 >> 0x20);
    uVar24 = (undefined2)((ulong)uVar11 >> 0x30);
    uVar11 = *(undefined8 *)pVar2;
    sVar21 = (short)((ulong)uVar11 >> 0x30);
    auVar25._10_2_ = uVar18;
    auVar25._0_10_ = *param_3;
    auVar25._12_2_ = uVar19;
    auVar25._14_2_ = uVar20;
    auVar4._10_2_ = uVar18;
    auVar4._0_10_ = *param_3;
    auVar4._12_2_ = uVar19;
    auVar4._14_2_ = uVar20;
    auVar31 = NEON_ext(auVar25,auVar4,8,1);
    auVar9._10_2_ = uVar22;
    auVar9._0_10_ = *pVar2;
    auVar9._12_2_ = uVar23;
    auVar9._14_2_ = uVar24;
    auVar10._10_2_ = uVar22;
    auVar10._0_10_ = *pVar2;
    auVar10._12_2_ = uVar23;
    auVar10._14_2_ = uVar24;
    auVar25 = NEON_ext(auVar9,auVar10,8,1);
    sVar26 = auVar25._6_2_;
    uVar14 = *(undefined8 *)((long)param_2 + 8);
    uVar13 = *(undefined8 *)param_2;
    auVar30 = *(undefined1 (*) [16])(param_2 + 1);
    *(undefined8 *)((long)param_3 + 8) = uVar14;
    *(undefined8 *)param_3 = uVar13;
    *(long *)((long)param_3 + 0x18) = auVar30._8_8_;
    *(long *)(param_3 + 1) = auVar30._0_8_;
    *(ulong *)((long)param_2 + 8) =
         CONCAT26((short)((ulong)uVar14 >> 0x30) + (short)((uint)(auVar31._6_2_ * 0x2aab) >> 0xf) +
                  0x1e32,CONCAT24((short)((ulong)uVar14 >> 0x20) +
                                  (short)((uint)(auVar31._4_2_ * 0x2aab) >> 0xf) + 0x1a37,
                                  CONCAT22((short)((ulong)uVar14 >> 0x10) +
                                           (short)((uint)(auVar31._2_2_ * 0x2aab) >> 0xf) + 0x161e,
                                           (short)uVar14 +
                                           (short)((uint)(auVar31._0_2_ * 0x2aab) >> 0xf) + 0x11f4))
                 );
    *(ulong *)param_2 =
         CONCAT26((short)((ulong)uVar13 >> 0x30) +
                  (short)(CONCAT22(sVar17 / 6 + (sVar17 >> 0xf),sVar17 * 0x2aab) >> 0xf) + 0xdfa,
                  CONCAT24((short)((ulong)uVar13 >> 0x20) +
                           (short)((uint)((short)((ulong)uVar5 >> 0x20) * 0x2aab) >> 0xf) + 0x920,
                           CONCAT22((short)((ulong)uVar13 >> 0x10) +
                                    (short)((uint)((short)((ulong)uVar5 >> 0x10) * 0x2aab) >> 0xf) +
                                    0x52e,(short)uVar13 +
                                          (short)((uint)((short)uVar5 * 0x2aab) >> 0xf) + 0x2e2)));
    *(ulong *)((long)param_2 + 0x18) =
         CONCAT26(auVar30._14_2_ +
                  (short)(CONCAT22(sVar26 / 6 + (sVar26 >> 0xf),sVar26 * 0x2aab) >> 0xf) + 0xfc5,
                  CONCAT24(auVar30._12_2_ + (short)((uint)(auVar25._4_2_ * 0x2aab) >> 0xf) + 0x3ac3,
                           CONCAT22(auVar30._10_2_ + (short)((uint)(auVar25._2_2_ * 0x2aab) >> 0xf)
                                    + 0x3693,auVar30._8_2_ +
                                             (short)((uint)(auVar25._0_2_ * 0x2aab) >> 0xf) + 0x3221
                                   )));
    *(ulong *)(param_2 + 1) =
         CONCAT26(auVar30._6_2_ +
                  (short)(CONCAT22(sVar21 / 6 + (sVar21 >> 0xf),sVar21 * 0x2aab) >> 0xf) + 0x2dd0,
                  CONCAT24(auVar30._4_2_ +
                           (short)((uint)((short)((ulong)uVar11 >> 0x20) * 0x2aab) >> 0xf) + 0x29d1,
                           CONCAT22(auVar30._2_2_ +
                                    (short)((uint)((short)((ulong)uVar11 >> 0x10) * 0x2aab) >> 0xf)
                                    + 0x2619,auVar30._0_2_ +
                                             (short)((uint)((short)uVar11 * 0x2aab) >> 0xf) + 0x222e
                                   )));
    FUN_0124ef80(param_2);
    return;
  }
  lVar16 = 0;
  do {
    sVar21 = *(short *)((long)param_2 + lVar16);
    sVar17 = *(short *)((long)&DAT_002d125c + lVar16) + sVar21;
    *(short *)((long)param_2 + lVar16) = sVar17;
    *(short *)((long)param_2 + lVar16) =
         sVar17 + (short)((uint)(*(short *)((long)param_3 + lVar16) * 0x2aab) >> 0xf);
    *(short *)((long)param_3 + lVar16) = sVar21;
    lVar16 = lVar16 + 2;
  } while (lVar16 != 0x20);
  FUN_0124ef80(param_2);
  return;
}

