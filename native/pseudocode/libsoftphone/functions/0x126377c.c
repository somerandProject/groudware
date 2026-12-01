// rea decompile_all
// name: FUN_0126377c
// address: 0x126377c
// body: available
// range: 0x126377c-0x1263baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0126377c(undefined *param_1,int *param_2,int param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined4 *puVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  uVar2 = DAT_0141fdb0;
  uVar11 = (ulong)DAT_0141fdb0;
  lVar10 = (long)(int)DAT_0141fdb0;
  if (0 < (int)DAT_0141fdb0) {
    lVar13 = (long)*param_2 * uVar11;
    if (DAT_0141fdb0 < 8) {
LAB_012637d0:
      uVar14 = 0;
    }
    else {
      lVar15 = lVar13 * 4;
      if ((param_1 < &DAT_014205c4 + ((long)*param_2 * 4 + 4) * uVar11) &&
         (&DAT_014205c4 + lVar15 < param_1 + uVar11 * 4)) goto LAB_012637d0;
      uVar14 = uVar11 & 0xfffffff8;
      puVar6 = (undefined8 *)(&DAT_014205d4 + lVar15);
      puVar7 = (undefined8 *)(param_1 + 0x10);
      uVar16 = uVar14;
      do {
        puVar1 = puVar6 + -1;
        uVar20 = puVar6[-2];
        uVar22 = puVar6[1];
        uVar21 = *puVar6;
        puVar6 = puVar6 + 4;
        uVar16 = uVar16 - 8;
        puVar7[-1] = *puVar1;
        puVar7[-2] = uVar20;
        puVar7[1] = uVar22;
        *puVar7 = uVar21;
        puVar7 = puVar7 + 4;
      } while (uVar16 != 0);
      if (uVar14 == uVar11) goto LAB_012637f4;
    }
    lVar15 = uVar11 - uVar14;
    puVar5 = (undefined4 *)(param_1 + uVar14 * 4);
    puVar12 = (undefined4 *)(&DAT_014205c4 + (uVar14 + lVar13) * 4);
    do {
      lVar15 = lVar15 + -1;
      *puVar5 = *puVar12;
      puVar5 = puVar5 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar15 != 0);
  }
LAB_012637f4:
  uVar3 = DAT_0141fdb4;
  uVar14 = (ulong)DAT_0141fdb4;
  lVar13 = DAT_0141fdbc * lVar10;
  if (0 < (int)DAT_0141fdb4) {
    lVar15 = (long)param_2[1] * uVar14;
    if (DAT_0141fdb4 < 8) {
LAB_01263880:
      uVar16 = 0;
    }
    else {
      lVar17 = (lVar15 + lVar13) * 4;
      if (param_1 + lVar10 * 4 < &DAT_014205c4 + (uVar14 + uVar14 * (long)param_2[1] + lVar13) * 4
          && &DAT_014205c4 + lVar17 < param_1 + (lVar10 + uVar14) * 4) goto LAB_01263880;
      uVar16 = uVar14 & 0xfffffff8;
      puVar6 = (undefined8 *)(&DAT_014205d4 + lVar17);
      puVar7 = (undefined8 *)(param_1 + lVar10 * 4 + 0x10);
      uVar8 = uVar16;
      do {
        puVar1 = puVar6 + -1;
        uVar20 = puVar6[-2];
        uVar22 = puVar6[1];
        uVar21 = *puVar6;
        uVar8 = uVar8 - 8;
        puVar6 = puVar6 + 4;
        puVar7[-1] = *puVar1;
        puVar7[-2] = uVar20;
        puVar7[1] = uVar22;
        *puVar7 = uVar21;
        puVar7 = puVar7 + 4;
      } while (uVar8 != 0);
      if (uVar16 == uVar14) goto LAB_012638ac;
    }
    lVar17 = uVar14 - uVar16;
    puVar5 = (undefined4 *)(param_1 + (uVar16 + lVar10) * 4);
    puVar12 = (undefined4 *)(&DAT_014205c4 + (uVar16 + lVar15 + lVar13) * 4);
    do {
      lVar17 = lVar17 + -1;
      *puVar5 = *puVar12;
      puVar5 = puVar5 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar17 != 0);
  }
