// rea decompile_all
// name: FUN_00faa404
// address: 0xfaa404
// body: available
// range: 0xfaa404-0xfaa703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfaa700 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00faa404(long param_1,undefined2 *param_2,short *param_3,undefined2 *param_4,int *param_5)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  short sVar8;
  short sVar9;
  bool bVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 local_280 [16];
  undefined8 local_200 [16];
  undefined2 auStack_180 [140];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar11 = (*WebRtcSpl_MaxAbsValueW16)(param_2,0x80);
  if (uVar11 == 0) {
    uVar17 = 0;
  }
  else {
    uVar17 = (int)LZCOUNT((int)(short)(uVar11 ^ (ushort)((uint)(int)(short)uVar11 >> 0xf))) - 0x11;
  }
  if ((local_280 < param_2 + 0x80 && param_2 < auStack_180) ||
     (local_280 < &DAT_002fd2b2 && &DAT_002fd230 < auStack_180)) {
    lVar15 = 0x80;
    lVar16 = 0;
    do {
      psVar2 = (short *)((long)param_2 + lVar16 + 0x80);
      *(short *)((long)local_280 + lVar16) =
           (short)((uint)((int)(short)((int)psVar2[-0x40] << (ulong)(uVar17 & 0x1f)) *
                         (int)*(short *)((long)&DAT_002fd230 + lVar16)) >> 0xe);
      psVar1 = (short *)((long)&DAT_002fd230 + lVar15);
      lVar15 = lVar15 + -2;
      *(short *)((long)local_200 + lVar16) =
           (short)((uint)((int)(short)((int)*psVar2 << (ulong)(uVar17 & 0x1f)) * (int)*psVar1) >>
                  0xe);
      lVar16 = lVar16 + 2;
    } while (lVar15 != 0);
  }
  else {
    lVar15 = 0;
    lVar16 = 0x72;
    do {
      psVar1 = (short *)((long)param_2 + lVar15 + 0x80);
      sVar3 = *(short *)((long)&DAT_002fd230 + lVar15);
      sVar4 = *(short *)((long)&DAT_002fd232 + lVar15);
      sVar8 = *(short *)(&UNK_002fd234 + lVar15);
      sVar9 = *(short *)(&UNK_002fd236 + lVar15);
      auVar22._0_4_ = (int)psVar1[-0x3c];
      auVar22._4_4_ = (int)psVar1[-0x3b];
      auVar22._8_4_ = (int)psVar1[-0x3a];
      auVar22._12_4_ = (int)psVar1[-0x39];
      auVar20._0_4_ = (int)psVar1[-0x40];
      auVar20._4_4_ = (int)psVar1[-0x3f];
      auVar20._8_4_ = (int)psVar1[-0x3e];
      auVar20._12_4_ = (int)psVar1[-0x3d];
      auVar19._4_4_ = uVar17;
      auVar19._0_4_ = uVar17;
      auVar19._8_4_ = uVar17;
      auVar19._12_4_ = uVar17;
      auVar21 = NEON_ushl(auVar20,auVar19,4);
      auVar23._4_4_ = uVar17;
      auVar23._0_4_ = uVar17;
      auVar23._8_4_ = uVar17;
      auVar23._12_4_ = uVar17;
      auVar23 = NEON_ushl(auVar22,auVar23,4);
      auVar19 = *(undefined1 (*) [16])((long)&DAT_002fd230 + lVar16);
      *(ulong *)((long)local_280 + lVar15 + 8) =
           CONCAT26((short)((uint)((int)auVar23._12_2_ * (int)*(short *)(&UNK_002fd23e + lVar15)) >>
                           0xe),
                    CONCAT24((short)((uint)((int)auVar23._8_2_ *
                                           (int)*(short *)(&UNK_002fd23c + lVar15)) >> 0xe),
                             CONCAT22((short)((uint)((int)auVar23._4_2_ *
                                                    (int)*(short *)(&UNK_002fd23a + lVar15)) >> 0xe)
                                      ,(short)((uint)((int)auVar23._0_2_ *
                                                     (int)*(short *)(&UNK_002fd238 + lVar15)) >> 0xe
                                              ))));
      *(ulong *)((long)local_280 + lVar15) =
           CONCAT26((short)((uint)((int)auVar21._12_2_ * (int)sVar9) >> 0xe),
                    CONCAT24((short)((uint)((int)auVar21._8_2_ * (int)sVar8) >> 0xe),
                             CONCAT22((short)((uint)((int)auVar21._4_2_ * (int)sVar4) >> 0xe),
                                      (short)((uint)((int)auVar21._0_2_ * (int)sVar3) >> 0xe))));
      auVar7._8_8_ = 0x100030205040706;
      auVar7._0_8_ = 0x9080b0a0d0c0f0e;
      auVar23 = a64_TBL(ZEXT816(0),auVar19,auVar7);
      auVar24._0_4_ = (int)*psVar1;
      auVar24._4_4_ = (int)psVar1[1];
      auVar24._8_4_ = (int)psVar1[2];
      auVar24._12_4_ = (int)psVar1[3];
      auVar18._0_4_ = (int)psVar1[4];
      auVar18._4_4_ = (int)psVar1[5];
      auVar18._8_4_ = (int)psVar1[6];
      auVar18._12_4_ = (int)psVar1[7];
      auVar21._4_4_ = uVar17;
      auVar21._0_4_ = uVar17;
      auVar21._8_4_ = uVar17;
      auVar21._12_4_ = uVar17;
      auVar19 = NEON_ushl(auVar18,auVar21,4);
      auVar6._4_4_ = uVar17;
      auVar6._0_4_ = uVar17;
      auVar6._8_4_ = uVar17;
      auVar6._12_4_ = uVar17;
      auVar21 = NEON_ushl(auVar24,auVar6,4);
      bVar10 = lVar16 != 2;
      *(ulong *)((long)local_200 + lVar15 + 8) =
           CONCAT26((short)((uint)((int)auVar19._12_2_ * (int)auVar23._14_2_) >> 0xe),
                    CONCAT24((short)((uint)((int)auVar19._8_2_ * (int)auVar23._12_2_) >> 0xe),
                             CONCAT22((short)((uint)((int)auVar19._4_2_ * (int)auVar23._10_2_) >>
                                             0xe),
                                      (short)((uint)((int)auVar19._0_2_ * (int)auVar23._8_2_) >> 0xe
                                             ))));
      *(ulong *)((long)local_200 + lVar15) =
           CONCAT26((short)((uint)((int)auVar21._12_2_ * (int)auVar23._6_2_) >> 0xe),
                    CONCAT24((short)((uint)((int)auVar21._8_2_ * (int)auVar23._4_2_) >> 0xe),
                             CONCAT22((short)((uint)((int)auVar21._4_2_ * (int)auVar23._2_2_) >> 0xe
                                             ),(short)((uint)((int)auVar21._0_2_ *
                                                             (int)auVar23._0_2_) >> 0xe))));
      lVar15 = lVar15 + 0x10;
      lVar16 = lVar16 + -0x10;
    } while (bVar10);
  }
  WebRtcSpl_RealForwardFFT(*(undefined8 *)(param_1 + 0x4380),local_280,param_3);
  lVar15 = 0;
  do {
    *(short *)((long)param_3 + lVar15 + 2) = -*(short *)((long)param_3 + lVar15 + 2);
    lVar15 = lVar15 + 4;
  } while (lVar15 != 0x100);
  param_3[1] = 0;
  param_3[0x81] = 0;
  sVar3 = *param_3;
  lVar15 = 0;
  uVar13 = -(int)sVar3;
  if (-1 < sVar3) {
    uVar13 = (uint)sVar3;
  }
  *param_4 = (short)uVar13;
  sVar3 = param_3[0x80];
  uVar12 = -(int)sVar3;
  if (-1 < sVar3) {
    uVar12 = (uint)sVar3;
  }
  param_4[0x40] = (short)uVar12;
  iVar14 = (uVar12 & 0xffff) + (uVar13 & 0xffff);
  *param_5 = iVar14;
  do {
    sVar3 = param_3[lVar15 + 2];
    sVar4 = param_3[lVar15 + 3];
    uVar13 = (uint)sVar4;
    if (sVar3 == 0) {
      uVar12 = -uVar13;
      if (-1 < (int)uVar13) {
        uVar12 = uVar13;
      }
LAB_00faa6b4:
      *(short *)((long)param_4 + lVar15 + 2) = (short)uVar12;
    }
    else {
      uVar12 = -(int)sVar3;
      if (-1 < sVar3) {
        uVar12 = (int)sVar3;
      }
      if (uVar13 == 0) goto LAB_00faa6b4;
      sVar3 = -sVar4;
      if (-1 < (int)uVar13) {
        sVar3 = sVar4;
      }
      uVar13 = (int)(short)uVar12 * (int)(short)uVar12 + (int)sVar3 * (int)sVar3;
      if ((int)uVar13 < 0) {
        uVar13 = (int)uVar13 >> 0x1f ^ 0x80000000;
      }
      uVar12 = WebRtcSpl_SqrtFloor(uVar13);
      *(short *)((long)param_4 + lVar15 + 2) = (short)uVar12;
      iVar14 = *param_5;
    }
    lVar15 = lVar15 + 2;
    iVar14 = iVar14 + (uVar12 & 0xffff);
    *param_5 = iVar14;
    if (lVar15 == 0x7e) {
      if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar17;
    }
  } while( true );
}

