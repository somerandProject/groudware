// rea decompile_all
// name: FUN_00efcdf8
// address: 0xefcdf8
// body: available
// range: 0xefcdf8-0xefd577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00efcdf8(float param_1,long param_2,ulong param_3,uint param_4,long param_5,int param_6,
                 long param_7,int param_8,uint param_9,int param_10,int *param_11)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  float *pfVar15;
  int iVar16;
  ulong uVar17;
  float *pfVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int *piVar30;
  uint *puVar31;
  float *__dest;
  float fVar32;
  float fVar33;
  float fVar34;
  ulong local_120;
  ulong local_118;
  long local_110;
  long lStack_108;
  int *local_100;
  int local_f4;
  ulong local_f0;
  int local_e4;
  uint local_e0;
  int local_dc;
  float *local_d8;
  long local_d0;
  int local_c4;
  uint *local_c0;
  ulong local_b8;
  ulong local_b0;
  long local_a8;
  ulong local_a0;
  
  local_b8 = param_3 & 0xffffffff;
  uVar17 = local_b8 * 4 + 0xf & 0x7fffffff0;
  local_b0 = (ulong)param_4;
  local_c0 = (uint *)((long)&local_120 - uVar17);
  local_a8 = param_7;
  lVar13 = *(long *)(param_2 + 0x20);
  iVar9 = (int)param_3;
  lVar11 = (long)iVar9 + -1;
  uVar20 = (ulong)(uint)((int)*(short *)(lVar13 + (long)iVar9 * 2) -
                         (int)*(short *)(lVar13 + lVar11 * 2) << (ulong)(param_9 & 0x1f)) * 4 + 0xf
           & 0x7fffffff0;
  __dest = (float *)((long)local_c0 - uVar20);
  local_d8 = (float *)((long)__dest - uVar20);
  local_d0 = param_2;
  uVar20 = (long)local_d8 - uVar17;
  uVar17 = uVar20 - uVar17;
  local_f0 = param_3;
  local_f4 = param_6;
  if (iVar9 < 1) {
    iVar9 = *param_11;
    uVar21 = (ulong)(param_4 << 2);
    if (param_4 != 0) {
      param_6 = 0;
    }
    uVar14 = uVar20;
    local_100 = param_11;
  }
  else {
    local_e0 = param_9 * -2;
    param_1 = 0.5 - param_1;
    uVar19 = param_9;
    if (param_4 == 0) {
      uVar19 = 0;
    }
    if (param_1 <= -0.25) {
      param_1 = -0.25;
    }
    local_c4 = param_10 * param_8;
    param_1 = param_1 * 0.04;
    local_e4 = param_9 - 1;
    local_dc = 1 << (ulong)(param_9 & 0x1f);
    fVar34 = param_1 * (float)(int)(param_9 + 1);
    local_100 = param_11;
    uVar21 = 0;
    local_120 = uVar17;
    local_118 = uVar20;
    local_110 = lVar11;
    lStack_108 = param_5;
    while( true ) {
      uVar20 = local_b0;
      local_a0 = uVar21 + 1;
      iVar16 = (int)*(short *)(lVar13 + uVar21 * 2);
      iVar9 = *(short *)(lVar13 + local_a0 * 2) - iVar16;
      uVar5 = iVar9 << (ulong)(param_9 & 0x1f);
      uVar17 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
      memcpy(__dest,(void *)(local_a8 + (long)((iVar16 << (ulong)(param_9 & 0x1f)) + local_c4) * 4),
             uVar17);
      pfVar15 = local_d8;
      fVar32 = 0.0;
      if (0 < (int)uVar5) {
        uVar14 = (ulong)uVar5;
        fVar32 = 0.0;
        pfVar18 = __dest;
        do {
          uVar14 = uVar14 - 1;
          fVar32 = fVar32 + ABS(*pfVar18);
          pfVar18 = pfVar18 + 1;
        } while (uVar14 != 0);
      }
      iVar16 = 0;
      fVar32 = fVar32 + param_1 * (float)(int)uVar19 * fVar32;
      iVar27 = (int)uVar20;
      if ((iVar27 != 0) && (iVar9 != 1)) {
        memcpy(local_d8,__dest,uVar17);
        FUN_00edc9e8(pfVar15,(int)uVar5 >> (param_9 & 0x1f),local_dc);
        if ((int)uVar5 < 1) {
          fVar33 = fVar34 * 0.0 + 0.0;
        }
        else {
          uVar17 = (ulong)uVar5;
          fVar33 = 0.0;
          do {
            uVar17 = uVar17 - 1;
            fVar33 = fVar33 + ABS(*pfVar15);
            pfVar15 = pfVar15 + 1;
          } while (uVar17 != 0);
          fVar33 = fVar33 + fVar34 * fVar33;
        }
        if (fVar32 <= fVar33) {
          iVar16 = 0;
        }
        else {
          iVar16 = -1;
          fVar32 = fVar33;
        }
      }
      uVar3 = (iVar27 == 0 && iVar9 != 1) + param_9;
      if (0 < (int)uVar3) {
        if ((int)uVar5 < 1) {
          if (iVar27 == 0) {
            do {
              uVar29 = (uint)uVar20;
              uVar28 = uVar29 + 1;
              FUN_00edc9e8(__dest,(int)uVar5 >> (uVar29 & 0x1f),1 << (ulong)(uVar29 & 0x1f));
              fVar33 = param_1 * (float)(int)uVar28 * 0.0 + 0.0;
              if (fVar32 <= fVar33) {
              }
              else {
                iVar16 = uVar29 + 1;
                fVar32 = fVar33;
              }
              uVar20 = (ulong)uVar28;
            } while (uVar3 != uVar28);
          }
          else {
            iVar27 = local_e4;
            uVar28 = 0;
            do {
              uVar29 = uVar28 + 1;
              FUN_00edc9e8(__dest,(int)uVar5 >> (uVar28 & 0x1f),1 << (ulong)(uVar28 & 0x1f));
              fVar33 = param_1 * (float)iVar27 * 0.0 + 0.0;
              if (fVar32 <= fVar33) {
              }
              else {
                iVar16 = uVar28 + 1;
                fVar32 = fVar33;
              }
              iVar27 = iVar27 + -1;
              uVar28 = uVar29;
            } while (uVar3 != uVar29);
          }
        }
        else if (iVar27 == 0) {
          do {
            uVar28 = (uint)uVar20;
            FUN_00edc9e8(__dest,(int)uVar5 >> (uVar28 & 0x1f),1 << (ulong)(uVar28 & 0x1f));
            fVar33 = 0.0;
            pfVar15 = __dest;
            uVar20 = (ulong)uVar5;
            do {
              uVar20 = uVar20 - 1;
              fVar33 = fVar33 + ABS(*pfVar15);
              pfVar15 = pfVar15 + 1;
            } while (uVar20 != 0);
            uVar29 = uVar28 + 1;
            uVar20 = (ulong)uVar29;
            fVar33 = fVar33 + param_1 * (float)(int)uVar29 * fVar33;
            if (fVar32 <= fVar33) {
            }
            else {
              iVar16 = uVar28 + 1;
              fVar32 = fVar33;
            }
          } while (uVar29 != uVar3);
        }
        else {
          uVar28 = 0;
          do {
            FUN_00edc9e8(__dest,(int)uVar5 >> (uVar28 & 0x1f),1 << (ulong)(uVar28 & 0x1f));
            fVar33 = 0.0;
            pfVar15 = __dest;
            uVar20 = (ulong)uVar5;
            do {
              uVar20 = uVar20 - 1;
              fVar33 = fVar33 + ABS(*pfVar15);
              pfVar15 = pfVar15 + 1;
            } while (uVar20 != 0);
            fVar33 = fVar33 + param_1 * (float)(int)(~uVar28 + param_9) * fVar33;
            if (fVar33 < fVar32) {
              iVar16 = uVar28 + 1;
              fVar32 = fVar33;
            }
            uVar28 = uVar28 + 1;
          } while (uVar28 != uVar3);
        }
      }
      iVar27 = (int)local_b0;
      uVar5 = iVar16 * -2;
      if (iVar27 != 0) {
        uVar5 = iVar16 * 2;
      }
      local_c0[uVar21] = uVar5;
      if ((iVar9 == 1) && ((uVar5 == 0 || (uVar5 == local_e0)))) {
        local_c0[uVar21] = uVar5 - 1;
      }
      if (local_a0 == local_b8) break;
      lVar13 = *(long *)(local_d0 + 0x20);
      uVar21 = local_a0;
    }
    iVar16 = (int)local_f0;
    uVar19 = *local_c0;
    iVar9 = *local_100;
    param_6 = local_f4;
    if (iVar27 != 0) {
      param_6 = 0;
    }
    lVar13 = (long)(int)param_9;
    uVar21 = -(local_b0 >> 0x1f & 1) & 0xfffffffc00000000 | (local_b0 & 0xffffffff) << 2;
    bVar1 = 1 < iVar16;
    lVar11 = local_110;
    param_5 = lStack_108;
    uVar20 = local_118;
    uVar17 = local_120;
    if (1 < iVar16) {
      lVar22 = local_b8 - 1;
      iVar8 = (int)(char)(&DAT_002dc044)[uVar21 + lVar13 * 8];
      iVar24 = (int)(char)(&DAT_002dc044)[(uVar21 | 1) + lVar13 * 8];
      iVar26 = uVar19 + iVar8 * -2;
      iVar25 = -iVar26;
      if (-1 < iVar26) {
        iVar25 = iVar26;
      }
      iVar10 = uVar19 + iVar24 * -2;
      iVar26 = -iVar10;
      if (-1 < iVar10) {
        iVar26 = iVar10;
      }
      iVar25 = iVar25 * iVar9;
      iVar26 = param_6 + iVar26 * iVar9;
      lVar12 = lVar22;
      puVar31 = local_c0;
      piVar30 = local_100;
      do {
        piVar30 = piVar30 + 1;
        puVar31 = puVar31 + 1;
        iVar10 = iVar25;
        if (iVar26 + local_f4 <= iVar25) {
          iVar10 = iVar26 + local_f4;
        }
        iVar7 = iVar25 + local_f4;
        if (iVar26 <= iVar25 + local_f4) {
          iVar7 = iVar26;
        }
        iVar26 = *puVar31 + iVar8 * -2;
        iVar25 = -iVar26;
        if (-1 < iVar26) {
          iVar25 = iVar26;
        }
        iVar6 = *puVar31 + iVar24 * -2;
        iVar26 = -iVar6;
        if (-1 < iVar6) {
          iVar26 = iVar6;
        }
        iVar25 = iVar10 + iVar25 * *piVar30;
        lVar12 = lVar12 + -1;
        iVar26 = iVar7 + iVar26 * *piVar30;
      } while (lVar12 != 0);
      if (iVar26 <= iVar25) {
        iVar25 = iVar26;
      }
      iVar10 = (int)(char)(&DAT_002dc044)[(uVar21 | 2) + lVar13 * 8];
      iVar8 = (int)(char)(&DAT_002dc044)[(uVar21 | 3) + lVar13 * 8];
      iVar24 = uVar19 + iVar10 * -2;
      iVar26 = -iVar24;
      if (-1 < iVar24) {
        iVar26 = iVar24;
      }
      iVar7 = uVar19 + iVar8 * -2;
      iVar24 = -iVar7;
      if (-1 < iVar7) {
        iVar24 = iVar7;
      }
      iVar26 = iVar26 * iVar9;
      param_6 = param_6 + iVar24 * iVar9;
      piVar30 = local_100;
      puVar31 = local_c0;
      do {
        puVar31 = puVar31 + 1;
        piVar30 = piVar30 + 1;
        iVar24 = iVar26;
        if (param_6 + local_f4 <= iVar26) {
          iVar24 = param_6 + local_f4;
        }
        iVar7 = iVar26 + local_f4;
        if (param_6 <= iVar26 + local_f4) {
          iVar7 = param_6;
        }
        iVar6 = *puVar31 + iVar10 * -2;
        iVar26 = -iVar6;
        if (-1 < iVar6) {
          iVar26 = iVar6;
        }
        iVar6 = *puVar31 + iVar8 * -2;
        iVar26 = iVar24 + iVar26 * *piVar30;
        iVar24 = -iVar6;
        if (-1 < iVar6) {
          iVar24 = iVar6;
        }
        lVar22 = lVar22 + -1;
        param_6 = iVar7 + iVar24 * *piVar30;
      } while (lVar22 != 0);
      if (param_6 <= iVar26) {
        iVar26 = param_6;
      }
      piVar30 = local_100;
      uVar14 = local_b8;
      puVar31 = local_c0;
      iVar24 = local_f4;
      goto LAB_00efd440;
    }
    uVar14 = (ulong)uVar19;
  }
  iVar16 = (int)local_f0;
  iVar27 = (int)local_b0;
  uVar23 = (ulong)(int)uVar21;
  uVar19 = (uint)uVar14;
  iVar25 = uVar19 + (char)(&DAT_002dc044)[uVar23 + (long)(int)param_9 * 8] * -2;
  iVar24 = uVar19 + (char)(&DAT_002dc044)[(uVar23 | 1) + (long)(int)param_9 * 8] * -2;
  iVar26 = -iVar25;
  if (-1 < iVar25) {
    iVar26 = iVar25;
  }
  iVar25 = -iVar24;
  if (-1 < iVar24) {
    iVar25 = iVar24;
  }
  iVar24 = param_6 + iVar25 * iVar9;
  iVar25 = iVar26 * iVar9;
  if (iVar24 <= iVar26 * iVar9) {
    iVar25 = iVar24;
  }
  iVar26 = uVar19 + (char)(&DAT_002dc044)[(uVar23 | 2) + (long)(int)param_9 * 8] * -2;
  iVar8 = uVar19 + (char)(&DAT_002dc044)[(uVar23 | 3) + (long)(int)param_9 * 8] * -2;
  iVar24 = -iVar26;
  if (-1 < iVar26) {
    iVar24 = iVar26;
  }
  iVar26 = -iVar8;
  if (-1 < iVar8) {
    iVar26 = iVar8;
  }
  param_6 = param_6 + iVar26 * iVar9;
  bVar1 = false;
  iVar26 = iVar24 * iVar9;
  if (param_6 <= iVar24 * iVar9) {
    iVar26 = param_6;
  }
  piVar30 = local_100;
  uVar14 = local_b8;
  puVar31 = local_c0;
  iVar24 = local_f4;