LAB_012638ac:
  uVar4 = DAT_0141fdb8;
  uVar16 = (ulong)DAT_0141fdb8;
  lVar15 = (long)(int)(DAT_0141fdc0 * uVar3 + (int)lVar13);
  if (0 < (int)DAT_0141fdb8) {
    lVar19 = (long)(int)((long)(int)uVar3 + (long)(int)uVar2);
    lVar17 = (long)param_2[2] * uVar16;
    if (DAT_0141fdb8 < 8) {
LAB_01263918:
      uVar8 = 0;
    }
    else {
      lVar18 = (lVar17 + lVar15) * 4;
      if ((param_1 + lVar19 * 4 < &DAT_014205c4 + (uVar16 + uVar16 * (long)param_2[2] + lVar15) * 4)
         && (&DAT_014205c4 + lVar18 < param_1 + (lVar19 + uVar16) * 4)) goto LAB_01263918;
      uVar8 = uVar16 & 0xfffffff8;
      puVar6 = (undefined8 *)(&DAT_014205d4 + lVar18);
      puVar7 = (undefined8 *)(param_1 + lVar19 * 4 + 0x10);
      uVar9 = uVar8;
      do {
        puVar1 = puVar6 + -1;
        uVar20 = puVar6[-2];
        uVar22 = puVar6[1];
        uVar21 = *puVar6;
        uVar9 = uVar9 - 8;
        puVar6 = puVar6 + 4;
        puVar7[-1] = *puVar1;
        puVar7[-2] = uVar20;
        puVar7[1] = uVar22;
        *puVar7 = uVar21;
        puVar7 = puVar7 + 4;
      } while (uVar9 != 0);
      if (uVar8 == uVar16) goto LAB_01263944;
    }
    lVar18 = uVar16 - uVar8;
    puVar5 = (undefined4 *)(&DAT_014205c4 + (uVar8 + lVar17 + lVar15) * 4);
    puVar12 = (undefined4 *)(param_1 + (uVar8 + lVar19) * 4);
    do {
      lVar18 = lVar18 + -1;
      *puVar12 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar18 != 0);
  }
LAB_01263944:
  if (param_3 < 2) {
    return;
  }
  if (0 < (int)uVar2) {
    lVar17 = (long)param_2[3] * uVar11;
    if (uVar2 < 8) {
LAB_01263990:
      uVar8 = 0;
    }
    else {
      lVar19 = lVar17 * 4;
      if ((param_1 + 0x28 < &DAT_014205c4 + ((long)param_2[3] * 4 + 4) * uVar11) &&
         (&DAT_014205c4 + lVar19 < param_1 + uVar11 * 4 + 0x28)) goto LAB_01263990;
      uVar8 = uVar11 & 0xfffffff8;
      puVar6 = (undefined8 *)(&DAT_014205d4 + lVar19);
      puVar7 = (undefined8 *)(param_1 + 0x38);
      uVar9 = uVar8;
      do {
        puVar1 = puVar6 + -1;
        uVar20 = puVar6[-2];
        uVar22 = puVar6[1];
        uVar21 = *puVar6;
        puVar6 = puVar6 + 4;
        uVar9 = uVar9 - 8;
        puVar7[-1] = *puVar1;
        puVar7[-2] = uVar20;
        puVar7[1] = uVar22;
        *puVar7 = uVar21;
        puVar7 = puVar7 + 4;
      } while (uVar9 != 0);
      if (uVar8 == uVar11) goto LAB_012639b8;
    }
    lVar19 = uVar11 - uVar8;
    puVar5 = (undefined4 *)(param_1 + uVar8 * 4 + 0x28);
    puVar12 = (undefined4 *)(&DAT_014205c4 + (uVar8 + lVar17) * 4);
    do {
      lVar19 = lVar19 + -1;
      *puVar5 = *puVar12;
      puVar5 = puVar5 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar19 != 0);
  }
