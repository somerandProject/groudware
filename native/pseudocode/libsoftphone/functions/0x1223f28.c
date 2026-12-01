// rea decompile_all
// name: FUN_01223f28
// address: 0x1223f28
// body: available
// range: 0x1223f28-0x122431f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01223f28(undefined8 *param_1,undefined8 *param_2)

{
  short *psVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  int iVar10;
  ulong uVar11;
  short *psVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  char *pcVar18;
  ulong uVar19;
  char *pcVar20;
  int iVar21;
  short *psVar22;
  int iVar23;
  ulong uVar24;
  short *psVar25;
  uint uVar26;
  short *psVar27;
  int iVar28;
  char *pcVar29;
  long lVar30;
  
  uVar26 = *(uint *)(param_2 + 1);
  uVar24 = (ulong)uVar26;
  psVar22 = (short *)*param_2;
  if (uVar26 == 0) {
    uVar19 = 0;
LAB_01223f64:
    uVar4 = (uint)uVar19;
    if (uVar4 == uVar26) goto LAB_01223f6c;
    iVar21 = uVar26 - (uVar4 + 1);
    uVar24 = uVar19 & 0xffffffff;
    pcVar20 = (char *)((long)psVar22 + (long)(int)(uVar4 + 1));
    uVar26 = uVar4;
  }
  else {
    uVar19 = 0;
    do {
      if (*(char *)((long)psVar22 + uVar19) == '#') goto LAB_01223f64;
      uVar19 = uVar19 + 1;
    } while (uVar24 != uVar19);
LAB_01223f6c:
    pcVar20 = (char *)0x0;
    iVar21 = 0;
  }
  if (uVar26 != 0) {
    uVar19 = 0;
    do {
      psVar27 = psVar22;
      if (*(char *)((long)psVar22 + uVar19) == ':') {
        uVar4 = (uint)uVar19;
        psVar25 = (short *)0x0;
        uVar26 = 0;
        if (((uint)uVar24 == uVar4) || (uVar4 == 0)) goto LAB_01224054;
        uVar6 = 0;
        goto LAB_01224008;
      }
      uVar19 = uVar19 + 1;
    } while (uVar24 != uVar19);
LAB_01223f98:
    psVar25 = (short *)0x0;
    uVar26 = 0;
    goto LAB_01224054;
  }
  psVar27 = (short *)0x0;
  uVar19 = 0;
  uVar26 = 0;
  psVar25 = (short *)0x0;
  uVar13 = 0;
  goto LAB_01224110;
  while (uVar6 = uVar6 + 1, uVar19 != uVar6) {
LAB_01224008:
    bVar2 = *(byte *)((long)psVar22 + uVar6);
    if (((*(byte *)((ulong)bVar2 + __ctype_ + 1) & 7) == 0) &&
       ((0x2e < bVar2 || ((1L << ((ulong)bVar2 & 0x3f) & 0x680000000000U) == 0))))
    goto LAB_01223f98;
  }
  uVar24 = (ulong)(~uVar4 + (uint)uVar24);
  psVar27 = (short *)((long)psVar22 + (long)(int)(uVar4 + 1));
  psVar25 = psVar22;
  uVar26 = uVar4;
LAB_01224054:
  iVar23 = (int)uVar24;
  psVar22 = psVar27;
  if (iVar23 < 2) {
    uVar19 = 0;
    psVar27 = (short *)0x0;
    if (iVar23 == 0) {
      uVar13 = 0;
      goto LAB_01224110;
    }
  }
  else if (*psVar27 == 0x2f2f) {
    psVar27 = psVar27 + 1;
    uVar4 = iVar23 - 2;
    if (uVar4 == 0) {
      uVar19 = 0;
    }
    else {
      uVar19 = 0;
      do {
        if (*(byte *)((long)psVar27 + uVar19) < 0x40 &&
            (1L << ((ulong)*(byte *)((long)psVar27 + uVar19) & 0x3f) & 0x8000800800000000U) != 0)
        goto LAB_012240d8;
        uVar19 = uVar19 + 1;
      } while (uVar4 != uVar19);
      uVar19 = (ulong)uVar4;
    }
LAB_012240d8:
    psVar22 = (short *)((long)psVar27 + (long)(int)uVar19);
    uVar4 = uVar4 - (int)uVar19;
    uVar24 = (ulong)uVar4;
    uVar13 = 0;
    if (uVar4 == 0) goto LAB_01224110;
  }
  else {
    psVar27 = (short *)0x0;
    uVar19 = 0;
  }
  uVar13 = (uint)uVar24;
  uVar6 = 0;
  do {
    if (*(char *)((long)psVar22 + uVar6) == '?') {
      uVar4 = (uint)uVar6;
      if (uVar13 != uVar4) {
        iVar23 = ~uVar4 + uVar13;
        pcVar29 = (char *)((long)psVar22 + (long)(int)(uVar4 + 1));
        goto LAB_01224118;
      }
      break;
    }
    uVar6 = uVar6 + 1;
  } while (uVar24 != uVar6);
LAB_01224110:
  uVar4 = uVar13;
  pcVar29 = (char *)0x0;
  iVar23 = 0;
LAB_01224118:
  iVar28 = (int)uVar19;
  uVar24 = 0;
  do {
    if (-uVar24 == (long)iVar28) {
      uVar24 = 0;
      goto LAB_012241ac;
    }
    lVar17 = uVar24 + (long)iVar28 + -1;
    uVar24 = uVar24 - 1;
  } while (*(char *)((long)psVar27 + lVar17) != '@');
  if ((int)uVar24 == 0) {
LAB_012241ac:
    iVar10 = (int)uVar24;
    pcVar9 = (char *)0x0;
    iVar5 = 0;
    psVar12 = (short *)0x0;
  }
  else {
    uVar6 = uVar24 + (uVar19 & 0xffffffff);
    iVar5 = (int)uVar6;
    if (iVar5 == 0) {
      iVar10 = 0;
      pcVar9 = (char *)0x0;
      psVar12 = (short *)0x0;
      psVar27 = (short *)((long)psVar27 + 1);
      uVar19 = (ulong)(iVar28 - 1U);
    }
    else {
      uVar8 = 0;
      uVar11 = uVar24 + (iVar28 - 1U);
      uVar19 = ~uVar24;
      uVar7 = uVar6 & 0xffffffff;
      psVar1 = (short *)((long)psVar27 + (long)(iVar28 + (int)uVar24 + 1));
      do {
        iVar10 = (int)uVar11;
        iVar28 = (int)uVar7;
        psVar12 = psVar27;
        if (*(char *)((long)psVar27 + uVar8) == ':') {
          iVar16 = (int)uVar8;
          if (iVar28 == 0) {
            iVar10 = 0;
            iVar16 = iVar5;
          }
          iVar5 = iVar16;
          pcVar9 = (char *)((long)psVar27 + (long)((int)uVar8 + 1));
          uVar19 = uVar19 & 0xffffffff;
          if (iVar28 == 0) {
            pcVar9 = (char *)0x0;
          }
          psVar27 = psVar1;
          goto LAB_012241b8;
        }
        uVar8 = uVar8 + 1;
        uVar11 = (ulong)(iVar10 - 1);
        uVar7 = (ulong)(iVar28 - 1);
      } while ((uVar6 & 0xffffffff) != uVar8);
      iVar10 = 0;
      pcVar9 = (char *)0x0;
      psVar27 = psVar1;
    }
  }
LAB_012241b8:
  iVar28 = (int)uVar19;
  lVar15 = 0;
  lVar30 = (long)iVar28;
  lVar17 = (lVar30 << 0x20) + -0x100000000;
  do {
    if (-lVar15 == lVar30) goto LAB_012242b0;
    lVar3 = lVar15 + lVar30 + -1;
    lVar17 = lVar17 + -0x100000000;
    lVar15 = lVar15 + -1;
  } while (*(char *)((long)psVar27 + lVar3) != ':');
  uVar13 = (uint)lVar15;
  if (uVar13 == 0) {
LAB_012242b4:
    uVar14 = (uint)lVar15;
    pcVar18 = (char *)0x0;
    iVar16 = iVar28;
  }
  else {
    iVar16 = uVar13 + iVar28;
    if (((iVar16 == 0) || ((char)*psVar27 != '[')) ||
       (*(char *)((long)psVar27 + (lVar17 >> 0x20)) != ']')) {
      if (iVar28 == 0) {
        uVar24 = 0;
      }
      else {
        uVar24 = 0;
        do {
          if (*(char *)((long)psVar27 + uVar24) == ':') goto LAB_012242a4;
          uVar24 = uVar24 + 1;
        } while ((uVar19 & 0xffffffff) != uVar24);
        uVar24 = uVar19 & 0xffffffff;
      }
LAB_012242a4:
      if ((iVar28 - (int)uVar24) + uVar13 != 0) {
LAB_012242b0:
        lVar15 = 0;
        goto LAB_012242b4;
      }
    }
    uVar14 = ~uVar13;
    pcVar18 = (char *)((long)psVar27 + (long)(int)(iVar28 + uVar13 + 1));
  }
  *(uint *)(param_1 + 1) = uVar26;
  *param_1 = psVar25;
  *(int *)(param_1 + 3) = iVar5;
  param_1[2] = psVar12;
  *(int *)(param_1 + 5) = iVar10;
  param_1[4] = pcVar9;
  *(int *)(param_1 + 7) = iVar16;
  param_1[6] = psVar27;
  *(uint *)(param_1 + 9) = uVar14;
  param_1[8] = pcVar18;
  *(uint *)(param_1 + 0xb) = uVar4;
  param_1[10] = psVar22;
  *(int *)(param_1 + 0xd) = iVar23;
  param_1[0xc] = pcVar29;
  *(int *)(param_1 + 0xf) = iVar21;
  param_1[0xe] = pcVar20;
  return 1;
}

