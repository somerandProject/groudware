// rea decompile_all
// name: FUN_01337cf4
// address: 0x1337cf4
// body: available
// range: 0x1337cf4-0x1338097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01337cf4(float param_1,long param_2,uint param_3,float *param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  float *pfVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float afStack_2a0 [128];
  float afStack_98 [2];
  
  uVar5 = (ulong)(param_3 + 1) * 4 + 0xf & 0x7fffffff0;
  uVar15 = (ulong)param_3;
  lVar3 = -uVar5;
  puVar16 = (undefined4 *)((long)afStack_2a0 + lVar3 + 0x200);
  afStack_98[1] = (float)param_5;
  puVar17 = (undefined4 *)((long)puVar16 - uVar5);
  uVar10 = param_3;
  if ((int)param_3 < 0) {
    uVar10 = param_3 + 1;
  }
  *puVar17 = 0x3f800000;
  *puVar16 = 0x3f800000;
  uVar5 = (ulong)(param_3 - 1);
  if (param_3 - 1 != 0 && 0 < (int)param_3) {
    fVar21 = *(float *)(param_2 + (long)(int)param_3 * 4);
    iVar4 = (int)uVar10 >> 1;
    puVar17[1] = *(float *)(param_2 + 4) + fVar21 + -1.0;
    uVar7 = (ulong)(iVar4 + 1U);
    pfVar9 = (float *)((long)afStack_98 + lVar3 + -4);
    *pfVar9 = (*(float *)(param_2 + 4) - fVar21) + 1.0;
    if (iVar4 + 1U != 2) {
      if (((puVar17 + 1 < puVar16 + uVar7 && pfVar9 < puVar17 + uVar7) || ((int)(uVar7 - 3) + 2 < 2)
          ) || (uVar7 - 3 >> 0x20 != 0)) {
        lVar8 = uVar7 - 2;
        pfVar9 = (float *)(param_2 + 8);
        pfVar6 = (float *)((long)afStack_98 + lVar3);
        pfVar11 = (float *)(puVar17 + 2);
        do {
          uVar7 = -(uVar5 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2;
          fVar21 = pfVar6[-1];
          lVar8 = lVar8 + -1;
          *pfVar11 = (*pfVar9 + *(float *)(param_2 + uVar7)) - pfVar11[-1];
          uVar5 = (ulong)((int)uVar5 - 1);
          *pfVar6 = (*pfVar9 - *(float *)(param_2 + uVar7)) + fVar21;
          pfVar9 = pfVar9 + 1;
          pfVar6 = pfVar6 + 1;
          pfVar11 = pfVar11 + 1;
        } while (lVar8 != 0);
      }
      else {
        fVar21 = (float)puVar17[1];
        fVar22 = *(float *)((long)afStack_98 + lVar3 + -4);
        lVar8 = uVar7 - 2;
        pfVar9 = (float *)(param_2 + 8);
        pfVar6 = (float *)((long)afStack_98 + lVar3);
        pfVar11 = (float *)(puVar17 + 2);
        do {
          uVar7 = -(uVar5 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2;
          lVar8 = lVar8 + -1;
          uVar5 = (ulong)((int)uVar5 - 1);
          fVar21 = (*pfVar9 + *(float *)(param_2 + uVar7)) - fVar21;
          *pfVar11 = fVar21;
          fVar22 = (*pfVar9 - *(float *)(param_2 + uVar7)) + fVar22;
          *pfVar6 = fVar22;
          pfVar9 = pfVar9 + 1;
          pfVar6 = pfVar6 + 1;
          pfVar11 = pfVar11 + 1;
        } while (lVar8 != 0);
      }
    }
    if (1 < (int)param_3) {
      pfVar6 = (float *)(puVar17 + 1);
      *puVar17 = 0x40000000;
      pfVar9 = (float *)((long)afStack_98 + lVar3 + -4);
      *puVar16 = 0x40000000;
      if ((param_3 & 0xfffffffe) != 2) {
        uVar5 = (ulong)(iVar4 - 2) + 1;
        if (uVar5 < 8) {
          uVar10 = 1;
        }
        else {
          uVar12 = uVar5 & 0x1fffffff8;
          puVar13 = (undefined8 *)(puVar17 + 5);
          uVar10 = (uint)uVar12 | 1;
          pfVar9 = pfVar9 + uVar12;
          pfVar6 = pfVar6 + uVar12;
          puVar14 = (undefined8 *)((long)afStack_98 + lVar3 + 0xc);
          uVar7 = uVar12;
          do {
            uVar7 = uVar7 - 8;
            fVar21 = (float)puVar13[-2];
            fVar22 = (float)((ulong)puVar13[-2] >> 0x20);
            fVar34 = (float)puVar13[-1];
            fVar33 = (float)((ulong)puVar13[-1] >> 0x20);
            fVar19 = (float)*puVar13;
            fVar20 = (float)((ulong)*puVar13 >> 0x20);
            fVar23 = (float)puVar13[1];
            fVar24 = (float)((ulong)puVar13[1] >> 0x20);
            fVar25 = (float)puVar14[-2];
            fVar26 = (float)((ulong)puVar14[-2] >> 0x20);
            fVar27 = (float)puVar14[-1];
            fVar28 = (float)((ulong)puVar14[-1] >> 0x20);
            fVar29 = (float)*puVar14;
            fVar30 = (float)((ulong)*puVar14 >> 0x20);
            fVar31 = (float)puVar14[1];
            fVar32 = (float)((ulong)puVar14[1] >> 0x20);
            puVar13[-1] = CONCAT44(fVar33 + fVar33,fVar34 + fVar34);
            puVar13[-2] = CONCAT44(fVar22 + fVar22,fVar21 + fVar21);
            puVar13[1] = CONCAT44(fVar24 + fVar24,fVar23 + fVar23);
            *puVar13 = CONCAT44(fVar20 + fVar20,fVar19 + fVar19);
            puVar14[-1] = CONCAT44(fVar28 + fVar28,fVar27 + fVar27);
            puVar14[-2] = CONCAT44(fVar26 + fVar26,fVar25 + fVar25);
            puVar14[1] = CONCAT44(fVar32 + fVar32,fVar31 + fVar31);
            *puVar14 = CONCAT44(fVar30 + fVar30,fVar29 + fVar29);
            puVar13 = puVar13 + 4;
            puVar14 = puVar14 + 4;
          } while (uVar7 != 0);
          if (uVar5 == uVar12) goto LAB_01337f54;
        }
        iVar4 = iVar4 - uVar10;
        do {
          fVar21 = *pfVar9;
          iVar4 = iVar4 + -1;
          *pfVar6 = *pfVar6 + *pfVar6;
          *pfVar9 = fVar21 + fVar21;
          pfVar6 = pfVar6 + 1;
          pfVar9 = pfVar9 + 1;
        } while (iVar4 != 0);
      }
    }
  }
LAB_01337f54:
  if ((int)param_3 < 1) {
    iVar4 = 0;
  }
  else {
    uVar5 = 0;
    iVar4 = 0;
    iVar1 = (int)afStack_98[1] + 1;
    fVar22 = 0.0;
    fVar34 = 0.0;
    fVar21 = 1.0;
    do {
      puVar2 = puVar17;
      if ((uVar5 & 1) != 0) {
        puVar2 = puVar16;
      }
      fVar19 = (float)FUN_01338098(fVar21,puVar2,param_3);
      fVar33 = fVar21;
      if (-1.0 <= fVar22) {
LAB_01337fb8:
        fVar33 = fVar21 - param_1;
        fVar20 = (float)FUN_01338098(fVar33,puVar2,param_3);
        fVar22 = fVar33;
        if ((fVar20 != 0.0) && (0.0 <= fVar19 * fVar20)) goto code_r0x01337fe0;
        iVar4 = iVar4 + 1;
        if (-1 < (int)afStack_98[1]) {
          iVar18 = iVar1;
          do {
            fVar34 = (fVar22 + fVar21) * 0.5;
            fVar33 = (float)FUN_01338098(fVar34,puVar2,param_3);
            fVar20 = fVar34;
            if (fVar19 * fVar33 <= 0.0) {
              fVar33 = fVar19;
              fVar20 = fVar21;
              fVar22 = fVar34;
            }
            fVar21 = fVar20;
            iVar18 = iVar18 + -1;
            fVar19 = fVar33;
          } while (iVar18 != 0);
        }
        param_4[uVar5] = fVar34;
        fVar33 = fVar34;
      }
LAB_01337f88:
      uVar5 = uVar5 + 1;
      fVar21 = fVar33;
    } while (uVar5 != uVar15);
    if (0 < (int)param_3) {
      do {
        fVar21 = acosf(*param_4);
        uVar15 = uVar15 - 1;
        *param_4 = fVar21;
        param_4 = param_4 + 1;
      } while (uVar15 != 0);
    }
  }
  return iVar4;
code_r0x01337fe0:
  fVar21 = fVar33;
  fVar19 = fVar20;
  if (fVar33 < -1.0) goto LAB_01337f88;
  goto LAB_01337fb8;
}

