// rea decompile_all
// name: FUN_00ede2e0
// address: 0xede2e0
// body: available
// range: 0xede2e0-0xedea57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00ede2e0(int *param_1,float *param_2,float *param_3,ulong param_4,uint param_5,uint param_6
                 ,undefined8 param_7,undefined4 param_8,float *param_9,undefined8 param_10,
                 int param_11)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  float *pfVar10;
  ulong uVar11;
  float *pfVar12;
  ulong uVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int local_98;
  int local_94;
  int iStack_90;
  int local_8c;
  uint local_88;
  int iStack_84;
  uint local_7c;
  undefined8 local_78;
  
  iVar8 = param_11;
  iVar1 = *param_1;
  uVar14 = *(undefined8 *)(param_1 + 8);
  uVar7 = (uint)param_4;
  local_7c = param_5;
  if (uVar7 == 1) {
    iVar8 = param_1[10];
    uVar7 = 1;
    if (param_3 != (float *)0x0) {
      uVar7 = 2;
    }
    if (iVar1 == 0) {
      if (iVar8 < 8) {
        iVar5 = 0;
        iVar1 = param_1[1];
      }
      else {
        iVar5 = FUN_00ee1b20(uVar14,1);
        iVar8 = param_1[10] + -8;
        param_1[10] = iVar8;
        iVar1 = param_1[1];
      }
      if (iVar1 != 0) {
        fVar15 = 1.0;
        if (iVar5 != 0) {
          fVar15 = -1.0;
        }
        *param_2 = fVar15;
      }
      if (param_3 != (float *)0x0) {
        uVar6 = 1;
        do {
          if (iVar8 < 8) {
            iVar5 = 0;
            iVar1 = param_1[1];
          }
          else {
            iVar5 = FUN_00ee1b20(uVar14,1);
            iVar8 = param_1[10] + -8;
            param_1[10] = iVar8;
            iVar1 = param_1[1];
          }
          if (iVar1 != 0) {
            fVar15 = 1.0;
            if (iVar5 != 0) {
              fVar15 = -1.0;
            }
            *param_3 = fVar15;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar7);
      }
    }
    else {
      if (iVar8 < 8) {
        bVar3 = false;
        iVar1 = param_1[1];
      }
      else {
        bVar3 = *param_2 < 0.0;
        FUN_00ee2214(uVar14,bVar3,1);
        iVar8 = param_1[10] + -8;
        param_1[10] = iVar8;
        iVar1 = param_1[1];
      }
      if (iVar1 != 0) {
        fVar15 = 1.0;
        if (bVar3) {
          fVar15 = -1.0;
        }
        *param_2 = fVar15;
      }
      if (param_3 != (float *)0x0) {
        uVar6 = 1;
        do {
          if (iVar8 < 8) {
            bVar3 = false;
            iVar1 = param_1[1];
          }
          else {
            bVar3 = *param_3 < 0.0;
            FUN_00ee2214(uVar14,bVar3,1);
            iVar8 = param_1[10] + -8;
            param_1[10] = iVar8;
            iVar1 = param_1[1];
          }
          if (iVar1 != 0) {
            fVar15 = 1.0;
            if (bVar3) {
              fVar15 = -1.0;
            }
            *param_3 = fVar15;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar7);
      }
    }
    if (param_9 == (float *)0x0) {
      return 1;
    }
    *param_9 = *param_2;
    return 1;
  }
  uVar13 = param_4 & 0xffffffff;
  FUN_00edf4e4(param_1,&local_98,param_2,param_3,uVar13,&local_7c,param_6,param_6,param_8,1,
               &param_11);
  iVar5 = param_11;
  fVar15 = (float)local_94 * 3.0517578e-05;
  fVar16 = (float)iStack_90 * 3.0517578e-05;
  if (uVar7 == 2) {
    uVar6 = (uint)((local_88 | 0x4000) != 0x4000);
    pfVar10 = param_2;
    pfVar12 = param_3;
    if ((int)local_88 < 0x2001) {
      pfVar10 = param_3;
      pfVar12 = param_2;
    }
    iVar5 = local_7c + uVar6 * -8;
    param_1[10] = param_1[10] - (uVar6 * 8 + iStack_84);
    if ((local_88 | 0x4000) == 0x4000) {
      uVar6 = 0;
    }
    else if (iVar1 == 0) {
      uVar6 = FUN_00ee1b20(uVar14,1);
    }
    else {
      bVar3 = *pfVar12 * pfVar10[1] - pfVar12[1] * *pfVar10 < 0.0;
      uVar6 = (uint)bVar3;
      FUN_00ee2214(uVar14,bVar3,1);
    }
    iVar1 = uVar6 * -2 + 1;
    uVar6 = FUN_00edda40(0x3f800000,param_1,pfVar12,2,iVar5,param_6,param_7,param_8,param_9,param_10
                         ,iVar8);
    *pfVar10 = pfVar12[1] * (float)-iVar1;
    pfVar10[1] = *pfVar12 * (float)iVar1;
    if (param_1[1] == 0) {
      iVar1 = param_1[1];
    }
    else {
      *(ulong *)param_2 =
           CONCAT44((float)((ulong)*(undefined8 *)param_2 >> 0x20) * fVar15,
                    (float)*(undefined8 *)param_2 * fVar15);
      fVar17 = (float)*(undefined8 *)param_3 * fVar16;
      *(ulong *)param_3 = CONCAT44((float)((ulong)*(undefined8 *)param_3 >> 0x20) * fVar16,fVar17);
      fVar16 = *param_2;
      *param_2 = fVar16 - fVar17;
      *param_3 = fVar16 + *param_3;
      fVar16 = param_2[1];
      param_2[1] = fVar16 - param_3[1];
      param_3[1] = fVar16 + param_3[1];
      iVar1 = param_1[1];
    }
  }
  else {
    local_8c = local_7c - local_8c;
    iVar1 = param_1[10] - iStack_84;
    if (local_8c < 0) {
      local_8c = local_8c + 1;
    }
    param_1[10] = iVar1;
    uVar6 = local_7c;
    if (local_8c >> 1 <= (int)local_7c) {
      uVar6 = local_8c >> 1;
    }
    uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
    iVar8 = local_7c - uVar6;
    if ((int)uVar6 < iVar8) {
      uVar4 = FUN_00edda40(param_1,param_3,param_4 & 0xffffffff,iVar8,param_6,0,param_8,0,0,
                           param_11 >> (param_6 & 0x1f));
      iVar8 = (param_1[10] - iVar1) + iVar8;
      iVar1 = iVar8 + -0x18;
      if ((iVar1 == 0 || iVar8 < 0x18) || local_88 == 0x4000) {
        iVar1 = 0;
      }
      uVar6 = FUN_00edda40(0x3f800000,param_1,param_2,param_4 & 0xffffffff,iVar1 + uVar6,param_6,
                           param_7,param_8,param_9,param_10,iVar5);
      uVar6 = uVar6 | uVar4;
      iVar1 = param_1[1];
    }
    else {
      uVar4 = FUN_00edda40(0x3f800000,param_1,param_2,param_4 & 0xffffffff,uVar6,param_6,param_7,
                           param_8,param_9,param_10,param_11);
      iVar1 = (param_1[10] - iVar1) + uVar6;
      iVar2 = iVar1 + -0x18;
      if ((iVar2 == 0 || iVar1 < 0x18) || local_88 == 0) {
        iVar2 = 0;
      }
      uVar6 = FUN_00edda40(fVar16,param_1,param_3,param_4 & 0xffffffff,iVar2 + iVar8,param_6,0,
                           param_8,0,0,iVar5 >> (param_6 & 0x1f));
      uVar6 = uVar6 | uVar4;
      iVar1 = param_1[1];
    }
  }
  if (iVar1 == 0) {
    return uVar6;
  }
  if (uVar7 == 2) goto joined_r0x00ede9c4;
  local_78 = 0;
  FUN_00edbdc0(param_3,param_2,param_3,param_4 & 0xffffffff,(long)&local_78 + 4,&local_78);
  local_78._4_4_ = fVar15 * local_78._4_4_;
  fVar17 = fVar15 * fVar15 + (float)local_78;
  fVar16 = local_78._4_4_ + local_78._4_4_ + fVar17;
  if ((fVar16 < 0.0006) || (fVar17 = fVar17 - (local_78._4_4_ + local_78._4_4_), fVar17 < 0.0006)) {
    memcpy(param_3,param_2,-(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2);
    goto joined_r0x00ede9c4;
  }
  fVar25 = SQRT(fVar17);
  if (NAN(fVar25)) {
    fVar25 = sqrtf(fVar17);
    if (NAN(SQRT(fVar16))) goto LAB_00ede8f0;
LAB_00ede72c:
    fVar16 = SQRT(fVar16);
  }
  else {
    if (!NAN(SQRT(fVar16))) goto LAB_00ede72c;
LAB_00ede8f0:
    fVar16 = sqrtf(fVar16);
  }
  if (0 < (int)uVar7) {
    fVar25 = 1.0 / fVar25;
    fVar16 = 1.0 / fVar16;
    if (uVar7 < 4) {
      uVar11 = 0;
    }
    else {
      uVar11 = param_4 & 0xfffffffc;
      uVar13 = uVar11;
      pfVar10 = param_3;
      pfVar12 = param_2;
      do {
        uVar13 = uVar13 - 4;
        fVar17 = fVar15 * (float)*(undefined8 *)pfVar12;
        fVar18 = fVar15 * (float)((ulong)*(undefined8 *)pfVar12 >> 0x20);
        fVar19 = fVar15 * (float)*(undefined8 *)(pfVar12 + 2);
        fVar20 = fVar15 * (float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20);
        fVar21 = (float)*(undefined8 *)pfVar10;
        fVar22 = (float)((ulong)*(undefined8 *)pfVar10 >> 0x20);
        fVar23 = (float)*(undefined8 *)(pfVar10 + 2);
        fVar24 = (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20);
        *(ulong *)(pfVar12 + 2) = CONCAT44(fVar25 * (fVar20 - fVar24),fVar25 * (fVar19 - fVar23));
        *(ulong *)pfVar12 = CONCAT44(fVar25 * (fVar18 - fVar22),fVar25 * (fVar17 - fVar21));
        *(ulong *)(pfVar10 + 2) = CONCAT44(fVar16 * (fVar20 + fVar24),fVar16 * (fVar19 + fVar23));
        *(ulong *)pfVar10 = CONCAT44(fVar16 * (fVar18 + fVar22),fVar16 * (fVar17 + fVar21));
        pfVar10 = pfVar10 + 4;
        pfVar12 = pfVar12 + 4;
      } while (uVar13 != 0);
      if (uVar11 == (param_4 & 0xffffffff)) goto joined_r0x00ede9c4;
    }
    lVar9 = (param_4 & 0xffffffff) - uVar11;
    pfVar10 = param_3 + uVar11;
    pfVar12 = param_2 + uVar11;
    do {
      fVar17 = *pfVar12;
      fVar18 = *pfVar10;
      lVar9 = lVar9 + -1;
      *pfVar12 = fVar25 * (fVar15 * fVar17 - fVar18);
      *pfVar10 = fVar16 * (fVar15 * fVar17 + fVar18);
      pfVar10 = pfVar10 + 1;
      pfVar12 = pfVar12 + 1;
    } while (lVar9 != 0);
  }
joined_r0x00ede9c4:
  if ((local_98 != 0) && (0 < (int)uVar7)) {
    if (uVar7 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = param_4 & 0xfffffff8;
      pfVar10 = param_3 + 4;
      uVar13 = uVar11;
      do {
        uVar13 = uVar13 - 8;
        *(ulong *)(pfVar10 + -2) =
             CONCAT44(-(float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20),
                      -(float)*(undefined8 *)(pfVar10 + -2));
        *(ulong *)(pfVar10 + -4) =
             CONCAT44(-(float)((ulong)*(undefined8 *)(pfVar10 + -4) >> 0x20),
                      -(float)*(undefined8 *)(pfVar10 + -4));
        *(ulong *)(pfVar10 + 2) =
             CONCAT44(-(float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20),
                      -(float)*(undefined8 *)(pfVar10 + 2));
        *(ulong *)pfVar10 =
             CONCAT44(-(float)((ulong)*(undefined8 *)pfVar10 >> 0x20),-(float)*(undefined8 *)pfVar10
                     );
        pfVar10 = pfVar10 + 8;
      } while (uVar13 != 0);
      if (uVar11 == (param_4 & 0xffffffff)) {
        return uVar6;
      }
    }
    lVar9 = (param_4 & 0xffffffff) - uVar11;
    pfVar10 = param_3 + uVar11;
    do {
      lVar9 = lVar9 + -1;
      *pfVar10 = -*pfVar10;
      pfVar10 = pfVar10 + 1;
    } while (lVar9 != 0);
  }
  return uVar6;
}

