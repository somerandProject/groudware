// rea decompile_all
// name: FUN_012630d0
// address: 0x12630d0
// body: available
// range: 0x12630d0-0x126377b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12632a0 to 0x13a6350 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_012630d0(float *param_1,long param_2,int param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  void *__src;
  size_t __n;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  float *pfVar10;
  long lVar11;
  long lVar12;
  float *pfVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  float local_528;
  undefined1 auStack_524 [4];
  undefined1 local_520 [8];
  float fStack_518;
  undefined1 auStack_514 [8];
  float fStack_50c;
  undefined1 auStack_508 [596];
  float afStack_2b4 [2];
  undefined8 auStack_2ac [73];
  
  iVar15 = param_4 - param_5;
  iVar7 = iVar15 + 0x15;
  uVar17 = (ulong)param_5;
  if (param_5 != 0x28) {
    iVar7 = iVar15 + 1;
  }
  if (iVar15 < param_3) {
    if (iVar7 <= param_3) {
      if (param_3 - iVar7 <= iVar15) {
        uVar18 = -(ulong)(param_4 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_4 << 2;
        _local_528 = 0;
        local_520 = (undefined1  [8])0x0;
        __memcpy_chk(&fStack_518,param_2,uVar18,0x260);
        *(undefined8 *)(local_520 + uVar18 + 8) = 0;
        *(undefined8 *)(auStack_514 + uVar18 + 4) = 0;
        *(undefined4 *)(auStack_508 + uVar18) = 0;
        memset(param_1,0,-(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2);
        fVar19 = DAT_0141fc3c;
        if ((int)param_5 < 1) {
          return;
        }
        if ((((param_5 < 4) ||
             (iVar15 = ((iVar7 + param_4) - (param_5 + param_3)) + 1,
             iVar15 + (int)(uVar17 - 1) < iVar15)) || (uVar17 - 1 >> 0x20 != 0)) ||
           ((param_1 < &DAT_0141fc40 && (&DAT_0141fc20 < param_1 + uVar17)))) {
          uVar18 = 0;
          pfVar10 = param_1;
        }
        else {
          uVar18 = uVar17 & 0xfffffffc;
          pfVar10 = param_1 + uVar18;
          iVar15 = (((iVar7 + param_4) - param_5) - param_3) + 1;
          uVar16 = uVar18;
          do {
            lVar12 = (long)iVar15 * 4;
            uVar16 = uVar16 - 4;
            iVar15 = iVar15 + 4;
            fVar27 = (float)*(undefined8 *)param_1 +
                     fVar19 * (float)*(undefined8 *)(auStack_524 + lVar12 + -4);
            fVar23 = (float)((ulong)*(undefined8 *)param_1 >> 0x20) +
                     fVar19 * (float)((ulong)*(undefined8 *)(auStack_524 + lVar12 + -4) >> 0x20);
            fVar24 = (float)*(undefined8 *)(param_1 + 2) +
                     fVar19 * (float)*(undefined8 *)(local_520 + lVar12);
            fVar25 = (float)((ulong)*(undefined8 *)(param_1 + 2) >> 0x20) +
                     fVar19 * (float)((ulong)*(undefined8 *)(local_520 + lVar12) >> 0x20);
            uVar22 = *(undefined8 *)(local_520 + lVar12 + 4);
            uVar21 = *(undefined8 *)(auStack_524 + lVar12);
            *(ulong *)(param_1 + 2) = CONCAT44(fVar25,fVar24);
            *(ulong *)param_1 = CONCAT44(fVar23,fVar27);
            fVar27 = fVar27 + (float)uVar21 * DAT_0141fc38;
            fVar23 = fVar23 + (float)((ulong)uVar21 >> 0x20) * DAT_0141fc38;
            fVar24 = fVar24 + (float)uVar22 * DAT_0141fc38;
            fVar25 = fVar25 + (float)((ulong)uVar22 >> 0x20) * DAT_0141fc38;
            uVar22 = *(undefined8 *)(local_520 + lVar12 + 8);
            uVar21 = *(undefined8 *)(local_520 + lVar12);
            *(ulong *)(param_1 + 2) = CONCAT44(fVar25,fVar24);
            *(ulong *)param_1 = CONCAT44(fVar23,fVar27);
            fVar27 = fVar27 + (float)uVar21 * DAT_0141fc30._4_4_;
            fVar23 = fVar23 + (float)((ulong)uVar21 >> 0x20) * DAT_0141fc30._4_4_;
            fVar24 = fVar24 + (float)uVar22 * DAT_0141fc30._4_4_;
            fVar25 = fVar25 + (float)((ulong)uVar22 >> 0x20) * DAT_0141fc30._4_4_;
            uVar22 = *(undefined8 *)(auStack_514 + lVar12);
            uVar21 = *(undefined8 *)(local_520 + lVar12 + 4);
            *(ulong *)(param_1 + 2) = CONCAT44(fVar25,fVar24);
            *(ulong *)param_1 = CONCAT44(fVar23,fVar27);
            fVar27 = fVar27 + (float)uVar21 * (float)DAT_0141fc30;
            fVar23 = fVar23 + (float)((ulong)uVar21 >> 0x20) * (float)DAT_0141fc30;
            fVar24 = fVar24 + (float)uVar22 * (float)DAT_0141fc30;
            fVar25 = fVar25 + (float)((ulong)uVar22 >> 0x20) * (float)DAT_0141fc30;
            uVar22 = *(undefined8 *)(auStack_514 + lVar12 + 4);
            uVar21 = *(undefined8 *)(local_520 + lVar12 + 8);
            *(ulong *)(param_1 + 2) = CONCAT44(fVar25,fVar24);
            *(ulong *)param_1 = CONCAT44(fVar23,fVar27);
            fVar27 = fVar27 + (float)uVar21 * _DAT_0141fc2c;
            fVar23 = fVar23 + (float)((ulong)uVar21 >> 0x20) * _DAT_0141fc2c;
            fVar24 = fVar24 + (float)uVar22 * _DAT_0141fc2c;
            fVar25 = fVar25 + (float)((ulong)uVar22 >> 0x20) * _DAT_0141fc2c;
            uVar22 = *(undefined8 *)(auStack_514 + lVar12 + 8);
            uVar21 = *(undefined8 *)(auStack_514 + lVar12);
            *(ulong *)(param_1 + 2) = CONCAT44(fVar25,fVar24);
            *(ulong *)param_1 = CONCAT44(fVar23,fVar27);
            fVar27 = fVar27 + (float)uVar21 * _DAT_0141fc28;
            fVar23 = fVar23 + (float)((ulong)uVar21 >> 0x20) * _DAT_0141fc28;
            fVar24 = fVar24 + (float)uVar22 * _DAT_0141fc28;
            fVar25 = fVar25 + (float)((ulong)uVar22 >> 0x20) * _DAT_0141fc28;
            uVar22 = *(undefined8 *)(auStack_508 + lVar12);
            uVar21 = *(undefined8 *)(auStack_514 + lVar12 + 4);
            *(ulong *)(param_1 + 2) = CONCAT44(fVar25,fVar24);
            *(ulong *)param_1 = CONCAT44(fVar23,fVar27);
            fVar27 = fVar27 + (float)uVar21 * DAT_0141fc20._4_4_;
            fVar23 = fVar23 + (float)((ulong)uVar21 >> 0x20) * DAT_0141fc20._4_4_;
            fVar24 = fVar24 + (float)uVar22 * DAT_0141fc20._4_4_;
            fVar25 = fVar25 + (float)((ulong)uVar22 >> 0x20) * DAT_0141fc20._4_4_;
            uVar22 = *(undefined8 *)(auStack_508 + lVar12 + 4);
            uVar21 = *(undefined8 *)(auStack_514 + lVar12 + 8);
            *(ulong *)(param_1 + 2) = CONCAT44(fVar25,fVar24);
            *(ulong *)param_1 = CONCAT44(fVar23,fVar27);
            fVar20 = (float)uVar21 * (float)DAT_0141fc20;
            fVar26 = (float)((ulong)uVar21 >> 0x20) * (float)DAT_0141fc20;
            *(ulong *)(param_1 + 2) =
                 CONCAT44(fVar25 + (float)((ulong)uVar22 >> 0x20) * (float)DAT_0141fc20,
                          fVar24 + (float)uVar22 * (float)DAT_0141fc20);
            *(ulong *)param_1 = CONCAT44(fVar23 + fVar26,fVar27 + fVar20);
            param_1 = param_1 + 4;
          } while (uVar16 != 0);
          if (uVar18 == uVar17) {
            return;
          }
        }
        lVar12 = uVar17 - uVar18;
        param_3 = ((iVar7 + param_4 + (int)uVar18) - param_5) - param_3;
        do {
          param_3 = param_3 + 1;
          lVar9 = (long)param_3 * 4;
          lVar12 = lVar12 + -1;
          fVar20 = *(float *)(auStack_524 + lVar9);
          fVar19 = *pfVar10 + DAT_0141fc3c * *(float *)(auStack_524 + lVar9 + -4);
          *pfVar10 = fVar19;
          fVar19 = fVar19 + DAT_0141fc38 * fVar20;
          fVar20 = *(float *)(local_520 + lVar9);
          fVar26 = *(float *)(local_520 + lVar9 + 4);
          *pfVar10 = fVar19;
          fVar19 = fVar19 + DAT_0141fc30._4_4_ * fVar20;
          *pfVar10 = fVar19;
          fVar19 = fVar19 + (float)DAT_0141fc30 * fVar26;
          fVar20 = *(float *)(local_520 + lVar9 + 8);
          fVar26 = *(float *)(auStack_514 + lVar9);
          *pfVar10 = fVar19;
          fVar19 = fVar19 + _DAT_0141fc2c * fVar20;
          *pfVar10 = fVar19;
          fVar19 = fVar19 + _DAT_0141fc28 * fVar26;
          fVar20 = *(float *)(auStack_514 + lVar9 + 4);
          fVar26 = *(float *)(auStack_514 + lVar9 + 8);
          *pfVar10 = fVar19;
          fVar19 = fVar19 + DAT_0141fc20._4_4_ * fVar20;
          *pfVar10 = fVar19;
          *pfVar10 = fVar19 + (float)DAT_0141fc20 * fVar26;
          pfVar10 = pfVar10 + 1;
        } while (lVar12 != 0);
        return;
      }
      uVar17 = -(ulong)(param_4 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_4 << 2;
      local_520 = (undefined1  [8])0x0;
      _local_528 = 0;
      __memcpy_chk(&fStack_518,param_2,uVar17,0x260);
      uVar1 = param_5 + ((param_3 - iVar7) - (iVar15 + 1)) * 2;
      iVar15 = param_4 - uVar1;
      uVar18 = (ulong)(int)uVar1;
      pfVar10 = afStack_2b4 + iVar15;
      *(undefined8 *)(local_520 + uVar17 + 8) = 0;
      *(undefined8 *)(auStack_514 + uVar17 + 4) = 0;
      *(undefined4 *)(auStack_508 + uVar17) = 0;
      memset(pfVar10,0,-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
      fVar4 = DAT_0141fc3c;
      fVar25 = DAT_0141fc38;
      fVar24 = DAT_0141fc30._4_4_;
      fVar23 = (float)DAT_0141fc30;
      fVar27 = _DAT_0141fc2c;
      fVar26 = _DAT_0141fc28;
      fVar20 = DAT_0141fc20._4_4_;
      fVar19 = (float)DAT_0141fc20;
      if (0 < (int)uVar1) {
        if (uVar1 < 4) {
          uVar17 = 0;
        }
        else {
          uVar17 = 0;
          iVar6 = param_4 * 3 + iVar7 * 2 + param_3 * -2 + param_5 * -3 + 3;
          if ((iVar6 <= iVar6 + (int)(uVar18 - 1)) && (uVar18 - 1 >> 0x20 == 0)) {
            uVar17 = uVar18 & 0xfffffffffffffffc;
            pfVar10 = pfVar10 + uVar17;
            pfVar13 = afStack_2b4 + iVar15;
            uVar16 = uVar17;
            do {
              lVar12 = (long)iVar6 * 4;
              uVar16 = uVar16 - 4;
              iVar6 = iVar6 + 4;
              uVar21 = *(undefined8 *)(auStack_524 + lVar12 + -4);
              uVar22 = *(undefined8 *)(auStack_524 + lVar12);
              uVar28 = *(undefined8 *)(local_520 + lVar12);
              uVar29 = *(undefined8 *)(local_520 + lVar12 + 4);
              uVar30 = *(undefined8 *)(local_520 + lVar12 + 8);
              uVar31 = *(undefined8 *)(auStack_514 + lVar12);
              uVar32 = *(undefined8 *)(auStack_514 + lVar12 + 4);
              uVar33 = *(undefined8 *)(auStack_514 + lVar12 + 8);
              *(ulong *)(pfVar13 + 2) =
                   CONCAT44((float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20) +
                            fVar4 * (float)((ulong)*(undefined8 *)(local_520 + lVar12) >> 0x20) +
                            fVar25 * (float)((ulong)*(undefined8 *)(local_520 + lVar12 + 4) >> 0x20)
                            + fVar24 * (float)((ulong)*(undefined8 *)(local_520 + lVar12 + 8) >>
                                              0x20) +
                            fVar23 * (float)((ulong)*(undefined8 *)(auStack_514 + lVar12) >> 0x20) +
                            fVar27 * (float)((ulong)*(undefined8 *)(auStack_514 + lVar12 + 4) >>
                                            0x20) +
                            fVar26 * (float)((ulong)*(undefined8 *)(auStack_514 + lVar12 + 8) >>
                                            0x20) +
                            fVar20 * (float)((ulong)*(undefined8 *)(auStack_508 + lVar12) >> 0x20) +
                            fVar19 * (float)((ulong)*(undefined8 *)(auStack_508 + lVar12 + 4) >>
                                            0x20),
                            (float)*(undefined8 *)(pfVar13 + 2) +
                            fVar4 * (float)*(undefined8 *)(local_520 + lVar12) +
                            fVar25 * (float)*(undefined8 *)(local_520 + lVar12 + 4) +
                            fVar24 * (float)*(undefined8 *)(local_520 + lVar12 + 8) +
                            fVar23 * (float)*(undefined8 *)(auStack_514 + lVar12) +
                            fVar27 * (float)*(undefined8 *)(auStack_514 + lVar12 + 4) +
                            fVar26 * (float)*(undefined8 *)(auStack_514 + lVar12 + 8) +
                            fVar20 * (float)*(undefined8 *)(auStack_508 + lVar12) +
                            fVar19 * (float)*(undefined8 *)(auStack_508 + lVar12 + 4));
              *(ulong *)pfVar13 =
                   CONCAT44((float)((ulong)*(undefined8 *)pfVar13 >> 0x20) +
                            fVar4 * (float)((ulong)uVar21 >> 0x20) +
                            fVar25 * (float)((ulong)uVar22 >> 0x20) +
                            fVar24 * (float)((ulong)uVar28 >> 0x20) +
                            fVar23 * (float)((ulong)uVar29 >> 0x20) +
                            fVar27 * (float)((ulong)uVar30 >> 0x20) +
                            fVar26 * (float)((ulong)uVar31 >> 0x20) +
                            fVar20 * (float)((ulong)uVar32 >> 0x20) +
                            fVar19 * (float)((ulong)uVar33 >> 0x20),
                            (float)*(undefined8 *)pfVar13 + fVar4 * (float)uVar21 +
                            fVar25 * (float)uVar22 + fVar24 * (float)uVar28 + fVar23 * (float)uVar29
                            + fVar27 * (float)uVar30 + fVar26 * (float)uVar31 +
                            fVar20 * (float)uVar32 + fVar19 * (float)uVar33);
              pfVar13 = pfVar13 + 4;
            } while (uVar16 != 0);
            if (uVar17 == uVar18) goto LAB_01263580;
          }
        }
        iVar7 = param_4 * 3 + iVar7 * 2 + (int)uVar17 + param_3 * -2 + param_5 * -3 + 3;
        do {
          lVar12 = (long)iVar7 * 4;
          uVar17 = uVar17 + 1;
          iVar7 = iVar7 + 1;
          *pfVar10 = *pfVar10 + fVar4 * *(float *)(auStack_524 + lVar12 + -4) +
                     fVar25 * *(float *)(auStack_524 + lVar12) +
                     fVar24 * *(float *)(local_520 + lVar12) +
                     fVar23 * *(float *)(local_520 + lVar12 + 4) +
                     fVar27 * *(float *)(local_520 + lVar12 + 8) +
                     fVar26 * *(float *)(auStack_514 + lVar12) +
                     fVar20 * *(float *)(auStack_514 + lVar12 + 4) +
                     fVar19 * *(float *)(auStack_514 + lVar12 + 8);
          pfVar10 = pfVar10 + 1;
        } while ((long)uVar17 < (long)uVar18);
      }
LAB_01263580:
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 + 1;
      }
      uVar3 = (int)uVar1 >> 1;
      lVar9 = (long)((ulong)uVar1 << 0x20) >> 0x21;
      lVar5 = (long)(int)param_4 * 4 + -0x2b4;
      uVar17 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
      memcpy(param_1,(void *)((long)afStack_2b4 + (lVar5 - uVar17) + 0x2b4),
             -(ulong)(uVar3 - 5 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar3 - 5) << 2);
      lVar8 = lVar9 + -4;
      iVar7 = uVar3 + iVar15;
      lVar9 = lVar9 + -5;
      fVar19 = afStack_2b4[iVar15 + (int)lVar8];
      fVar26 = afStack_2b4[iVar15 + (int)lVar9];
      fVar20 = afStack_2b4[iVar7 + -3];
      lVar12 = lVar8 + (int)(param_4 - uVar3);
      uVar22 = *(undefined8 *)((long)auStack_2ac + lVar12 * 4);
      uVar21 = *(undefined8 *)(afStack_2b4 + lVar12);
      fVar27 = afStack_2b4[lVar9 + (int)(param_4 - uVar3)];
      *(ulong *)(param_1 + lVar8 + 2) =
           CONCAT44(afStack_2b4[iVar7 + -1] * 0.8 + (float)((ulong)uVar22 >> 0x20) * 0.19999999,
                    afStack_2b4[iVar7 + -2] * 0.6 + (float)uVar22 * 0.39999998);
      *(ulong *)(param_1 + lVar8) =
           CONCAT44(fVar20 * 0.4 + (float)((ulong)uVar21 >> 0x20) * 0.6,
                    fVar19 * 0.2 + (float)uVar21 * 0.8);
      param_1[lVar9] = fVar27 + fVar26 * 0.0;
      memcpy((void *)((long)param_1 + uVar17),
             (void *)((long)afStack_2b4 + uVar17 + uVar18 * -4 + lVar5 + 0x2b4),
             -(ulong)(param_5 - uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)(param_5 - uVar3) << 2)
      ;
      return;
    }
    lVar12 = param_2 + (long)(int)param_4 * 4;
    uVar1 = param_5 + (param_3 - (iVar15 + 1)) * 2;
    uVar3 = uVar1;
    if ((int)uVar1 < 0) {
      uVar3 = uVar1 + 1;
    }
    uVar2 = (int)uVar3 >> 1;
    lVar9 = (long)((ulong)uVar3 << 0x20) >> 0x21;
    uVar17 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
    memcpy(param_1,(void *)(lVar12 - uVar17),
           -(ulong)(uVar2 - 5 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar2 - 5) << 2);
    lVar8 = lVar9 + -5;
    lVar5 = (long)(int)(param_4 - uVar1);
    lVar14 = (long)(int)(param_4 - uVar2);
    lVar11 = lVar9 + -4;
    param_1[lVar8] =
         *(float *)(param_2 + (lVar8 + lVar14) * 4) +
         *(float *)(param_2 + (lVar8 + lVar5) * 4) * 0.0;
    lVar8 = lVar9 + -3;
    param_1[lVar11] =
         *(float *)(param_2 + (lVar11 + lVar5) * 4) * 0.2 +
         *(float *)(param_2 + (lVar11 + lVar14) * 4) * 0.8;
    lVar11 = lVar9 + -2;
    param_1[lVar8] =
         *(float *)(param_2 + (lVar8 + lVar5) * 4) * 0.4 +
         *(float *)(param_2 + (lVar8 + lVar14) * 4) * 0.6;
    lVar9 = lVar9 + -1;
    param_1[lVar11] =
         *(float *)(param_2 + (lVar11 + lVar5) * 4) * 0.6 +
         *(float *)(param_2 + (lVar11 + lVar14) * 4) * 0.39999998;
    __src = (void *)(lVar12 + (long)(int)uVar1 * -4 + uVar17);
    __n = -(ulong)(param_5 - uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)(param_5 - uVar2) << 2;
    param_1[lVar9] =
         *(float *)(param_2 + (lVar9 + lVar5) * 4) * 0.8 +
         *(float *)(param_2 + (lVar9 + lVar14) * 4) * 0.19999999;
    param_1 = (float *)((long)param_1 + uVar17);
  }
  else {
    __n = -(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2;
    __src = (void *)(param_2 + (long)(int)param_4 * 4 + (long)(int)(param_5 + param_3) * -4);
  }
  memcpy(param_1,__src,__n);
  return;
}

