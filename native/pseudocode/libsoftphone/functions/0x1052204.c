// rea decompile_all
// name: FUN_01052204
// address: 0x1052204
// body: available
// range: 0x1052204-0x10524b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01052204(ulong *param_1,long param_2,long param_3,long *param_4,long *param_5)

{
  char cVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  byte *pbVar6;
  undefined4 uVar7;
  ulong uVar8;
  int iVar9;
  byte *pbVar10;
  byte bVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  
  iVar9 = (int)param_4[1];
  if (iVar9 == 0) {
    return 0;
  }
  pbVar10 = (byte *)*param_4;
  bVar3 = *pbVar10;
  if ((bVar3 == 0x2d) || (bVar3 == 0x2b)) {
    iVar9 = iVar9 + -1;
    pbVar10 = pbVar10 + 1;
    *(int *)(param_4 + 1) = iVar9;
    *param_4 = (long)pbVar10;
    if (iVar9 == 0) {
      return 0;
    }
    bVar11 = *pbVar10;
  }
  else {
    bVar11 = bVar3;
  }
  uVar8 = 1;
  switch(bVar11) {
  case 0x30:
    if ((iVar9 == 1) || ((pbVar10[1] & 0xdf) != 0x58)) {
      uVar12 = 0;
      uVar8 = 0;
      lVar14 = 1;
      while( true ) {
        uVar12 = uVar8 + uVar12 * 8;
        lVar5 = (ulong)(iVar9 - 1) + 1;
        if ((iVar9 == (int)lVar14) || (lVar5 = lVar14, 7 < pbVar10[lVar14] - 0x30)) break;
        uVar8 = (ulong)(pbVar10[lVar14] - 0x30) & 0xff;
        lVar14 = lVar14 + 1;
        if (uVar12 >> 0x3d != 0) {
          return 0;
        }
      }
      pbVar13 = pbVar10 + lVar5;
      if (param_4 == (long *)0x0) {
LAB_01052440:
        pbVar15 = pbVar10;
        iVar16 = iVar9;
        goto LAB_01052448;
      }
      iVar9 = iVar9 - (int)lVar14;
    }
    else {
      iVar16 = iVar9 + -2;
      pbVar15 = pbVar10 + 2;
      *(int *)(param_4 + 1) = iVar16;
      *param_4 = (long)pbVar15;
      if (iVar16 == 0) {
        return 0;
      }
      uVar4 = *pbVar15 - 0x30;
      if (0x36 < uVar4) {
        return 0;
      }
      if ((0x7e0000007e03ffU >> ((ulong)uVar4 & 0x3f) & 1) == 0) {
        return 0;
      }
      uVar8 = (ulong)(iVar9 - 3);
      uVar12 = 0;
      cVar1 = (char)uVar4;
      lVar14 = uVar8 + 3;
      pbVar17 = pbVar10 + 3;
      pbVar6 = pbVar15;
      while( true ) {
        uVar12 = *(long *)(&DAT_00303660 + (long)cVar1 * 8) + uVar12 * 0x10;
        iVar9 = (int)uVar8;
        pbVar13 = pbVar10 + lVar14;
        if (iVar9 == 0) break;
        uVar4 = *pbVar17 - 0x30;
        if (0x36 < uVar4) {
          pbVar13 = pbVar17;
          break;
        }
        pbVar6 = pbVar6 + 1;
        if ((0x7e0000007e03ffU >> ((ulong)uVar4 & 0x3f) & 1) == 0) {
          pbVar13 = pbVar6;
          break;
        }
        cVar1 = (char)uVar4;
        pbVar17 = pbVar17 + 1;
        uVar8 = (ulong)(iVar9 - 1);
        if (uVar12 >> 0x3c != 0) {
          return 0;
        }
      }
      if (param_4 == (long *)0x0) goto LAB_01052448;
    }
LAB_010523d0:
    *(int *)(param_4 + 1) = iVar9;
    *param_4 = (long)pbVar13;
    pbVar15 = pbVar13;
    iVar16 = iVar9;
LAB_01052448:
    uVar8 = 0x8000000000000000;
    if (bVar3 != 0x2d) {
      uVar8 = 0x7fffffffffffffff;
    }
    if (uVar8 < uVar12) {
      return 0;
    }
    uVar7 = 0;
    uVar8 = -uVar12;
    if (bVar3 != 0x2d) {
      uVar8 = uVar12;
    }
    uVar2 = 0;
    if (uVar12 != 0) {
      uVar2 = uVar8;
    }
    if ((param_2 <= (long)uVar2) && ((long)uVar2 <= param_3)) {
      if (param_5 != (long *)0x0) {
        *(int *)(param_5 + 1) = iVar16;
        *param_5 = (long)pbVar15;
      }
      uVar7 = 1;
      *param_1 = uVar2;
    }
    return uVar7;
  case 0x31:
    break;
  case 0x32:
    uVar8 = 2;
    break;
  case 0x33:
    uVar8 = 3;
    break;
  case 0x34:
    uVar8 = 4;
    break;
  case 0x35:
    uVar8 = 5;
    break;
  case 0x36:
    uVar8 = 6;
    break;
  case 0x37:
    uVar8 = 7;
    break;
  case 0x38:
    uVar8 = 8;
    break;
  case 0x39:
    uVar8 = 9;
    break;
  default:
    goto switchD_0105226c_default;
  }
  uVar12 = 0;
  lVar14 = 1;
  while (!CARRY8(uVar8,uVar12 * 10)) {
    uVar12 = uVar12 * 10 + uVar8;
    lVar5 = (ulong)(iVar9 - 1) + 1;
    if ((iVar9 == (int)lVar14) || (lVar5 = lVar14, 9 < pbVar10[lVar14] - 0x30)) {
      pbVar13 = pbVar10 + lVar5;
      if (param_4 == (long *)0x0) goto LAB_01052440;
      iVar9 = iVar9 - (int)lVar14;
      goto LAB_010523d0;
    }
    uVar8 = (ulong)(pbVar10[lVar14] - 0x30) & 0xff;
    lVar14 = lVar14 + 1;
    if (0x1999999999999999 < uVar12) {
      return 0;
    }
  }
switchD_0105226c_default:
  return 0;
}

