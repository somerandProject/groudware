// rea decompile_all
// name: WebRtcSpl_RealInverseFFT
// address: 0xfac684
// body: available
// range: 0xfac684-0xfac86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfac86c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void WebRtcSpl_RealInverseFFT(uint *param_1,void *param_2,long param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined2 *puVar15;
  undefined2 *puVar14;
  undefined2 *puVar13;
  undefined2 *puVar12;
  undefined2 *puVar11;
  undefined2 *puVar10;
  undefined2 *puVar9;
  undefined2 *puVar8;
  long lVar16;
  ulong uVar17;
  short *psVar18;
  long lVar19;
  long lVar20;
  undefined2 *puVar21;
  short *psVar22;
  undefined8 *puVar23;
  long lVar24;
  ulong uVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  undefined2 uVar31;
  undefined2 uVar32;
  undefined2 uVar33;
  undefined1 auVar34 [16];
  undefined2 uVar35;
  undefined2 uVar36;
  undefined2 uVar37;
  undefined2 uVar38;
  undefined1 auVar39 [16];
  short local_1058 [16];
  undefined2 local_1038 [2032];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar3 = *param_1;
  iVar4 = 1 << (ulong)(uVar3 & 0x1f);
  uVar1 = iVar4 + 2;
  memcpy(local_1058,param_2,-(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1);
  if ((int)uVar1 < iVar4 * 2) {
    lVar16 = (long)(iVar4 * 2);
    lVar19 = (long)(int)uVar1;
    uVar25 = (lVar16 + -1) - lVar19;
    uVar2 = (uVar25 >> 1) + 1;
    if (7 < uVar2) {
      uVar17 = uVar2 & 7;
      psVar18 = local_1058 + lVar19;
      lVar20 = (lVar16 + -0xe) - lVar19;
      lVar24 = uVar2 - uVar17;
      lVar19 = (uVar25 & 0xfffffffffffffffe) + lVar19 + 2 + uVar17 * -2;
      puVar21 = (undefined2 *)((long)param_2 + lVar20 * 2);
      do {
        auVar39._0_2_ = *puVar21;
        puVar8 = puVar21 + 1;
        auVar39._2_2_ = puVar21[2];
        puVar9 = puVar21 + 3;
        auVar39._4_2_ = puVar21[4];
        puVar10 = puVar21 + 5;
        auVar39._6_2_ = puVar21[6];
        puVar11 = puVar21 + 7;
        auVar39._8_2_ = puVar21[8];
        puVar12 = puVar21 + 9;
        auVar39._10_2_ = puVar21[10];
        puVar13 = puVar21 + 0xb;
        auVar39._12_2_ = puVar21[0xc];
        puVar14 = puVar21 + 0xd;
        auVar39._14_2_ = puVar21[0xe];
        puVar15 = puVar21 + 0xf;
        lVar24 = lVar24 + -8;
        puVar21 = puVar21 + -0x10;
        auVar34._8_2_ = 0x706;
        auVar34._0_8_ = 0x9080b0a0d0c0f0e;
        auVar34._10_2_ = 0x504;
        auVar34._12_2_ = 0x302;
        auVar34._14_2_ = 0x100;
        auVar39 = a64_TBL(ZEXT816(0),auVar39,auVar34);
        auVar6._8_2_ = 0x706;
        auVar6._0_8_ = 0x9080b0a0d0c0f0e;
        auVar6._10_2_ = 0x504;
        auVar6._12_2_ = 0x302;
        auVar6._14_2_ = 0x100;
        auVar7._2_2_ = *puVar9;
        auVar7._0_2_ = *puVar8;
        auVar7._4_2_ = *puVar10;
        auVar7._6_2_ = *puVar11;
        auVar7._8_2_ = *puVar12;
        auVar7._10_2_ = *puVar13;
        auVar7._12_2_ = *puVar14;
        auVar7._14_2_ = *puVar15;
        auVar34 = a64_TBL(ZEXT816(0),auVar7,auVar6);
        *psVar18 = auVar39._0_2_;
        psVar18[1] = -auVar34._0_2_;
        psVar18[2] = auVar39._2_2_;
        psVar18[3] = -auVar34._2_2_;
        psVar18[4] = auVar39._4_2_;
        psVar18[5] = -auVar34._4_2_;
        psVar18[6] = auVar39._6_2_;
        psVar18[7] = -auVar34._6_2_;
        psVar18[8] = auVar39._8_2_;
        psVar18[9] = -auVar34._8_2_;
        psVar18[10] = auVar39._10_2_;
        psVar18[0xb] = -auVar34._10_2_;
        psVar18[0xc] = auVar39._12_2_;
        psVar18[0xd] = -auVar34._12_2_;
        psVar18[0xe] = auVar39._14_2_;
        psVar18[0xf] = -auVar34._14_2_;
        psVar18 = psVar18 + 0x10;
      } while (lVar24 != 0);
      if (uVar17 == 0) goto LAB_00fac798;
    }
    psVar18 = (short *)((long)param_2 + ((lVar16 + 1) - lVar19) * 2);
    psVar22 = local_1058 + lVar19 + 1;
    do {
      lVar19 = lVar19 + 2;
      psVar22[-1] = psVar18[-1];
      *psVar22 = -*psVar18;
      psVar18 = psVar18 + -2;
      psVar22 = psVar22 + 2;
    } while (lVar19 < lVar16);
  }
LAB_00fac798:
  WebRtcSpl_ComplexBitReverse(local_1058,uVar3);
  WebRtcSpl_ComplexIFFT(local_1058,*param_1,1);
  if (uVar3 != 0x1f) {
    uVar25 = (ulong)iVar4;
    uVar2 = uVar25;
    if ((long)uVar25 < 2) {
      uVar2 = 1;
    }
    lVar16 = 0;
    lVar19 = 0;
    if (0x10 < uVar2) {
      uVar17 = 0x10;
      if ((uVar2 & 0xf) != 0) {
        uVar17 = uVar2 & 0xf;
      }
      lVar19 = uVar2 - uVar17;
      puVar23 = (undefined8 *)(param_3 + 0x10);
      lVar16 = lVar19 * 2;
      puVar21 = local_1038;
      lVar24 = lVar19;
      do {
        uVar26 = *puVar21;
        uVar27 = puVar21[2];
        uVar28 = puVar21[4];
        uVar29 = puVar21[6];
        uVar30 = puVar21[8];
        uVar31 = puVar21[10];
        uVar32 = puVar21[0xc];
        uVar33 = puVar21[0xe];
        uVar35 = puVar21[-0x10];
        uVar36 = puVar21[-0xe];
        uVar37 = puVar21[-0xc];
        uVar38 = puVar21[-10];
        puVar8 = puVar21 + -8;
        puVar9 = puVar21 + -6;
        puVar10 = puVar21 + -4;
        puVar11 = puVar21 + -2;
        lVar24 = lVar24 + -0x10;
        puVar21 = puVar21 + 0x20;
        puVar23[-1] = CONCAT26(*puVar11,CONCAT24(*puVar10,CONCAT22(*puVar9,*puVar8)));
        puVar23[-2] = CONCAT26(uVar38,CONCAT24(uVar37,CONCAT22(uVar36,uVar35)));
        puVar23[1] = CONCAT26(uVar33,CONCAT24(uVar32,CONCAT22(uVar31,uVar30)));
        *puVar23 = CONCAT26(uVar29,CONCAT24(uVar28,CONCAT22(uVar27,uVar26)));
        puVar23 = puVar23 + 4;
      } while (lVar24 != 0);
    }
    psVar18 = local_1058 + lVar16;
    do {
      *(short *)(param_3 + lVar19 * 2) = *psVar18;
      lVar19 = lVar19 + 1;
      psVar18 = psVar18 + 2;
    } while (lVar19 < (long)uVar25);
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

