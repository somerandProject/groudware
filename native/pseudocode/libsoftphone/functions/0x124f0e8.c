// rea decompile_all
// name: FUN_0124f0e8
// address: 0x124f0e8
// body: available
// range: 0x124f0e8-0x124f65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0124f0e8(undefined8 *param_1,ulong param_2,ulong param_3,uint param_4)

{
  ulong uVar1;
  uint uVar2;
  undefined8 *puVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  int iVar18;
  undefined1 (*pauVar19) [16];
  float *pfVar20;
  ulong uVar21;
  float *pfVar22;
  float *pfVar23;
  float fVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float local_58 [2];
  undefined8 local_50;
  float local_34 [2];
  undefined8 auStack_2c [3];
  
  uVar2 = (int)param_4 >> 1;
  uVar10 = (ulong)(param_4 - 1);
  if (param_4 - 1 == 0 || (int)param_4 < 1) {
    uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
    fVar24 = *(float *)((long)param_1 + uVar8);
    *(float *)((long)local_34 + uVar8) = fVar24 + fVar24;
    goto LAB_0124f618;
  }
  uVar8 = (ulong)param_4;
  uVar9 = uVar2;
  if ((int)uVar2 < 2) {
    uVar9 = 1;
  }
  uVar10 = (ulong)uVar9;
  if (uVar9 < 4) {
    uVar15 = 0;
LAB_0124f17c:
    lVar11 = uVar10 - uVar15;
    pfVar6 = local_58 + uVar15;
    pfVar20 = (float *)((long)param_1 + (uVar8 - uVar15) * 4);
    pfVar22 = local_34 + uVar15;
    pfVar23 = (float *)((long)param_1 + uVar15 * 4);
    do {
      fVar24 = *pfVar23;
      fVar27 = *pfVar20;
      lVar11 = lVar11 + -1;
      *pfVar22 = fVar24 + fVar27;
      *pfVar6 = fVar24 - fVar27;
      pfVar6 = pfVar6 + 1;
      pfVar20 = pfVar20 + -1;
      pfVar22 = pfVar22 + 1;
      pfVar23 = pfVar23 + 1;
    } while (lVar11 != 0);
  }
  else {
    uVar15 = uVar10 & 0x7ffffffc;
    pauVar19 = (undefined1 (*) [16])((long)param_1 + uVar8 * 4 + -0xc);
    pfVar6 = local_34;
    pfVar20 = local_58;
    uVar21 = uVar15;
    puVar14 = param_1;
    do {
      uVar21 = uVar21 - 4;
      auVar26 = NEON_rev64(*pauVar19,4);
      auVar26 = NEON_ext(auVar26,auVar26,8,1);
      fVar24 = (float)*puVar14;
      fVar27 = (float)((ulong)*puVar14 >> 0x20);
      fVar30 = (float)puVar14[1];
      fVar31 = (float)((ulong)puVar14[1] >> 0x20);
      *(ulong *)(pfVar6 + 2) = CONCAT44(fVar31 + auVar26._12_4_,fVar30 + auVar26._8_4_);
      *(ulong *)pfVar6 = CONCAT44(fVar27 + auVar26._4_4_,fVar24 + auVar26._0_4_);
      pfVar20[2] = fVar30 - auVar26._8_4_;
      pfVar20[3] = fVar31 - auVar26._12_4_;
      *pfVar20 = fVar24 - auVar26._0_4_;
      pfVar20[1] = fVar27 - auVar26._4_4_;
      pauVar19 = pauVar19 + -1;
      pfVar6 = pfVar6 + 4;
      pfVar20 = pfVar20 + 4;
      puVar14 = puVar14 + 2;
    } while (uVar21 != 0);
    if (uVar15 != uVar10) goto LAB_0124f17c;
  }
  uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  fVar24 = *(float *)((long)param_1 + uVar10);
  fVar24 = fVar24 + fVar24;
  *(float *)((long)local_34 + uVar10) = fVar24;
  if ((int)param_4 < 6) {
    fVar27 = local_34[1] + local_34[0] * 2.0;
    fVar30 = local_34[0];
LAB_0124f2ac:
    local_34[0] = fVar30;
  }
  else {
    uVar9 = uVar2;
    if ((int)uVar2 < 4) {
      uVar9 = 3;
    }
    uVar10 = (ulong)uVar9 - 2;
    if (uVar10 < 2) {
      lVar11 = 2;
LAB_0124f244:
      lVar12 = (ulong)uVar9 - lVar11;
      pfVar6 = local_58 + lVar11;
      do {
        lVar12 = lVar12 + -1;
        *pfVar6 = pfVar6[-2] + *pfVar6;
        pfVar6 = pfVar6 + 1;
      } while (lVar12 != 0);
    }
    else {
      uVar15 = uVar10 & 0xfffffffffffffffe;
      lVar11 = uVar15 + 2;
      uVar25 = CONCAT44(local_58[1],local_58[0]);
      puVar14 = &local_50;
      uVar21 = uVar15;
      do {
        uVar21 = uVar21 - 2;
        uVar25 = CONCAT44((float)((ulong)uVar25 >> 0x20) + (float)((ulong)*puVar14 >> 0x20),
                          (float)uVar25 + (float)*puVar14);
        *puVar14 = uVar25;
        puVar14 = puVar14 + 1;
      } while (uVar21 != 0);
      if (uVar10 != uVar15) goto LAB_0124f244;
    }
    fVar27 = local_34[1] + local_34[0] * 2.0;
    fVar30 = local_34[0];
    if ((int)param_4 < 6) goto LAB_0124f2ac;
    lVar11 = (ulong)uVar2 - 2;
    pfVar6 = (float *)auStack_2c;
    fVar31 = local_34[0];
    do {
      fVar30 = fVar27;
      lVar11 = lVar11 + -1;
      fVar27 = (fVar30 * 2.0 - fVar31) + *pfVar6;
      pfVar6 = pfVar6 + 1;
      fVar31 = fVar30;
    } while (lVar11 != 0);
  }
  uVar10 = (long)(int)param_4 - 1;
  if (1 < (int)param_4) {
    iVar5 = 0;
    iVar18 = 0;
    uVar21 = 0;
    fVar27 = (fVar27 - fVar30) + fVar24 * 0.5;
    fVar24 = 1.0;
    pfVar6 = local_34;
    uVar15 = (ulong)uVar2;
    do {
      fVar30 = pfVar6[1];
      uVar1 = (long)(int)uVar21 + 1;
      iVar7 = (int)uVar15;
      fVar33 = *(float *)(&DAT_0033072c + uVar1 * 4);
      fVar31 = fVar30 + local_34[0] * (fVar33 + fVar33);
      if (iVar7 < 3) {
        fVar34 = local_34[0];
      }
      else {
        lVar11 = uVar15 - 2;
        pfVar20 = pfVar6 + 2;
        fVar32 = local_34[0];
        do {
          fVar34 = fVar31;
          lVar11 = lVar11 + -1;
          fVar31 = ((fVar33 + fVar33) * fVar34 - fVar32) + *pfVar20;
          pfVar20 = pfVar20 + 1;
          fVar32 = fVar34;
        } while (lVar11 != 0);
      }
      fVar32 = pfVar6[iVar7];
      fVar31 = (fVar33 * fVar31 - fVar34) + fVar32 * 0.5;
      if (0.0 < fVar27 * fVar31) {
        uVar21 = uVar1 & 0xffffffff;
        fVar24 = fVar33;
        fVar27 = fVar31;
      }
      else {
        fVar35 = (fVar24 + fVar33) * 0.5;
        fVar34 = fVar30 + local_34[0] * (fVar35 + fVar35);
        if (iVar7 < 3) {
          fVar36 = local_34[0];
        }
        else {
          lVar11 = uVar15 - 2;
          pfVar20 = pfVar6 + 2;
          fVar37 = local_34[0];
          do {
            fVar36 = fVar34;
            lVar11 = lVar11 + -1;
            fVar34 = ((fVar35 + fVar35) * fVar36 - fVar37) + *pfVar20;
            pfVar20 = pfVar20 + 1;
            fVar37 = fVar36;
          } while (lVar11 != 0);
        }
        fVar36 = (fVar35 * fVar34 - fVar36) + fVar32 * 0.5;
        fVar34 = fVar35;
        if (fVar31 * fVar36 <= 0.0) {
          fVar34 = fVar33;
          fVar24 = fVar35;
        }
        fVar35 = (fVar24 + fVar34) * 0.5;
        fVar33 = fVar36;
        if (fVar31 * fVar36 <= 0.0) {
          fVar33 = fVar31;
          fVar27 = fVar36;
        }
        fVar31 = fVar30 + local_34[0] * (fVar35 + fVar35);
        if (iVar7 < 3) {
          fVar36 = local_34[0];
        }
        else {
          lVar11 = uVar15 - 2;
          pfVar20 = pfVar6 + 2;
          fVar37 = local_34[0];
          do {
            fVar36 = fVar31;
            lVar11 = lVar11 + -1;
            fVar31 = ((fVar35 + fVar35) * fVar36 - fVar37) + *pfVar20;
            pfVar20 = pfVar20 + 1;
            fVar37 = fVar36;
          } while (lVar11 != 0);
        }
        fVar37 = (fVar35 * fVar31 - fVar36) + fVar32 * 0.5;
        fVar36 = fVar37;
        fVar31 = fVar35;
        if (fVar33 * fVar37 <= 0.0) {
          fVar36 = fVar33;
          fVar27 = fVar37;
          fVar31 = fVar34;
          fVar24 = fVar35;
        }
        fVar34 = (fVar24 + fVar31) * 0.5;
        fVar33 = fVar30 + local_34[0] * (fVar34 + fVar34);
        if (iVar7 < 3) {
          fVar35 = local_34[0];
        }
        else {
          lVar11 = uVar15 - 2;
          pfVar20 = pfVar6 + 2;
          fVar37 = local_34[0];
          do {
            fVar35 = fVar33;
            lVar11 = lVar11 + -1;
            fVar33 = ((fVar34 + fVar34) * fVar35 - fVar37) + *pfVar20;
            pfVar20 = pfVar20 + 1;
            fVar37 = fVar35;
          } while (lVar11 != 0);
        }
        fVar37 = (fVar34 * fVar33 - fVar35) + fVar32 * 0.5;
        fVar35 = fVar37;
        fVar33 = fVar34;
        if (fVar36 * fVar37 <= 0.0) {
          fVar35 = fVar36;
          fVar27 = fVar37;
          fVar33 = fVar31;
          fVar24 = fVar34;
        }
        fVar31 = (fVar24 + fVar33) * 0.5;
        fVar30 = fVar30 + local_34[0] * (fVar31 + fVar31);
        if (2 < iVar7) {
          lVar11 = uVar15 - 2;
          pfVar6 = pfVar6 + 2;
          fVar34 = local_34[0];
          do {
            local_34[0] = fVar30;
            lVar11 = lVar11 + -1;
            fVar30 = ((fVar31 + fVar31) * local_34[0] - fVar34) + *pfVar6;
            pfVar6 = pfVar6 + 1;
            fVar34 = local_34[0];
          } while (lVar11 != 0);
        }
        fVar32 = (fVar31 * fVar30 - local_34[0]) + fVar32 * 0.5;
        fVar30 = fVar32;
        fVar34 = fVar31;
        if (fVar35 * fVar32 <= 0.0) {
          fVar30 = fVar35;
          fVar27 = fVar32;
          fVar34 = fVar33;
          fVar24 = fVar31;
        }
        bVar4 = iVar5 != 1;
        iVar5 = 1 - iVar5;
        pfVar6 = local_34;
        if (bVar4) {
          pfVar6 = local_58;
        }
        uVar9 = uVar2 - bVar4;
        uVar15 = (ulong)uVar9;
        fVar31 = local_34[1];
        if (bVar4) {
          fVar31 = local_58[1];
        }
        fVar24 = fVar34 - (fVar30 * (fVar24 - fVar34)) / (fVar27 - fVar30);
        local_34[0] = *pfVar6;
        *(float *)(param_2 + (long)iVar18 * 4) = fVar24;
        fVar31 = fVar31 + local_34[0] * (fVar24 + fVar24);
        if ((int)uVar9 < 3) {
          fVar27 = local_34[0];
        }
        else {
          lVar11 = uVar15 - 2;
          pfVar20 = pfVar6 + 2;
          fVar30 = local_34[0];
          do {
            fVar27 = fVar31;
            lVar11 = lVar11 + -1;
            fVar31 = ((fVar24 + fVar24) * fVar27 - fVar30) + *pfVar20;
            pfVar20 = pfVar20 + 1;
            fVar30 = fVar27;
          } while (lVar11 != 0);
        }
        iVar18 = iVar18 + 1;
        fVar27 = (fVar24 * fVar31 - fVar27) + pfVar6[(int)uVar9] * 0.5;
      }
    } while ((iVar18 < (int)uVar10) && ((int)uVar21 < 100));
    *(undefined4 *)(param_2 + uVar10 * 4) = *(undefined4 *)((long)param_1 + (long)(int)param_4 * 4);
    if ((int)uVar10 <= iVar18) {
      return;
    }
    if ((int)param_4 < 1) {
      return;
    }
    if ((param_4 < 8) || ((param_2 < param_3 + uVar8 * 4 && (param_3 < param_2 + uVar8 * 4)))) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar8 & 0xfffffff8;
      puVar14 = (undefined8 *)(param_3 + 0x10);
      puVar17 = (undefined8 *)(param_2 + 0x10);
      uVar21 = uVar10;
      do {
        uVar25 = puVar14[-2];
        puVar3 = puVar14 + -1;
        uVar29 = puVar14[1];
        uVar28 = *puVar14;
        puVar14 = puVar14 + 4;
        uVar21 = uVar21 - 8;
        puVar17[-1] = *puVar3;
        puVar17[-2] = uVar25;
        puVar17[1] = uVar29;
        *puVar17 = uVar28;
        puVar17 = puVar17 + 4;
      } while (uVar21 != 0);
      if (uVar10 == uVar8) {
        return;
      }
    }
    lVar11 = uVar8 - uVar10;
    puVar13 = (undefined4 *)(param_2 + uVar10 * 4);
    puVar16 = (undefined4 *)(param_3 + uVar10 * 4);
    do {
      lVar11 = lVar11 + -1;
      *puVar13 = *puVar16;
      puVar13 = puVar13 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar11 != 0);
    return;
  }
LAB_0124f618:
  *(undefined4 *)(param_2 + (long)(int)uVar10 * 4) =
       *(undefined4 *)((long)param_1 + (long)(int)param_4 * 4);
  return;
}

