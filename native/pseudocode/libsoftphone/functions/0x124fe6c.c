// rea decompile_all
// name: FUN_0124fe6c
// address: 0x124fe6c
// body: available
// range: 0x124fe6c-0x125035f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0124fe6c(float *param_1,float *param_2,int param_3,long param_4,uint param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  float *pfVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  undefined8 *puVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  float *pfVar32;
  float fVar33;
  float fVar34;
  int iVar35;
  float fVar36;
  int iVar37;
  float fVar38;
  float fVar39;
  int iVar40;
  float fVar41;
  float fVar42;
  int iVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  float local_70;
  undefined1 auStack_6c [4];
  undefined8 uStack_68;
  
  uVar27 = (ulong)param_5;
  if ((int)param_5 < 1) goto LAB_0124ff5c;
  if (param_5 < 8) {
    uVar9 = 0;
LAB_0124fed8:
    lVar10 = uVar27 - uVar9;
    puVar16 = (undefined4 *)(local_78 + uVar9 * 4 + 8);
    do {
      lVar10 = lVar10 + -1;
      *puVar16 = 0x7149f2ca;
      puVar16 = puVar16 + 1;
    } while (lVar10 != 0);
  }
  else {
    uVar9 = uVar27 & 0xfffffff8;
    puVar17 = (undefined8 *)(auStack_6c + 0xc);
    uVar11 = uVar9;
    do {
      puVar17[-1] = 0x7149f2ca7149f2ca;
      puVar17[-2] = 0x7149f2ca7149f2ca;
      puVar17[1] = 0x7149f2ca7149f2ca;
      *puVar17 = 0x7149f2ca7149f2ca;
      puVar17 = puVar17 + 4;
      uVar11 = uVar11 - 8;
    } while (uVar11 != 0);
    if (uVar9 != uVar27) goto LAB_0124fed8;
  }
  if (0 < (int)param_5) {
    if (param_5 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar27 & 0xfffffff8;
      iVar40 = 2;
      iVar43 = 3;
      iVar35 = 0;
      iVar37 = 1;
      puVar17 = (undefined8 *)(param_4 + 0x10);
      uVar9 = uVar11;
      do {
        uVar9 = uVar9 - 8;
        puVar17[-1] = CONCAT44(iVar43,iVar40);
        puVar17[-2] = CONCAT44(iVar37,iVar35);
        puVar17[1] = CONCAT44(iVar43 + 4,iVar40 + 4);
        *puVar17 = CONCAT44(iVar37 + 4,iVar35 + 4);
        puVar17 = puVar17 + 4;
        iVar35 = iVar35 + 8;
        iVar37 = iVar37 + 8;
        iVar40 = iVar40 + 8;
        iVar43 = iVar43 + 8;
      } while (uVar9 != 0);
      if (uVar11 == uVar27) goto LAB_0124ff5c;
    }
    do {
      *(int *)(param_4 + uVar11 * 4) = (int)uVar11;
      uVar11 = uVar11 + 1;
    } while (uVar27 != uVar11);
  }
