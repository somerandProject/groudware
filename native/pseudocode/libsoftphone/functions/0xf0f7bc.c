// rea decompile_all
// name: FUN_00f0f7bc
// address: 0xf0f7bc
// body: available
// range: 0xf0f7bc-0xf108bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0f7bc(long param_1,long param_2,long param_3,long param_4)

{
  bool bVar1;
  char *pcVar2;
  undefined1 (*pauVar3) [12];
  uint uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined1 auVar11 [12];
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  float *pfVar17;
  undefined1 (*pauVar18) [12];
  float *pfVar19;
  undefined4 *puVar20;
  float *pfVar21;
  ulong uVar22;
  uint uVar23;
  long lVar24;
  uint uVar25;
  ulong uVar26;
  int iVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int iVar36;
  double dVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  int iVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  undefined1 auVar46 [16];
  float fVar47;
  float fVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  uint *local_5a0;
  undefined1 auStack_528 [100];
  float local_4c4 [25];
  undefined1 auStack_460 [960];
  
  fVar47 = (float)*(int *)(param_1 + 0x127c) * 0.0078125;
  iVar42 = *(int *)(param_1 + 0x11f8);
  *(float *)(param_2 + 0x2b8) =
       (float)(*(int *)(param_1 + 0x126c) + *(int *)(param_1 + 0x1268)) * 0.5 * 3.0517578e-05;
  pcVar2 = (char *)(param_1 + 0x12ad);
  dVar37 = exp((double)((fVar47 + -20.0) * -0.25));
  fVar33 = (float)(1.0 / (dVar37 + 1.0));
  *(float *)(param_2 + 700) = fVar33;
  if (*(int *)(param_1 + 0x1244) == 0) {
    fVar45 = (float)*(int *)(param_1 + 0x11b4) * -0.00390625 + 1.0;
    fVar47 = fVar47 + fVar45 * fVar45 * fVar33 * -2.0 * (*(float *)(param_2 + 0x2b8) * 0.5 + 0.5);
    if (*pcVar2 == '\x02') goto LAB_00f0f884;
LAB_00f10474:
    iVar36 = *(int *)(param_1 + 0x127c);
    fVar33 = *(float *)(param_2 + 0x2b8);
    iVar27 = *(short *)(param_1 + 0x11e4) * 5;
    iVar7 = iVar27;
    if (iVar27 < 0) {
      iVar7 = iVar27 + 1;
    }
    fVar45 = 0.0;
    if (1 < iVar27) {
      iVar8 = *(int *)(param_1 + 0x11e0);
      iVar27 = 0;
      uVar22 = (long)iVar8 << 1;
      fVar45 = 0.0;
      fVar48 = 0.0;
      do {
        dVar37 = (double)FUN_00f0d8fc(param_3,uVar22 & 0xffffffff);
        dVar37 = log10((double)((float)(int)uVar22 + (float)dVar37));
        if (iVar27 != 0) {
          fVar45 = fVar45 + ABS((float)(dVar37 * 3.32192809488736) - fVar48);
        }
        iVar27 = iVar27 + 1;
        param_3 = param_3 + (long)iVar8 * 8;
        fVar48 = (float)(dVar37 * 3.32192809488736);
      } while (iVar7 >> 1 != iVar27);
    }
    fVar47 = fVar47 + (1.0 - fVar33) * ((float)iVar36 * -0.4 * 0.0078125 + 6.0);
    if (fVar45 <= (float)((iVar7 >> 1) + -1) * 0.6) {
      *(undefined1 *)(param_1 + 0x12ae) = 1;
      uVar23 = *(uint *)(param_1 + 0x11e4);
      goto joined_r0x00f10590;
    }
    *(undefined1 *)(param_1 + 0x12ae) = 0;
    uVar23 = *(uint *)(param_1 + 0x11e4);
    if (0 < (int)uVar23) goto LAB_00f0f8b4;
LAB_00f10594:
    uVar12 = (ulong)uVar23;
    bVar1 = false;
  }
  else {
    if (*pcVar2 != '\x02') goto LAB_00f10474;
LAB_00f0f884:
    *(undefined1 *)(param_1 + 0x12ae) = 0;
    fVar47 = fVar47 + *(float *)(param_1 + 0x2764) + *(float *)(param_1 + 0x2764);
    uVar23 = *(uint *)(param_1 + 0x11e4);
joined_r0x00f10590:
    if ((int)uVar23 < 1) goto LAB_00f10594;
LAB_00f0f8b4:
    lVar15 = param_2 + 0xf4;
    fVar33 = *(float *)(param_2 + 0x2c0) * 0.001;
    fVar45 = (float)*(int *)(param_1 + 0x1240) * 1.5258789e-05 + *(float *)(param_2 + 700) * 0.01;
    uVar22 = 0;
    lVar28 = 0;
    param_4 = param_4 + (long)iVar42 * -4;
    fVar48 = 1.0 - fVar45 * fVar45;
    do {
      local_5a0 = (uint *)(param_1 + 0x11e4);
      iVar7 = *(int *)(param_1 + 0x11e0);
      iVar42 = *(int *)(param_1 + 0x11fc) + iVar7 * -3;
      if (iVar42 < 0) {
        iVar42 = iVar42 + 1;
      }
      uVar25 = iVar42 >> 1;
      uVar26 = uVar22 & 0x1fffffff;
      FUN_00f0b610(auStack_460,param_4,1,(ulong)uVar25);
      uVar12 = -(ulong)(uVar25 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar25 << 2;
      memcpy(auStack_460 + uVar12,(void *)(param_4 + uVar12),(long)iVar7 * 0xc);
      uVar23 = uVar25 + iVar7 * 3;
      uVar12 = -(ulong)(uVar23 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar23 << 2;
      FUN_00f0b610(auStack_460 + uVar12,param_4 + uVar12,2,uVar25);
      iVar42 = *(int *)(param_1 + 0x11ec);
      if (*(int *)(param_1 + 0x1240) < 1) {
        FUN_00f0b6cc(local_4c4,auStack_460,*(undefined4 *)(param_1 + 0x11fc),
                     *(int *)(param_1 + 0x121c) + 1);
      }
      else {
        FUN_00f108bc(fVar45,local_4c4,auStack_460);
      }
      lVar24 = uVar26 * 0x20;
      local_4c4[0] = local_4c4[0] + local_4c4[0] * 3e-05 + 1.0;
      fVar34 = (float)FUN_00f0de10(auStack_528,local_4c4,*(undefined4 *)(param_1 + 0x121c));
      pfVar21 = (float *)(param_2 + (ulong)(uint)((int)lVar28 * 0x18) * 4 + 0xf4);
      FUN_00f0b864(pfVar21,auStack_528,*(undefined4 *)(param_1 + 0x121c));
      fVar35 = SQRT(fVar34);
      if (NAN(fVar35)) {
        fVar35 = sqrtf(fVar34);
      }
      *(float *)(param_2 + lVar28 * 4) = fVar35;
      iVar7 = *(int *)(param_1 + 0x121c);
      lVar31 = param_2 + lVar24;
      if (0 < *(int *)(param_1 + 0x1240)) {
        fVar34 = fVar45 * pfVar21[iVar7 + -1];
        if (1 < iVar7) {
          lVar13 = (long)(iVar7 + -2) + 0x3d;
          do {
            lVar29 = lVar13 * 4;
            lVar16 = lVar13 + -0x3d;
            lVar13 = lVar13 + -1;
            fVar34 = fVar45 * (*(float *)(lVar31 + lVar29) - fVar34);
          } while (0 < lVar16);
        }
        *(float *)(param_2 + lVar28 * 4) = fVar35 * (1.0 / (fVar34 + 1.0));
      }
      lVar13 = lVar15 + lVar24;
      param_4 = param_4 + (long)iVar42 * 4;
      FUN_00f0b818(0.94 / (fVar33 * fVar33 + 1.0),pfVar21);
      uVar23 = *(uint *)(param_1 + 0x121c);
      lVar29 = (long)(int)uVar23;
      uVar12 = (ulong)uVar23;
      if (*(int *)(param_1 + 0x1240) < 1) {
        if (0 < (int)uVar23) {
          uVar26 = 0;
          iVar42 = 0;
          fVar34 = -1.0;
          do {
            fVar35 = ABS(*(float *)(lVar13 + uVar26 * 4));
            iVar7 = (int)uVar26;
            if (fVar35 <= fVar34) {
              fVar35 = fVar34;
              iVar7 = iVar42;
            }
            iVar42 = iVar7;
            fVar34 = fVar35;
            uVar26 = uVar26 + 1;
          } while (uVar12 != uVar26);
          if (3.999 < fVar34) {
            FUN_00f0b818(((fVar34 + -3.999) * -0.8) / (fVar34 * (float)(iVar42 + 1)) + 0.99,pfVar21,
                         uVar12);
            uVar26 = 0;
            fVar34 = -1.0;
            do {
              fVar35 = ABS(*(float *)(lVar13 + uVar26 * 4));
              iVar7 = (int)uVar26;
              if (fVar35 <= fVar34) {
                fVar35 = fVar34;
                iVar7 = iVar42;
              }
              iVar42 = iVar7;
              fVar34 = fVar35;
              uVar26 = uVar26 + 1;
            } while (uVar12 != uVar26);
            if (3.999 < fVar34) {
              FUN_00f0b818(((fVar34 + -3.999) * -0.90000004) / (fVar34 * (float)(iVar42 + 1)) + 0.99
                           ,pfVar21,uVar12);
              uVar26 = 0;
              fVar34 = -1.0;
              do {
                fVar35 = ABS(*(float *)(lVar13 + uVar26 * 4));
                iVar7 = (int)uVar26;
                if (fVar35 <= fVar34) {
                  fVar35 = fVar34;
                  iVar7 = iVar42;
                }
                iVar42 = iVar7;
                fVar34 = fVar35;
                uVar26 = uVar26 + 1;
              } while (uVar12 != uVar26);
              if (3.999 < fVar34) {
                FUN_00f0b818(0.99 - (fVar34 + -3.999) / (fVar34 * (float)(iVar42 + 1)),pfVar21,
                             uVar12);
                uVar26 = 0;
                fVar34 = -1.0;
                do {
                  fVar35 = ABS(*(float *)(lVar13 + uVar26 * 4));
                  iVar7 = (int)uVar26;
                  if (fVar35 <= fVar34) {
                    fVar35 = fVar34;
                    iVar7 = iVar42;
                  }
                  iVar42 = iVar7;
                  fVar34 = fVar35;
                  uVar26 = uVar26 + 1;
                } while (uVar12 != uVar26);
                if (3.999 < fVar34) {
                  FUN_00f0b818(((fVar34 + -3.999) * -1.1) / (fVar34 * (float)(iVar42 + 1)) + 0.99,
                               pfVar21,uVar23);
                  uVar26 = 0;
                  fVar34 = -1.0;
                  do {
                    fVar35 = ABS(*(float *)(lVar13 + uVar26 * 4));
                    iVar7 = (int)uVar26;
                    if (fVar35 <= fVar34) {
                      fVar35 = fVar34;
                      iVar7 = iVar42;
                    }
                    iVar42 = iVar7;
                    fVar34 = fVar35;
                    uVar26 = uVar26 + 1;
                  } while (uVar12 != uVar26);
                  if (3.999 < fVar34) {
                    FUN_00f0b818(((fVar34 + -3.999) * -1.2) / (fVar34 * (float)(iVar42 + 1)) + 0.99,
                                 pfVar21,uVar12);
                    uVar26 = 0;
                    fVar34 = -1.0;
                    do {
                      fVar35 = ABS(*(float *)(lVar13 + uVar26 * 4));
                      iVar7 = (int)uVar26;
                      if (fVar35 <= fVar34) {
                        fVar35 = fVar34;
                        iVar7 = iVar42;
                      }
                      iVar42 = iVar7;
                      fVar34 = fVar35;
                      uVar26 = uVar26 + 1;
                    } while (uVar12 != uVar26);
                    if (3.999 < fVar34) {
                      FUN_00f0b818(((fVar34 + -3.999) * -1.3) / (fVar34 * (float)(iVar42 + 1)) +
                                   0.99,pfVar21,uVar12);
                      uVar26 = 0;
                      fVar34 = -1.0;
                      do {
                        fVar35 = ABS(*(float *)(lVar13 + uVar26 * 4));
                        iVar7 = (int)uVar26;
                        if (fVar35 <= fVar34) {
                          fVar35 = fVar34;
                          iVar7 = iVar42;
                        }
                        iVar42 = iVar7;
                        fVar34 = fVar35;
                        uVar26 = uVar26 + 1;
                      } while (uVar12 != uVar26);
                      if (3.999 < fVar34) {
                        FUN_00f0b818(((fVar34 + -3.999) * -1.4000001) /
                                     (fVar34 * (float)(iVar42 + 1)) + 0.99,pfVar21,uVar12);
                        uVar26 = 0;
                        fVar34 = -1.0;
                        do {
                          fVar35 = ABS(*(float *)(lVar13 + uVar26 * 4));
                          iVar7 = (int)uVar26;
                          if (fVar35 <= fVar34) {
                            fVar35 = fVar34;
                            iVar7 = iVar42;
                          }
                          iVar42 = iVar7;
                          fVar34 = fVar35;
                          uVar26 = uVar26 + 1;
                        } while (uVar12 != uVar26);
                        if (3.999 < fVar34) {
                          FUN_00f0b818(((fVar34 + -3.999) * -1.5) / (fVar34 * (float)(iVar42 + 1)) +
                                       0.99,pfVar21,uVar12);
                          uVar26 = 0;
                          fVar34 = -1.0;
                          do {
                            fVar35 = ABS(*(float *)(lVar13 + uVar26 * 4));
                            iVar7 = (int)uVar26;
                            if (fVar35 <= fVar34) {
                              fVar35 = fVar34;
                              iVar7 = iVar42;
                            }
                            iVar42 = iVar7;
                            fVar34 = fVar35;
                            uVar26 = uVar26 + 1;
                          } while (uVar12 != uVar26);
                          if (3.999 < fVar34) {
                            FUN_00f0b818(((fVar34 + -3.999) * -1.6) / (fVar34 * (float)(iVar42 + 1))
                                         + 0.99,pfVar21,uVar12);
                            uVar26 = 0;
                            fVar34 = -1.0;
                            do {
                              fVar35 = ABS(*(float *)(lVar13 + uVar26 * 4));
                              iVar7 = (int)uVar26;
                              if (fVar35 <= fVar34) {
                                fVar35 = fVar34;
                                iVar7 = iVar42;
                              }
                              iVar42 = iVar7;
                              fVar34 = fVar35;
                              uVar26 = uVar26 + 1;
                            } while (uVar12 != uVar26);
                            if (3.999 < fVar34) {
                              FUN_00f0b818(((fVar34 + -3.999) * -1.7) /
                                           (fVar34 * (float)(iVar42 + 1)) + 0.99,pfVar21,uVar12);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        if (1 < (int)uVar23) {
          fVar34 = pfVar21[lVar29 + -1];
          do {
            lVar16 = lVar31 + lVar29 * 4;
            lVar29 = lVar29 + -1;
            fVar34 = *(float *)(lVar16 + 0xec) - fVar45 * fVar34;
            *(float *)(lVar16 + 0xec) = fVar34;
          } while (1 < lVar29);
        }
        if (0 < (int)uVar23) {
          pauVar3 = (undefined1 (*) [12])(param_2 + 0x108 + lVar24);
          fVar34 = fVar48 / (fVar45 * *pfVar21 + 1.0);
          *pfVar21 = fVar34 * *pfVar21;
          if (uVar23 != 1) {
            if (uVar12 - 1 < 8) {
              lVar29 = 1;
            }
            else {
              uVar25 = uVar23 - 1 & 7;
              lVar16 = (uVar12 - 1) - (ulong)uVar25;
              lVar29 = lVar16 + 1;
              pauVar18 = pauVar3;
              do {
                uVar10 = *(undefined8 *)(pauVar18[-2] + 8);
                lVar16 = lVar16 + -8;
                auVar46._0_8_ =
                     CONCAT44(fVar34 * *(float *)(*pauVar18 + 4),fVar34 * *(float *)*pauVar18);
                auVar46._8_4_ = fVar34 * *(float *)(*pauVar18 + 8);
                auVar46._12_4_ = fVar34 * *(float *)pauVar18[1];
                *(ulong *)(pauVar18[-1] + 4) =
                     CONCAT44(fVar34 * (float)((ulong)*(undefined8 *)(pauVar18[-1] + 4) >> 0x20),
                              fVar34 * (float)*(undefined8 *)(pauVar18[-1] + 4));
                *(ulong *)(pauVar18[-2] + 8) =
                     CONCAT44(fVar34 * (float)((ulong)uVar10 >> 0x20),fVar34 * (float)uVar10);
                *(long *)(*pauVar18 + 8) = auVar46._8_8_;
                *(undefined8 *)*pauVar18 = auVar46._0_8_;
                pauVar18 = (undefined1 (*) [12])(pauVar18[2] + 8);
              } while (lVar16 != 0);
              if (uVar25 == 0) goto LAB_00f0ffc0;
            }
            lVar16 = uVar12 - lVar29;
            pfVar17 = (float *)(lVar15 + (lVar29 + uVar26 * 8) * 4);
            do {
              lVar16 = lVar16 + -1;
              *pfVar17 = fVar34 * *pfVar17;
              pfVar17 = pfVar17 + 1;
            } while (lVar16 != 0);
          }
LAB_00f0ffc0:
          uVar30 = uVar12 - 1;
          pfVar17 = (float *)(param_2 + 0x104 + lVar24);
          if ((int)uVar23 < 2) {
            uVar4 = uVar23 - 1 & 7;
            lVar31 = uVar30 - uVar4;
            uVar25 = 0;
            iVar42 = 0;
            uVar32 = uVar12 & 0xfffffff8;
            lVar24 = lVar15 + uVar26 * 0x20;
            do {
              uVar26 = 0;
              fVar35 = -1.0;
              do {
                fVar38 = ABS(*(float *)(lVar13 + uVar26 * 4));
                iVar7 = (int)uVar26;
                if (fVar38 <= fVar35) {
                  fVar38 = fVar35;
                  iVar7 = iVar42;
                }
                iVar42 = iVar7;
                fVar35 = fVar38;
                uVar26 = uVar26 + 1;
              } while (uVar12 != uVar26);
              if (fVar35 <= 3.999) break;
              fVar34 = 1.0 / fVar34;
              if (uVar23 < 8) {
                uVar26 = 0;
LAB_00f102d4:
                lVar29 = uVar12 - uVar26;
                pfVar19 = (float *)(lVar24 + uVar26 * 4);
                do {
                  lVar29 = lVar29 + -1;
                  *pfVar19 = fVar34 * *pfVar19;
                  pfVar19 = pfVar19 + 1;
                } while (lVar29 != 0);
              }
              else {
                uVar26 = uVar32;
                pfVar19 = pfVar17;
                do {
                  uVar26 = uVar26 - 8;
                  auVar49._0_8_ = CONCAT44(fVar34 * pfVar19[1],fVar34 * *pfVar19);
                  auVar49._8_4_ = fVar34 * pfVar19[2];
                  auVar49._12_4_ = fVar34 * pfVar19[3];
                  pfVar19[-2] = fVar34 * pfVar19[-2];
                  pfVar19[-1] = fVar34 * pfVar19[-1];
                  pfVar19[-4] = fVar34 * pfVar19[-4];
                  pfVar19[-3] = fVar34 * pfVar19[-3];
                  *(long *)(pfVar19 + 2) = auVar49._8_8_;
                  *(undefined8 *)pfVar19 = auVar49._0_8_;
                  pfVar19 = pfVar19 + 8;
                } while (uVar26 != 0);
                uVar26 = uVar32;
                if (uVar32 != uVar12) goto LAB_00f102d4;
              }
              FUN_00f0b818(0.99 - (((float)(int)uVar25 * 0.1 + 0.8) * (fVar35 + -3.999)) /
                                  (fVar35 * (float)(iVar42 + 1)),pfVar21,uVar12);
              fVar34 = fVar48 / (fVar45 * *pfVar21 + 1.0);
              *pfVar21 = fVar34 * *pfVar21;
              if (uVar23 != 1) {
                if (uVar30 < 8) {
                  lVar29 = 1;
                }
                else {
                  lVar29 = lVar31;
                  pauVar18 = pauVar3;
                  do {
                    uVar10 = *(undefined8 *)(pauVar18[-2] + 8);
                    lVar29 = lVar29 + -8;
                    auVar50._0_8_ =
                         CONCAT44(fVar34 * *(float *)(*pauVar18 + 4),fVar34 * *(float *)*pauVar18);
                    auVar50._8_4_ = fVar34 * *(float *)(*pauVar18 + 8);
                    auVar50._12_4_ = fVar34 * *(float *)pauVar18[1];
                    *(ulong *)(pauVar18[-1] + 4) =
                         CONCAT44(fVar34 * (float)((ulong)*(undefined8 *)(pauVar18[-1] + 4) >> 0x20)
                                  ,fVar34 * (float)*(undefined8 *)(pauVar18[-1] + 4));
                    *(ulong *)(pauVar18[-2] + 8) =
                         CONCAT44(fVar34 * (float)((ulong)uVar10 >> 0x20),fVar34 * (float)uVar10);
                    *(long *)(*pauVar18 + 8) = auVar50._8_8_;
                    *(undefined8 *)*pauVar18 = auVar50._0_8_;
                    pauVar18 = (undefined1 (*) [12])(pauVar18[2] + 8);
                  } while (lVar29 != 0);
                  lVar29 = lVar31 + 1;
                  if (uVar4 == 0) goto LAB_00f103a4;
                }
                lVar16 = uVar12 - lVar29;
                pfVar19 = (float *)(lVar24 + lVar29 * 4);
                do {
                  lVar16 = lVar16 + -1;
                  *pfVar19 = fVar34 * *pfVar19;
                  pfVar19 = pfVar19 + 1;
                } while (lVar16 != 0);
              }
LAB_00f103a4:
              uVar25 = uVar25 + 1;
            } while (uVar25 < 10);
          }
          else {
            uVar4 = uVar23 - 1 & 7;
            uVar5 = uVar23 - 1 & 7;
            lVar29 = uVar30 - uVar4;
            uVar25 = 0;
            iVar42 = 0;
            uVar32 = uVar12 & 0xfffffff8;
            lVar24 = lVar15 + uVar26 * 0x20;
            do {
              uVar26 = 0;
              fVar35 = -1.0;
              do {
                fVar38 = ABS(*(float *)(lVar13 + uVar26 * 4));
                iVar7 = (int)uVar26;
                if (fVar38 <= fVar35) {
                  fVar38 = fVar35;
                  iVar7 = iVar42;
                }
                iVar42 = iVar7;
                fVar35 = fVar38;
                uVar26 = uVar26 + 1;
              } while (uVar12 != uVar26);
              if (fVar35 <= 3.999) break;
              fVar38 = *pfVar21;
              if (uVar30 < 8) {
                lVar16 = 1;
LAB_00f100bc:
                lVar14 = uVar12 - lVar16;
                pfVar19 = (float *)(lVar24 + lVar16 * 4);
                do {
                  fVar41 = *pfVar19;
                  lVar14 = lVar14 + -1;
                  pfVar19[-1] = fVar38 + fVar45 * fVar41;
                  pfVar19 = pfVar19 + 1;
                  fVar38 = fVar41;
                } while (lVar14 != 0);
              }
              else {
                lVar16 = lVar29;
                pauVar18 = pauVar3;
                fVar41 = fVar38;
                fVar39 = fVar38;
                fVar40 = fVar38;
                do {
                  auVar46 = *(undefined1 (*) [16])(pauVar18[-2] + 8);
                  lVar16 = lVar16 + -8;
                  auVar51._4_4_ = fVar39;
                  auVar51._0_4_ = fVar41;
                  auVar51._8_4_ = fVar40;
                  auVar51._12_4_ = fVar38;
                  auVar49 = NEON_ext(auVar51,auVar46,0xc,1);
                  fVar40 = (float)*(undefined8 *)(*pauVar18 + 8);
                  fVar38 = (float)((ulong)*(undefined8 *)(*pauVar18 + 8) >> 0x20);
                  auVar11 = *pauVar18;
                  fVar41 = (float)*(undefined8 *)*pauVar18;
                  fVar39 = (float)((ulong)*(undefined8 *)*pauVar18 >> 0x20);
                  *(float *)pauVar18[-1] = auVar49._8_4_ + fVar45 * auVar46._8_4_;
                  *(float *)(pauVar18[-1] + 4) = auVar49._12_4_ + fVar45 * auVar46._12_4_;
                  *(float *)(pauVar18[-2] + 4) = auVar49._0_4_ + fVar45 * auVar46._0_4_;
                  *(float *)(pauVar18[-2] + 8) = auVar49._4_4_ + fVar45 * auVar46._4_4_;
                  auVar9._12_4_ = fVar38;
                  auVar9._0_12_ = auVar11;
                  auVar46 = NEON_ext(auVar46,auVar9,0xc,1);
                  *(float *)(*pauVar18 + 4) = auVar46._8_4_ + fVar45 * fVar40;
                  *(float *)(*pauVar18 + 8) = auVar46._12_4_ + fVar45 * fVar38;
                  *(float *)(pauVar18[-1] + 8) = auVar46._0_4_ + fVar45 * fVar41;
                  *(float *)*pauVar18 = auVar46._4_4_ + fVar45 * fVar39;
                  pauVar18 = (undefined1 (*) [12])(pauVar18[2] + 8);
                } while (lVar16 != 0);
                if (uVar4 != 0) {
                  lVar16 = lVar29 + 1;
                  goto LAB_00f100bc;
                }
              }
              fVar34 = 1.0 / fVar34;
              if (uVar23 < 8) {
                uVar26 = 0;
LAB_00f1012c:
                lVar16 = uVar12 - uVar26;
                pfVar19 = (float *)(lVar24 + uVar26 * 4);
                do {
                  lVar16 = lVar16 + -1;
                  *pfVar19 = fVar34 * *pfVar19;
                  pfVar19 = pfVar19 + 1;
                } while (lVar16 != 0);
              }
              else {
                uVar26 = uVar32;
                pfVar19 = pfVar17;
                do {
                  uVar26 = uVar26 - 8;
                  auVar44._0_8_ = CONCAT44(fVar34 * pfVar19[1],fVar34 * *pfVar19);
                  auVar44._8_4_ = fVar34 * pfVar19[2];
                  auVar44._12_4_ = fVar34 * pfVar19[3];
                  pfVar19[-2] = fVar34 * pfVar19[-2];
                  pfVar19[-1] = fVar34 * pfVar19[-1];
                  pfVar19[-4] = fVar34 * pfVar19[-4];
                  pfVar19[-3] = fVar34 * pfVar19[-3];
                  *(long *)(pfVar19 + 2) = auVar44._8_8_;
                  *(undefined8 *)pfVar19 = auVar44._0_8_;
                  pfVar19 = pfVar19 + 8;
                } while (uVar26 != 0);
                uVar26 = uVar32;
                if (uVar32 != uVar12) goto LAB_00f1012c;
              }
              FUN_00f0b818(0.99 - (((float)(int)uVar25 * 0.1 + 0.8) * (fVar35 + -3.999)) /
                                  (fVar35 * (float)(iVar42 + 1)),pfVar21,uVar23);
              fVar34 = pfVar21[(long)(int)uVar23 + -1];
              lVar16 = (long)(int)uVar23;
              do {
                lVar14 = lVar31 + lVar16 * 4;
                lVar16 = lVar16 + -1;
                fVar34 = *(float *)(lVar14 + 0xec) - fVar45 * fVar34;
                *(float *)(lVar14 + 0xec) = fVar34;
              } while (1 < lVar16);
              fVar34 = fVar48 / (fVar45 * *pfVar21 + 1.0);
              *pfVar21 = fVar34 * *pfVar21;
              if (uVar23 != 1) {
                if (uVar30 < 8) {
                  lVar16 = 1;
                }
                else {
                  lVar16 = lVar29;
                  pauVar18 = pauVar3;
                  do {
                    uVar10 = *(undefined8 *)(pauVar18[-2] + 8);
                    lVar16 = lVar16 + -8;
                    auVar43._0_8_ =
                         CONCAT44(fVar34 * *(float *)(*pauVar18 + 4),fVar34 * *(float *)*pauVar18);
                    auVar43._8_4_ = fVar34 * *(float *)(*pauVar18 + 8);
                    auVar43._12_4_ = fVar34 * *(float *)pauVar18[1];
                    *(ulong *)(pauVar18[-1] + 4) =
                         CONCAT44(fVar34 * (float)((ulong)*(undefined8 *)(pauVar18[-1] + 4) >> 0x20)
                                  ,fVar34 * (float)*(undefined8 *)(pauVar18[-1] + 4));
                    *(ulong *)(pauVar18[-2] + 8) =
                         CONCAT44(fVar34 * (float)((ulong)uVar10 >> 0x20),fVar34 * (float)uVar10);
                    *(long *)(*pauVar18 + 8) = auVar43._8_8_;
                    *(undefined8 *)*pauVar18 = auVar43._0_8_;
                    pauVar18 = (undefined1 (*) [12])(pauVar18[2] + 8);
                  } while (lVar16 != 0);
                  lVar16 = (uVar30 - uVar5) + 1;
                  if (uVar5 == 0) goto LAB_00f10228;
                }
                lVar14 = uVar12 - lVar16;
                pfVar19 = (float *)(lVar24 + lVar16 * 4);
                do {
                  lVar14 = lVar14 + -1;
                  *pfVar19 = fVar34 * *pfVar19;
                  pfVar19 = pfVar19 + 1;
                } while (lVar14 != 0);
              }
LAB_00f10228:
              uVar25 = uVar25 + 1;
            } while (uVar25 < 10);
          }
        }
      }
      uVar23 = *local_5a0;
      uVar12 = (ulong)(int)uVar23;
      lVar28 = lVar28 + 1;
      uVar22 = (ulong)((int)uVar22 + 3);
    } while (lVar28 < (long)uVar12);
    dVar37 = exp2((double)(fVar47 * -0.16));
    bVar1 = 0 < (int)uVar23;
    if ((int)uVar23 < 1) {
      bVar1 = false;
    }
    else {
      uVar22 = (ulong)uVar23;
      fVar47 = (float)dVar37;
      if (uVar23 < 8) {
        uVar30 = 0;
      }
      else {
        uVar30 = uVar22 & 0xfffffff8;
        pfVar21 = (float *)(param_2 + 0x10);
        uVar26 = uVar30;
        do {
          uVar26 = uVar26 - 8;
          pfVar21[-2] = pfVar21[-2] * fVar47 + 1.2483306;
          pfVar21[-1] = pfVar21[-1] * fVar47 + 1.2483306;
          pfVar21[-4] = pfVar21[-4] * fVar47 + 1.2483306;
          pfVar21[-3] = pfVar21[-3] * fVar47 + 1.2483306;
          pfVar21[2] = pfVar21[2] * fVar47 + 1.2483306;
          pfVar21[3] = pfVar21[3] * fVar47 + 1.2483306;
          *pfVar21 = *pfVar21 * fVar47 + 1.2483306;
          pfVar21[1] = pfVar21[1] * fVar47 + 1.2483306;
          pfVar21 = pfVar21 + 8;
        } while (uVar26 != 0);
        if (uVar30 == uVar22) goto LAB_00f1062c;
      }
      lVar15 = uVar22 - uVar30;
      pfVar21 = (float *)(param_2 + uVar30 * 4);
      do {
        lVar15 = lVar15 + -1;
        *pfVar21 = *pfVar21 * fVar47 + 1.2483306;
        pfVar21 = pfVar21 + 1;
      } while (lVar15 != 0);
    }
  }
LAB_00f1062c:
  local_5a0 = (uint *)(param_1 + 0x11e4);
  uVar23 = (uint)uVar12;
  fVar33 = -0.25;
  iVar42 = *(int *)(param_1 + 0x11b4);
  cVar6 = *pcVar2;
  fVar47 = (float)iVar42 * 0.00390625 *
           (((float)*(int *)(param_1 + 0x1268) * 3.0517578e-05 + -1.0) * 0.5 + 1.0) * 4.0;
  if (cVar6 == '\x02') {
    if (bVar1) {
      fVar33 = 0.2 / (float)*(int *)(param_1 + 0x11e0);
      if (uVar23 < 4) {
        uVar26 = 0;
      }
      else {
        uVar26 = uVar12 & 0xfffffffc;
        pfVar21 = (float *)(param_2 + 0x284);
        auVar46 = NEON_fmov(0x40400000,4);
        auVar49 = NEON_fmov(0xbf800000,4);
        auVar50 = NEON_fmov(0x3f800000,4);
        uVar22 = uVar26;
        do {
          uVar22 = uVar22 - 4;
          auVar51 = NEON_scvtf(*(undefined1 (*) [16])(pfVar21 + -0x68),4);
          fVar45 = fVar33 + auVar46._0_4_ / auVar51._0_4_;
          fVar48 = fVar33 + auVar46._4_4_ / auVar51._4_4_;
          fVar34 = fVar33 + auVar46._8_4_ / auVar51._8_4_;
          fVar35 = fVar33 + auVar46._12_4_ / auVar51._12_4_;
          *(ulong *)(pfVar21 + -2) = CONCAT44(fVar35 + auVar49._12_4_,fVar34 + auVar49._8_4_);
          *(ulong *)(pfVar21 + -4) = CONCAT44(fVar48 + auVar49._4_4_,fVar45 + auVar49._0_4_);
          pfVar21[2] = (auVar50._8_4_ - fVar34) - fVar47 * fVar34;
          pfVar21[3] = (auVar50._12_4_ - fVar35) - fVar47 * fVar35;
          *pfVar21 = (auVar50._0_4_ - fVar45) - fVar47 * fVar45;
          pfVar21[1] = (auVar50._4_4_ - fVar48) - fVar47 * fVar48;
          pfVar21 = pfVar21 + 4;
        } while (uVar22 != 0);
        if (uVar26 == (uVar12 & 0xffffffff)) goto LAB_00f107c0;
      }
      lVar15 = param_2 + uVar26 * 4;
      lVar28 = (uVar12 & 0xffffffff) - uVar26;
      do {
        lVar28 = lVar28 + -1;
        fVar45 = fVar33 + 3.0 / (float)*(int *)(lVar15 + 0xe4);
        *(float *)(lVar15 + 0x274) = fVar45 + -1.0;
        *(float *)(lVar15 + 0x284) = (1.0 - fVar45) - fVar47 * fVar45;
        lVar15 = lVar15 + 4;
      } while (lVar28 != 0);
    }
LAB_00f107c0:
    fVar33 = (float)iVar42 * -0.2625 * 0.00390625 + -0.25;
  }
  else {
    fVar45 = 1.3 / (float)*(int *)(param_1 + 0x11e0);
    *(float *)(param_2 + 0x284) = (1.0 - fVar45) + fVar47 * fVar45 * -0.6;
    fVar47 = 0.0;
    *(float *)(param_2 + 0x274) = fVar45 + -1.0;
    if ((int)uVar23 < 2) goto LAB_00f10834;
    fVar33 = -0.25;
    *(float *)(param_2 + 0x278) = fVar45 + -1.0;
    *(undefined4 *)(param_2 + 0x288) = *(undefined4 *)(param_2 + 0x284);
    if (uVar23 != 2) {
      lVar15 = (uVar12 & 0xffffffff) - 2;
      puVar20 = (undefined4 *)(param_2 + 0x28c);
      do {
        lVar15 = lVar15 + -1;
        puVar20[-4] = *(undefined4 *)(param_2 + 0x274);
        *puVar20 = *(undefined4 *)(param_2 + 0x284);
        puVar20 = puVar20 + 1;
      } while (lVar15 != 0);
    }
  }
  fVar47 = 0.0;
  if (cVar6 == '\x02') {
    fVar45 = *(float *)(param_2 + 700);
    fVar48 = *(float *)(param_2 + 0x2b8);
    fVar47 = SQRT(*(float *)(param_1 + 0x2764));
    if (NAN(fVar47)) {
      fVar47 = sqrtf(*(float *)(param_1 + 0x2764));
    }
    fVar47 = fVar47 * ((1.0 - (1.0 - fVar45) * fVar48) * 0.2 + 0.3);
    uVar23 = *local_5a0;
  }
LAB_00f10834:
  if (0 < (int)uVar23) {
    lVar15 = 0;
    do {
      lVar28 = param_2 + lVar15 * 4;
      lVar15 = lVar15 + 1;
      fVar45 = *(float *)(param_1 + 0x1c1c) + (fVar47 - *(float *)(param_1 + 0x1c1c)) * 0.4;
      *(float *)(param_1 + 0x1c1c) = fVar45;
      *(float *)(lVar28 + 0x2a4) = fVar45;
      fVar45 = *(float *)(param_1 + 0x1c20) + (fVar33 - *(float *)(param_1 + 0x1c20)) * 0.4;
      *(float *)(param_1 + 0x1c20) = fVar45;
      *(float *)(lVar28 + 0x294) = fVar45;
    } while (lVar15 < (int)uVar23);
  }
  return;
}

