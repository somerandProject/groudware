// rea decompile_all
// name: FUN_01336ddc
// address: 0x1336ddc
// body: available
// range: 0x1336ddc-0x1337533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1337530 to 0x13a64c0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01336ddc(float *param_1,ulong *param_2,long param_3,undefined8 param_4,uint *param_5,
                 int *param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulong *__ptr;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  float *pfVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  int iVar21;
  long lVar22;
  long lVar23;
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
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  
  uVar5 = *param_5;
  uVar8 = param_5[1];
  uVar18 = (ulong)uVar8;
  lVar23 = (long)(int)uVar8;
  lVar20 = (long)(int)(uVar8 * uVar5) * 8;
  if (uVar8 == 1) {
    pfVar7 = param_1;
    do {
      uVar17 = *param_2;
      lVar20 = lVar20 + -8;
      param_2 = param_2 + param_3 * (int)param_4;
      *(ulong *)pfVar7 = uVar17;
      pfVar7 = pfVar7 + 2;
    } while (lVar20 != 0);
  }
  else {
    lVar22 = 0;
    do {
      FUN_01336ddc((long)param_1 + lVar22,param_2,(int)uVar5 * param_3,param_4,param_5 + 2,param_6);
      lVar22 = lVar22 + lVar23 * 8;
      param_2 = param_2 + param_3 * (int)param_4;
    } while (lVar20 != lVar22);
  }
  switch(uVar5) {
  case 2:
    pfVar7 = (float *)(param_6 + 0x43);
    do {
      pfVar9 = param_1 + lVar23 * 2;
      fVar24 = pfVar7[-1];
      fVar25 = *pfVar7;
      fVar27 = *pfVar9;
      uVar5 = (int)uVar18 - 1;
      uVar18 = (ulong)uVar5;
      pfVar7 = pfVar7 + param_3 * 2;
      fVar26 = fVar27 * fVar24 - pfVar9[1] * fVar25;
      *pfVar9 = *param_1 - fVar26;
      fVar24 = fVar24 * pfVar9[1] + fVar27 * fVar25;
      pfVar9[1] = param_1[1] - fVar24;
      *param_1 = fVar26 + *param_1;
      param_1[1] = fVar24 + param_1[1];
      param_1 = param_1 + 2;
    } while (uVar5 != 0);
    break;
  case 3:
    pfVar7 = (float *)(param_6 + 0x43);
    param_1 = param_1 + 1;
    fVar24 = (float)param_6[lVar23 * param_3 * 2 + 0x43];
    pfVar9 = pfVar7;
    lVar20 = lVar23;
    do {
      pfVar15 = param_1 + lVar23 * 2;
      pfVar1 = param_1 + lVar23 * 4;
      fVar26 = pfVar9[-1];
      fVar32 = *pfVar9;
      fVar29 = pfVar1[-1];
      fVar30 = *pfVar1;
      lVar20 = lVar20 + -1;
      fVar27 = pfVar15[-1] * pfVar7[-1] - *pfVar15 * *pfVar7;
      fVar28 = fVar29 * fVar26 - fVar30 * fVar32;
      fVar25 = pfVar7[-1] * *pfVar15 + pfVar15[-1] * *pfVar7;
      fVar34 = fVar27 + fVar28;
      pfVar15[-1] = param_1[-1] - fVar34 * 0.5;
      fVar26 = fVar26 * fVar30 + fVar29 * fVar32;
      fVar32 = fVar25 + fVar26;
      *pfVar15 = *param_1 - fVar32 * 0.5;
      fVar25 = fVar24 * (fVar25 - fVar26);
      param_1[-1] = fVar34 + param_1[-1];
      *param_1 = fVar32 + *param_1;
      fVar27 = fVar24 * (fVar27 - fVar28);
      pfVar9 = pfVar9 + param_3 * 4;
      param_1 = param_1 + 2;
      pfVar1[-1] = fVar25 + pfVar15[-1];
      pfVar7 = pfVar7 + param_3 * 2;
      *pfVar1 = *pfVar15 - fVar27;
      pfVar15[-1] = pfVar15[-1] - fVar25;
      *pfVar15 = fVar27 + *pfVar15;
    } while (lVar20 != 0);
    break;
  case 4:
    iVar6 = param_6[1];
    pfVar7 = (float *)(param_6 + 0x43);
    param_1 = param_1 + 1;
    pfVar15 = pfVar7;
    pfVar9 = pfVar7;
    lVar20 = lVar23;
    do {
      pfVar1 = param_1 + lVar23 * 2;
      pfVar3 = param_1 + lVar23 * 4;
      pfVar2 = param_1 + lVar23 * 6;
      fVar26 = pfVar3[-1] * pfVar9[-1] - *pfVar3 * *pfVar9;
      fVar27 = pfVar9[-1] * *pfVar3 + pfVar3[-1] * *pfVar9;
      fVar25 = pfVar1[-1] * pfVar15[-1] - *pfVar1 * *pfVar15;
      fVar28 = pfVar15[-1] * *pfVar1 + pfVar1[-1] * *pfVar15;
      fVar29 = pfVar2[-1] * pfVar7[-1] - *pfVar2 * *pfVar7;
      fVar32 = pfVar7[-1] * *pfVar2 + pfVar2[-1] * *pfVar7;
      fVar34 = param_1[-1] - fVar26;
      fVar24 = *param_1 - fVar27;
      fVar26 = fVar26 + param_1[-1];
      fVar27 = fVar27 + *param_1;
      fVar30 = fVar25 + fVar29;
      fVar31 = fVar28 + fVar32;
      param_1[-1] = fVar26;
      *param_1 = fVar27;
      pfVar3[-1] = fVar26 - fVar30;
      *pfVar3 = fVar27 - fVar31;
      fVar25 = fVar25 - fVar29;
      fVar28 = fVar28 - fVar32;
      fVar26 = fVar34 + fVar28;
      fVar34 = fVar34 - fVar28;
      param_1[-1] = fVar30 + param_1[-1];
      *param_1 = fVar31 + *param_1;
      fVar27 = fVar24 + fVar25;
      if (iVar6 == 0) {
        pfVar1[-1] = fVar26;
        param_1[lVar23 * 2] = fVar24 - fVar25;
        pfVar2[-1] = fVar34;
      }
      else {
        pfVar1[-1] = fVar34;
        param_1[lVar23 * 2] = fVar27;
        fVar27 = fVar24 - fVar25;
        pfVar2[-1] = fVar26;
      }
      param_1[lVar23 * 6] = fVar27;
      lVar20 = lVar20 + -1;
      param_1 = param_1 + 2;
      pfVar7 = pfVar7 + param_3 * 6;
      pfVar9 = pfVar9 + param_3 * 4;
      pfVar15 = pfVar15 + param_3 * 2;
    } while (lVar20 != 0);
    break;
  case 5:
    if (0 < (int)uVar8) {
      fVar24 = (float)param_6[lVar23 * param_3 * 2 + 0x42];
      fVar25 = (float)(param_6 + lVar23 * param_3 * 2 + 0x42)[1];
      fVar27 = (float)param_6[lVar23 * param_3 * 4 + 0x42];
      fVar26 = (float)(param_6 + lVar23 * param_3 * 4 + 0x42)[1];
      pfVar7 = (float *)(param_6 + 0x43);
      uVar16 = 0;
      uVar17 = 0;
      param_1 = param_1 + 1;
      pfVar9 = pfVar7;
      do {
        pfVar15 = param_1 + lVar23 * 2;
        pfVar1 = param_1 + lVar23 * 4;
        pfVar3 = (float *)((long)param_1 +
                          (-(ulong)(uVar8 * 3 >> 0x1f) & 0xfffffff800000000 |
                          (ulong)(uVar8 * 3) << 3));
        pfVar2 = param_1 + lVar23 * 8;
        fVar29 = pfVar15[-1] * pfVar7[-1] - *pfVar15 * *pfVar7;
        fVar37 = (float)param_6[(uVar16 & 0xffffffff) * param_3 * 2 + 0x42];
        fVar41 = (float)(param_6 + (uVar16 & 0xffffffff) * param_3 * 2 + 0x42)[1];
        fVar28 = pfVar7[-1] * *pfVar15 + pfVar15[-1] * *pfVar7;
        fVar31 = pfVar1[-1] * pfVar9[-1] - *pfVar1 * *pfVar9;
        fVar32 = (float)param_6[(uVar17 & 0xfffffffc) * param_3 * 2 + 0x42];
        fVar34 = (float)(param_6 + (uVar17 & 0xfffffffc) * param_3 * 2 + 0x42)[1];
        fVar30 = pfVar9[-1] * *pfVar1 + pfVar1[-1] * *pfVar9;
        fVar38 = fVar37 * *pfVar3 + pfVar3[-1] * fVar41;
        fVar35 = pfVar2[-1] * fVar32 - *pfVar2 * fVar34;
        fVar33 = fVar32 * *pfVar2 + pfVar2[-1] * fVar34;
        fVar34 = param_1[-1];
        fVar32 = *param_1;
        fVar36 = pfVar3[-1] * fVar37 - *pfVar3 * fVar41;
        fVar39 = fVar29 + fVar35;
        fVar40 = fVar28 + fVar33;
        fVar29 = fVar29 - fVar35;
        fVar28 = fVar28 - fVar33;
        fVar41 = fVar30 + fVar38;
        fVar30 = fVar30 - fVar38;
        fVar37 = fVar31 + fVar36;
        fVar31 = fVar31 - fVar36;
        fVar36 = fVar26 * fVar30 + fVar25 * fVar28;
        fVar38 = -(fVar25 * fVar29) - fVar26 * fVar31;
        fVar30 = fVar25 * fVar30 - fVar26 * fVar28;
        fVar31 = fVar26 * fVar29 - fVar25 * fVar31;
        fVar35 = fVar27 * fVar37 + fVar34 + fVar24 * fVar39;
        fVar33 = fVar27 * fVar41 + fVar32 + fVar24 * fVar40;
        fVar29 = fVar24 * fVar37 + fVar34 + fVar27 * fVar39;
        fVar28 = fVar24 * fVar41 + fVar32 + fVar27 * fVar40;
        pfVar7 = pfVar7 + param_3 * 2;
        uVar18 = uVar18 - 1;
        uVar17 = uVar17 + 4;
        uVar16 = uVar16 + 3;
        param_1[-1] = fVar34 + fVar37 + fVar39;
        *param_1 = fVar32 + fVar41 + fVar40;
        param_1 = param_1 + 2;
        pfVar9 = pfVar9 + param_3 * 4;
        pfVar15[-1] = fVar35 - fVar36;
        *pfVar15 = fVar33 - fVar38;
        pfVar2[-1] = fVar36 + fVar35;
        *pfVar2 = fVar38 + fVar33;
        pfVar1[-1] = fVar30 + fVar29;
        *pfVar1 = fVar31 + fVar28;
        pfVar3[-1] = fVar29 - fVar30;
        *pfVar3 = fVar28 - fVar31;
      } while (uVar18 != 0);
    }
    break;
  default:
    iVar6 = *param_6;
    __ptr = malloc((long)(int)uVar5 << 3);
    if (0 < (int)uVar8) {
      uVar16 = (ulong)uVar5;
      uVar19 = uVar16 & 0xfffffffe;
      uVar17 = 0;
      pfVar7 = param_1;
      do {
        if (0 < (int)uVar5) {
          if (uVar5 == 1) {
            uVar12 = uVar17;
            uVar10 = 0;
LAB_01336fe4:
            lVar20 = uVar16 - uVar10;
            pfVar9 = param_1 + uVar12 * 2;
            puVar11 = __ptr + uVar10;
            do {
              uVar12 = *(ulong *)pfVar9;
              lVar20 = lVar20 + -1;
              pfVar9 = pfVar9 + lVar23 * 2;
              *puVar11 = uVar12;
              puVar11 = puVar11 + 1;
            } while (lVar20 != 0);
          }
          else {
            uVar12 = uVar17 + uVar19 * lVar23;
            uVar10 = uVar19;
            pfVar9 = pfVar7;
            puVar11 = __ptr + 1;
            do {
              uVar13 = *(ulong *)pfVar9;
              uVar14 = *(ulong *)(pfVar9 + lVar23 * 2);
              uVar10 = uVar10 - 2;
              pfVar9 = pfVar9 + lVar23 * 4;
              puVar11[-1] = uVar13;
              *puVar11 = uVar14;
              puVar11 = puVar11 + 2;
            } while (uVar10 != 0);
            uVar10 = uVar19;
            if (uVar19 != uVar16) goto LAB_01336fe4;
          }
          uVar10 = *__ptr;
          uVar8 = 0;
          uVar12 = uVar17;
          do {
            pfVar9 = param_1 + uVar12 * 2;
            *(ulong *)pfVar9 = uVar10;
            if (1 < (int)uVar5) {
              fVar24 = pfVar9[1];
              iVar21 = 0;
              uVar13 = uVar10 & 0xffffffff;
              pfVar15 = (float *)((long)__ptr + 0xc);
              lVar20 = uVar16 - 1;
              do {
                iVar21 = iVar21 + (int)uVar12 * (int)param_3;
                iVar4 = 0;
                if (iVar6 <= iVar21) {
                  iVar4 = iVar6;
                }
                iVar21 = iVar21 - iVar4;
                pfVar1 = pfVar15 + -1;
                fVar27 = *pfVar15;
                lVar20 = lVar20 + -1;
                pfVar15 = pfVar15 + 2;
                fVar25 = (float)uVar13 +
                         (*pfVar1 * (float)param_6[(long)iVar21 * 2 + 0x42] -
                         fVar27 * (float)param_6[(long)iVar21 * 2 + 0x43]);
                uVar13 = (ulong)(uint)fVar25;
                fVar24 = fVar24 + (float)param_6[(long)iVar21 * 2 + 0x42] * fVar27 +
                                  *pfVar1 * (float)param_6[(long)iVar21 * 2 + 0x43];
                *pfVar9 = fVar25;
                pfVar9[1] = fVar24;
              } while (lVar20 != 0);
            }
            uVar8 = uVar8 + 1;
            uVar12 = uVar12 + lVar23;
          } while (uVar8 != uVar5);
        }
        uVar17 = uVar17 + 1;
        pfVar7 = pfVar7 + 2;
      } while (uVar17 != uVar18);
    }
    free(__ptr);
    return;
  }
  return;
}

