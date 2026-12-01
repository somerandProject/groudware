// rea decompile_all
// name: FUN_00efb344
// address: 0xefb344
// body: available
// range: 0xefb344-0xefb92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00efb344(float *param_1,uint param_2,uint param_3,float *param_4,uint *param_5,int param_6,
                 undefined4 *param_7)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  float *pfVar11;
  long lVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  float *pfVar17;
  int iVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  undefined8 local_f0;
  undefined8 uStack_e8;
  float *local_e0;
  long local_d8;
  double local_d0;
  float local_c4;
  float *local_c0;
  int local_b8;
  float local_b4;
  ulong local_b0;
  uint *local_a8;
  
  lVar4 = -((ulong)param_2 * 4 + 0xf & 0x7fffffff0);
  pfVar17 = (float *)((long)&local_f0 + lVar4);
  local_a8 = param_5;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 1;
  }
  *param_7 = 0;
  if ((int)param_3 < 1) {
    iVar18 = 0;
    bVar5 = false;
  }
  else {
    fVar25 = *(float *)(&DAT_00269060 + (ulong)(param_6 != 0) * 4);
    uVar2 = (int)uVar2 >> 1;
    dVar26 = (double)(int)uVar2;
    local_b0 = (ulong)uVar2;
    iVar14 = uVar2 * 6 + -0x66;
    local_b4 = (float)(int)uVar2;
    local_b8 = iVar14;
    local_e0 = param_4;
    local_f0 = param_7;
    uStack_e8._4_4_ = param_6;
    if ((int)param_2 < 1) {
      iVar18 = 0;
      uVar15 = 0;
      local_c0 = (float *)CONCAT44(local_c0._4_4_,0x42800000);
      do {
        fVar21 = 0.0;
        fVar19 = 0.0;
        *(undefined8 *)((long)&local_d8 + lVar4) = 0;
        *(undefined8 *)((long)&local_e0 + lVar4) = 0;
        *(undefined8 *)(&stack0xffffffffffffff38 + lVar4) = 0;
        *(undefined8 *)((long)&local_d0 + lVar4) = 0;
        *(undefined8 *)((long)&uStack_e8 + lVar4) = 0;
        pfVar17[0] = 0.0;
        pfVar17[1] = 0.0;
        if (1 < (int)param_2) {
          fVar19 = 0.0;
          fVar21 = 0.0;
          uVar16 = local_b0;
          pfVar13 = pfVar17;
          pfVar11 = (float *)((long)&local_f0 + lVar4 + 4);
          do {
            pfVar1 = pfVar11 + -1;
            fVar23 = *pfVar11;
            uVar16 = uVar16 - 1;
            pfVar11 = pfVar11 + 2;
            fVar23 = *pfVar1 * *pfVar1 + fVar23 * fVar23;
            fVar21 = fVar21 + fVar23;
            fVar19 = fVar19 + fVar25 * (fVar23 - fVar19);
            *pfVar13 = fVar19;
            pfVar13 = pfVar13 + 1;
          } while (uVar16 != 0);
          fVar19 = 0.0;
          if (1 < (int)param_2) {
            fVar23 = 0.0;
            fVar19 = 0.0;
            lVar12 = (long)(int)(uVar2 - 1) + 1;
            do {
              lVar10 = lVar12 + -1;
              fVar23 = fVar23 + (pfVar17[lVar12 + -1] - fVar23) * 0.125;
              if (fVar19 <= fVar23) {
                fVar19 = fVar23;
              }
              pfVar17[lVar12 + -1] = fVar23;
              lVar12 = lVar10;
            } while (0 < lVar10);
          }
        }
        dVar22 = (double)(fVar21 * fVar19) * 0.5 * dVar26;
        dVar20 = SQRT(dVar22);
        if (NAN(dVar20)) {
          dVar20 = sqrt(dVar22);
          iVar14 = local_b8;
          if (0x23 < (int)param_2) goto LAB_00efb798;
LAB_00efb6bc:
          iVar3 = 0;
          if (iVar14 != 0) {
            iVar3 = 0 / iVar14;
          }
        }
        else {
          if ((int)param_2 < 0x24) goto LAB_00efb6bc;
LAB_00efb798:
          iVar8 = 0;
          lVar12 = 0xc;
          do {
            pfVar11 = pfVar17 + lVar12;
            lVar12 = lVar12 + 4;
            fVar21 = (float)(int)((local_b4 / ((float)dVar20 + 1e-15)) * local_c0._0_4_ *
                                 (*pfVar11 + 1e-15));
            fVar19 = fVar21;
            if (127.0 < fVar21) {
              fVar19 = 127.0;
            }
            fVar23 = 0.0;
            if (0.0 <= fVar19) {
              fVar23 = 127.0;
            }
            bVar5 = false;
            bVar6 = false;
            bVar7 = false;
            if (0.0 <= fVar19) {
              bVar5 = false;
              bVar6 = false;
              bVar7 = true;
              if (!NAN(fVar21)) {
                bVar5 = fVar21 < 127.0;
                bVar6 = fVar21 == 127.0;
                bVar7 = false;
              }
            }
            if (bVar6 || bVar5 != bVar7) {
              fVar23 = fVar21;
            }
            iVar8 = iVar8 + (uint)(byte)(&DAT_002e14b3)[(int)fVar23];
          } while (lVar12 < (int)(uVar2 - 5));
          iVar3 = 0;
          if (iVar14 != 0) {
            iVar3 = (iVar8 * 0x100) / iVar14;
          }
        }
        if (iVar18 < iVar3) {
          *local_a8 = uVar15;
          iVar18 = iVar3;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != param_3);
    }
    else {
      local_d8 = (long)(int)(uVar2 - 1) + 1;
      uVar16 = 0;
      iVar18 = 0;
      local_c0 = (float *)((long)&local_f0 + lVar4 + 4);
      local_c4 = 64.0;
      local_d0 = dVar26;
      do {
        fVar19 = 0.0;
        fVar21 = 0.0;
        uVar9 = (ulong)param_2;
        pfVar11 = param_1;
        pfVar13 = pfVar17;
        do {
          fVar23 = *pfVar11;
          uVar9 = uVar9 - 1;
          fVar24 = fVar19 + fVar23;
          fVar19 = (fVar21 + fVar24) - (fVar23 + fVar23);
          fVar21 = fVar23 + fVar24 * -0.5;
          *pfVar13 = fVar24;
          pfVar11 = pfVar11 + 1;
          pfVar13 = pfVar13 + 1;
        } while (uVar9 != 0);
        fVar21 = 0.0;
        fVar19 = 0.0;
        *(undefined8 *)((long)&local_d8 + lVar4) = 0;
        *(undefined8 *)((long)&local_e0 + lVar4) = 0;
        *(undefined8 *)(&stack0xffffffffffffff38 + lVar4) = 0;
        *(undefined8 *)((long)&local_d0 + lVar4) = 0;
        *(undefined8 *)((long)&uStack_e8 + lVar4) = 0;
        pfVar17[0] = 0.0;
        pfVar17[1] = 0.0;
        if (1 < (int)param_2) {
          fVar19 = 0.0;
          fVar21 = 0.0;
          uVar9 = local_b0;
          pfVar11 = local_c0;
          pfVar13 = pfVar17;
          do {
            pfVar1 = pfVar11 + -1;
            fVar23 = *pfVar11;
            uVar9 = uVar9 - 1;
            pfVar11 = pfVar11 + 2;
            fVar23 = *pfVar1 * *pfVar1 + fVar23 * fVar23;
            fVar21 = fVar21 + fVar23;
            fVar19 = fVar19 + fVar25 * (fVar23 - fVar19);
            *pfVar13 = fVar19;
            pfVar13 = pfVar13 + 1;
          } while (uVar9 != 0);
          fVar19 = 0.0;
          if (1 < (int)param_2) {
            fVar23 = 0.0;
            fVar19 = 0.0;
            lVar12 = local_d8;
            do {
              lVar10 = lVar12 + -1;
              fVar23 = fVar23 + (pfVar17[lVar12 + -1] - fVar23) * 0.125;
              if (fVar19 <= fVar23) {
                fVar19 = fVar23;
              }
              pfVar17[lVar12 + -1] = fVar23;
              lVar12 = lVar10;
            } while (0 < lVar10);
          }
        }
        dVar22 = (double)(fVar21 * fVar19) * 0.5 * dVar26;
        dVar20 = SQRT(dVar22);
        if (NAN(dVar20)) {
          dVar20 = sqrt(dVar22);
          dVar26 = local_d0;
          iVar14 = local_b8;
          if (0x23 < (int)param_2) goto LAB_00efb5b8;
LAB_00efb4a0:
          iVar3 = 0;
          if (iVar14 != 0) {
            iVar3 = 0 / iVar14;
          }
        }
        else {
          if ((int)param_2 < 0x24) goto LAB_00efb4a0;
LAB_00efb5b8:
          iVar8 = 0;
          lVar12 = 0xc;
          do {
            pfVar11 = pfVar17 + lVar12;
            lVar12 = lVar12 + 4;
            fVar21 = (float)(int)((local_b4 / ((float)dVar20 + 1e-15)) * local_c4 *
                                 (*pfVar11 + 1e-15));
            fVar19 = fVar21;
            if (127.0 < fVar21) {
              fVar19 = 127.0;
            }
            fVar23 = 0.0;
            if (0.0 <= fVar19) {
              fVar23 = 127.0;
            }
            bVar5 = false;
            bVar6 = false;
            bVar7 = false;
            if (0.0 <= fVar19) {
              bVar5 = false;
              bVar6 = false;
              bVar7 = true;
              if (!NAN(fVar21)) {
                bVar5 = fVar21 < 127.0;
                bVar6 = fVar21 == 127.0;
                bVar7 = false;
              }
            }
            if (bVar6 || bVar5 != bVar7) {
              fVar23 = fVar21;
            }
            iVar8 = iVar8 + (uint)(byte)(&DAT_002e14b3)[(int)fVar23];
          } while (lVar12 < (int)(uVar2 - 5));
          iVar3 = 0;
          if (iVar14 != 0) {
            iVar3 = (iVar8 * 0x100) / iVar14;
          }
        }
        if (iVar18 < iVar3) {
          *local_a8 = (uint)uVar16;
          iVar18 = iVar3;
        }
        uVar16 = uVar16 + 1;
        param_1 = (float *)((long)param_1 +
                           (-(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2));
      } while (uVar16 != param_3);
    }
    bVar5 = 200 < iVar18;
    param_4 = local_e0;
    if ((uStack_e8._4_4_ != 0) && (iVar18 - 0xc9U < 399)) {
      bVar5 = false;
      *local_f0 = 1;
    }
  }
  dVar20 = (double)(iVar18 * 0x1b);
  dVar26 = SQRT(dVar20);
  if (NAN(dVar26)) {
    dVar26 = sqrt(dVar20);
  }
  fVar25 = 0.0;
  if (0.0 <= (float)dVar26 + -42.0) {
    dVar26 = SQRT(dVar20);
    if (NAN(dVar26)) {
      dVar26 = sqrt(dVar20);
    }
    fVar25 = (float)dVar26 + -42.0;
  }
  if (163.0 < fVar25) {
    fVar25 = 163.0;
  }
  dVar26 = (double)(fVar25 * 0.0069) + -0.139;
  dVar20 = SQRT(dVar26);
  if (NAN(dVar20)) {
    dVar20 = sqrt(dVar26);
  }
  *param_4 = (float)dVar20;
  return bVar5;
}