LAB_00efd440:
  uVar21 = (long)(int)uVar21 | (ulong)(iVar27 != 0 && iVar26 < iVar25) << 1;
  iVar25 = 0;
  if (iVar27 == 0) {
    iVar25 = iVar24;
  }
  iVar10 = (int)(char)(&DAT_002dc044)[uVar21 + (long)(int)param_9 * 8];
  iVar26 = uVar19 + iVar10 * -2;
  iVar8 = (int)(char)(&DAT_002dc044)[(uVar21 | 1) + (long)(int)param_9 * 8];
  iVar27 = -iVar26;
  if (-1 < iVar26) {
    iVar27 = iVar26;
  }
  iVar7 = uVar19 + iVar8 * -2;
  iVar27 = iVar27 * iVar9;
  iVar26 = -iVar7;
  if (-1 < iVar7) {
    iVar26 = iVar7;
  }
  iVar25 = iVar25 + iVar26 * iVar9;
  if (bVar1) {
    uVar21 = 1;
    do {
      iVar9 = iVar25 + iVar24;
      iVar26 = iVar27 + iVar24;
      iVar7 = iVar27;
      if (iVar9 <= iVar27) {
        iVar7 = iVar9;
      }
      *(uint *)(uVar20 + uVar21 * 4) = (uint)(iVar9 <= iVar27);
      uVar19 = puVar31[uVar21];
      iVar9 = iVar26;
      if (iVar25 <= iVar26) {
        iVar9 = iVar25;
      }
      *(uint *)(uVar17 + uVar21 * 4) = (uint)(iVar25 <= iVar26);
      piVar2 = piVar30 + uVar21;
      iVar25 = uVar19 + iVar10 * -2;
      iVar27 = -iVar25;
      if (-1 < iVar25) {
        iVar27 = iVar25;
      }
      iVar26 = uVar19 + iVar8 * -2;
      uVar21 = uVar21 + 1;
      iVar25 = -iVar26;
      if (-1 < iVar26) {
        iVar25 = iVar26;
      }
      iVar27 = iVar7 + iVar27 * *piVar2;
      iVar25 = iVar9 + iVar25 * *piVar2;
    } while (uVar14 != uVar21);
    *(uint *)(param_5 + lVar11 * 4) = (uint)(iVar25 <= iVar27);
    if (bVar1) {
      lVar11 = (long)(iVar16 + -2);
      do {
        puVar4 = (undefined4 *)(param_5 + lVar11 * 4);
        uVar21 = uVar17;
        if (puVar4[1] != 1) {
          uVar21 = uVar20;
        }
        *puVar4 = *(undefined4 *)(uVar21 + lVar11 * 4 + 4);
        bVar1 = 0 < lVar11;
        lVar11 = lVar11 + -1;
      } while (bVar1);
    }
  }
  else {
    *(uint *)(param_5 + lVar11 * 4) = (uint)(iVar25 <= iVar27);
  }
  return;
}