LAB_0124ff5c:
  uVar2 = param_5 - 2;
  lVar18 = (long)(int)param_5;
  uVar25 = lVar18 - 1;
  uVar19 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  local_78 = (undefined1  [8])(local_78 + uVar19 + 8);
  uVar9 = param_4 + uVar25 * 4;
  uVar28 = (long)param_3 - 2;
  uVar23 = -(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_5 << 2;
  uVar11 = (uVar28 >> 1) + 1;
  uVar30 = uVar11 & 0xfffffffffffffff8;
  iVar35 = 0;
  fVar33 = *param_1;
  uVar22 = lVar18 - 2;
  lVar10 = (2 - lVar18) * 4;
  do {
    pfVar7 = param_2 + 1;
    fVar34 = (fVar33 - *param_2) * (fVar33 - *param_2);
    if (1 < param_3) {
      if (uVar28 < 0xe) {
        uVar29 = 1;
        pfVar20 = pfVar7;
      }
      else {
        pfVar7 = pfVar7 + uVar30 * 2;
        uVar29 = uVar30;
        pfVar20 = param_2 + 9;
        pfVar32 = param_1 + 9;
        do {
          uVar29 = uVar29 - 8;
          fVar36 = (float)*(undefined8 *)(pfVar32 + -8) - (float)*(undefined8 *)(pfVar20 + -8);
          fVar38 = (float)((ulong)*(undefined8 *)(pfVar32 + -8) >> 0x20) -
                   (float)((ulong)*(undefined8 *)(pfVar20 + -8) >> 0x20);
          fVar41 = (float)*(undefined8 *)(pfVar32 + -6) - (float)*(undefined8 *)(pfVar20 + -6);
          fVar44 = (float)((ulong)*(undefined8 *)(pfVar32 + -6) >> 0x20) -
                   (float)((ulong)*(undefined8 *)(pfVar20 + -6) >> 0x20);
          fVar46 = (float)*(undefined8 *)(pfVar32 + -4) - (float)*(undefined8 *)(pfVar20 + -4);
          fVar48 = (float)((ulong)*(undefined8 *)(pfVar32 + -4) >> 0x20) -
                   (float)((ulong)*(undefined8 *)(pfVar20 + -4) >> 0x20);
          fVar49 = (float)*(undefined8 *)(pfVar32 + -2) - (float)*(undefined8 *)(pfVar20 + -2);
          fVar50 = (float)((ulong)*(undefined8 *)(pfVar32 + -2) >> 0x20) -
                   (float)((ulong)*(undefined8 *)(pfVar20 + -2) >> 0x20);
          fVar51 = (float)*(undefined8 *)pfVar32 - (float)*(undefined8 *)pfVar20;
          fVar52 = (float)((ulong)*(undefined8 *)pfVar32 >> 0x20) -
                   (float)((ulong)*(undefined8 *)pfVar20 >> 0x20);
          fVar53 = (float)*(undefined8 *)(pfVar32 + 2) - (float)*(undefined8 *)(pfVar20 + 2);
          fVar54 = (float)((ulong)*(undefined8 *)(pfVar32 + 2) >> 0x20) -
                   (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20);
          fVar47 = (float)*(undefined8 *)(pfVar32 + 4) - (float)*(undefined8 *)(pfVar20 + 4);
          fVar39 = (float)((ulong)*(undefined8 *)(pfVar32 + 4) >> 0x20) -
                   (float)((ulong)*(undefined8 *)(pfVar20 + 4) >> 0x20);
          fVar42 = (float)*(undefined8 *)(pfVar32 + 6) - (float)*(undefined8 *)(pfVar20 + 6);
          fVar45 = (float)((ulong)*(undefined8 *)(pfVar32 + 6) >> 0x20) -
                   (float)((ulong)*(undefined8 *)(pfVar20 + 6) >> 0x20);
          fVar34 = fVar34 + fVar38 * fVar38 + fVar36 * fVar36 + fVar44 * fVar44 + fVar41 * fVar41 +
                   fVar48 * fVar48 + fVar46 * fVar46 + fVar50 * fVar50 + fVar49 * fVar49 +
                   fVar52 * fVar52 + fVar51 * fVar51 + fVar54 * fVar54 + fVar53 * fVar53 +
                   fVar39 * fVar39 + fVar47 * fVar47 + fVar45 * fVar45 + fVar42 * fVar42;
          pfVar20 = pfVar20 + 0x10;
          pfVar32 = pfVar32 + 0x10;
        } while (uVar29 != 0);
        uVar29 = (uVar11 >> 3) << 4 | 1;
        pfVar20 = pfVar7;
        if (uVar11 == uVar30) goto LAB_01250158;
      }
      do {
        pfVar7 = pfVar20 + 2;
        uVar12 = uVar29 + 2;
        fVar36 = (param_1 + uVar29)[1] - pfVar20[1];
        fVar47 = param_1[uVar29] - *pfVar20;
        fVar34 = fVar34 + fVar36 * fVar36 + fVar47 * fVar47;
        uVar29 = uVar12;
        pfVar20 = pfVar7;
      } while ((long)uVar12 < (long)param_3);
    }
LAB_01250158:
    if (0 < (int)param_5) {
      uVar29 = 0;
LAB_01250164:
      if (*(float *)(local_78 + uVar29 * 4 + 8) <= fVar34) break;
      if ((int)(param_5 - 1) <= (int)uVar29) goto LAB_01250030;
      uVar12 = uVar29;
      if ((long)uVar22 <= (long)uVar29) {
        uVar12 = uVar22;
      }
      uVar12 = ~uVar12 + lVar18;
      if (uVar12 < 4) {
LAB_012501a0:
        uVar13 = uVar27;
        uVar21 = uVar25;
        goto LAB_012501a8;
      }
      uVar13 = uVar29;
      if ((long)uVar22 <= (long)uVar29) {
        uVar13 = uVar22;
      }
      uVar13 = uVar22 - uVar13;
      if ((((((int)uVar2 < (int)(uVar2 - (int)uVar13)) || (uVar13 >> 0x20 != 0)) ||
           (local_78 + uVar25 * 4 + 8 < local_78 + uVar25 * 4 + 8 + uVar13 * -4)) ||
          ((uVar13 >> 0x3e != 0 || ((ulong)local_78 < (undefined1 *)((long)local_78 + uVar13 * -4)))
          )) || ((uVar9 < uVar9 + uVar13 * -4 || (param_4 + uVar19 < param_4 + uVar19 + uVar13 * -4)
                 ))) goto LAB_012501a0;
      uVar13 = uVar29;
      if ((long)uVar22 <= (long)uVar29) {
        uVar13 = uVar22;
      }
      lVar14 = (uVar13 + (long)(int)uVar2) * 4;
      if ((auStack_6c + uVar13 * 4 < auStack_6c + uVar19 &&
           local_78 + lVar14 + lVar10 + 8 < local_78 + uVar23 + 8) ||
         (param_4 + 4 + uVar13 * 4 < param_4 + uVar19 + 4 &&
          (undefined8 *)(param_4 + lVar10 + lVar14) < (undefined8 *)(param_4 + uVar23)))
      goto LAB_012501a0;
      uVar15 = uVar29;
      if ((long)uVar22 <= (long)uVar29) {
        uVar15 = uVar22;
      }
      uVar31 = uVar12 & 0xfffffffffffffffc;
      uVar21 = uVar25 - uVar31;
      uVar13 = (ulong)(param_5 - (int)uVar31);
      uVar24 = uVar25 - uVar15 & 0xfffffffffffffffc;
      uVar15 = (ulong)uVar2;
      puVar26 = (undefined8 *)(local_80 + uVar23);
      puVar17 = (undefined8 *)(param_4 + uVar23);
      do {
        uVar8 = -(uVar15 >> 0x1f) & 0xfffffffc00000000 | uVar15 << 2;
        uVar24 = uVar24 - 4;
        uVar15 = (ulong)((int)uVar15 - 4);
        puVar3 = (undefined8 *)(param_4 + -0xc + uVar8);
        uVar5 = puVar3[1];
        uVar4 = *puVar3;
        uVar6 = *(undefined8 *)(local_80 + uVar8 + 4);
        puVar26[1] = *(undefined8 *)(local_78 + uVar8 + 4);
        *puVar26 = uVar6;
        puVar17[-1] = uVar5;
        puVar17[-2] = uVar4;
        puVar26 = puVar26 + -2;
        puVar17 = puVar17 + -2;
      } while (uVar24 != 0);
      if (uVar12 != uVar31) {
LAB_012501a8:
        do {
          uVar12 = -(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
          uVar15 = uVar21 - 1;
          uVar1 = *(undefined4 *)(param_4 + (uVar12 - 8));
          uVar13 = uVar21 & 0xffffffff;
          *(undefined4 *)(local_78 + uVar21 * 4 + 8) = *(undefined4 *)(local_78 + uVar12);
          *(undefined4 *)(param_4 + uVar21 * 4) = uVar1;
          uVar21 = uVar15;
        } while ((long)uVar29 < (long)uVar15);
      }
LAB_01250030:
      *(float *)(local_78 + uVar29 * 4 + 8) = fVar34;
      *(int *)(param_4 + uVar29 * 4) = iVar35;
    }
LAB_0125003c:
    iVar35 = iVar35 + 1;
    param_2 = pfVar7;
    if (iVar35 == 0x100) {
      return;
    }
  } while( true );
  uVar29 = uVar29 + 1;
  if (uVar27 == uVar29) goto LAB_0125003c;
  goto LAB_01250164;
}