LAB_012639b8:
  if (0 < (int)uVar3) {
    lVar10 = lVar10 + 10;
    lVar17 = (long)param_2[4] * uVar14;
    if (uVar3 < 8) {
LAB_01263a04:
      uVar11 = 0;
    }
    else {
      lVar19 = (lVar17 + lVar13) * 4;
      if ((param_1 + lVar10 * 4 < &DAT_014205c4 + (uVar14 + uVar14 * (long)param_2[4] + lVar13) * 4)
         && (&DAT_014205c4 + lVar19 < param_1 + (lVar10 + uVar14) * 4)) goto LAB_01263a04;
      uVar11 = uVar14 & 0xfffffff8;
      puVar6 = (undefined8 *)(&DAT_014205d4 + lVar19);
      puVar7 = (undefined8 *)(param_1 + lVar10 * 4 + 0x10);
      uVar8 = uVar11;
      do {
        puVar1 = puVar6 + -1;
        uVar20 = puVar6[-2];
        uVar22 = puVar6[1];
        uVar21 = *puVar6;
        uVar8 = uVar8 - 8;
        puVar6 = puVar6 + 4;
        puVar7[-1] = *puVar1;
        puVar7[-2] = uVar20;
        puVar7[1] = uVar22;
        *puVar7 = uVar21;
        puVar7 = puVar7 + 4;
      } while (uVar8 != 0);
      if (uVar11 == uVar14) goto LAB_01263a30;
    }
    lVar19 = uVar14 - uVar11;
    puVar5 = (undefined4 *)(param_1 + (uVar11 + lVar10) * 4);
    puVar12 = (undefined4 *)(&DAT_014205c4 + (uVar11 + lVar17 + lVar13) * 4);
    do {
      lVar19 = lVar19 + -1;
      *puVar5 = *puVar12;
      puVar5 = puVar5 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar19 != 0);
  }
LAB_01263a30:
  if ((int)uVar4 < 1) {
    return;
  }
  lVar10 = (long)(int)uVar3 + (long)(int)uVar2 + 10;
  lVar13 = (long)param_2[5] * uVar16;
  if (7 < uVar4) {
    lVar17 = (lVar13 + lVar15) * 4;
    if ((&DAT_014205c4 + (uVar16 + uVar16 * (long)param_2[5] + lVar15) * 4 <= param_1 + lVar10 * 4)
       || (param_1 + (lVar10 + uVar16) * 4 <= &DAT_014205c4 + lVar17)) {
      uVar11 = uVar16 & 0xfffffff8;
      puVar6 = (undefined8 *)(&DAT_014205d4 + lVar17);
      puVar7 = (undefined8 *)(param_1 + lVar10 * 4 + 0x10);
      uVar14 = uVar11;
      do {
        puVar1 = puVar6 + -1;
        uVar20 = puVar6[-2];
        uVar22 = puVar6[1];
        uVar21 = *puVar6;
        uVar14 = uVar14 - 8;
        puVar6 = puVar6 + 4;
        puVar7[-1] = *puVar1;
        puVar7[-2] = uVar20;
        puVar7[1] = uVar22;
        *puVar7 = uVar21;
        puVar7 = puVar7 + 4;
      } while (uVar14 != 0);
      if (uVar11 == uVar16) {
        return;
      }
      goto LAB_01263a80;
    }
  }
  uVar11 = 0;
LAB_01263a80:
  lVar17 = uVar16 - uVar11;
  puVar5 = (undefined4 *)(&DAT_014205c4 + (uVar11 + lVar13 + lVar15) * 4);
  puVar12 = (undefined4 *)(param_1 + (uVar11 + lVar10) * 4);
  do {
    lVar17 = lVar17 + -1;
    *puVar12 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar12 = puVar12 + 1;
  } while (lVar17 != 0);
  return;
}

