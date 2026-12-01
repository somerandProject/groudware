// rea decompile_all
// name: FUN_01051ee4
// address: 0x1051ee4
// body: available
// range: 0x1051ee4-0x10521d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01051ee4(ulong *param_1,ulong param_2,ulong param_3,long *param_4,long *param_5)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  int iVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  
  iVar6 = (int)param_4[1];
  if (iVar6 == 0) {
    return 0;
  }
  pbVar4 = (byte *)*param_4;
  bVar1 = *pbVar4;
  if (bVar1 == 0x2b) {
    *(int *)(param_4 + 1) = iVar6 + -1;
    *param_4 = (long)(pbVar4 + 1);
    if (iVar6 + -1 == 0) {
      return 0;
    }
LAB_01051f38:
    iVar6 = iVar6 + -1;
    pbVar4 = pbVar4 + 1;
    bVar1 = *pbVar4;
  }
  else if (bVar1 == 0x2d) {
    *(int *)(param_4 + 1) = iVar6 + -1;
    *param_4 = (long)(pbVar4 + 1);
    if (iVar6 + -1 == 0) {
      return 0;
    }
    param_2 = 0;
    param_3 = 0;
    goto LAB_01051f38;
  }
  uVar8 = 1;
  switch(bVar1) {
  case 0x30:
    uVar8 = (ulong)(iVar6 - 1U);
    if ((iVar6 - 1U == 0) || ((pbVar4[1] & 0xdf) != 0x58)) {
      uVar5 = 0;
      uVar10 = 0;
      pbVar7 = pbVar4 + uVar8 + 1;
      while( true ) {
        pbVar4 = pbVar4 + 1;
        iVar6 = (int)uVar8;
        if (param_3 - uVar10 < uVar5 * 8) {
          return 0;
        }
        uVar5 = uVar5 * 8 + uVar10;
        if (iVar6 == 0) goto LAB_01052124;
        if (7 < *pbVar4 - 0x30) break;
        uVar10 = (ulong)(*pbVar4 - 0x30) & 0xff;
        if (param_3 < uVar10) {
          return 0;
        }
        uVar8 = (ulong)(iVar6 - 1);
        if (param_3 >> 3 < uVar5) {
          return 0;
        }
      }
      pbVar7 = pbVar4;
    }
    else {
      pbVar9 = pbVar4 + 2;
      *(int *)(param_4 + 1) = iVar6 + -2;
      *param_4 = (long)pbVar9;
      if (iVar6 + -2 == 0) {
        return 0;
      }
      uVar2 = *pbVar9 - 0x30;
      if (0x36 < uVar2) {
        return 0;
      }
      if ((0x7e0000007e03ffU >> ((ulong)uVar2 & 0x3f) & 1) == 0) {
        return 0;
      }
      uVar8 = *(ulong *)(&DAT_00303660 + (long)(char)uVar2 * 8);
      if (param_3 < uVar8) {
        return 0;
      }
      uVar10 = (ulong)(iVar6 - 3);
      uVar5 = 0;
      lVar3 = uVar10 + 3;
      pbVar11 = pbVar4 + 3;
      while( true ) {
        iVar6 = (int)uVar10;
        if (param_3 - uVar8 < uVar5 * 0x10) {
          return 0;
        }
        uVar5 = uVar5 * 0x10 + uVar8;
        pbVar7 = pbVar4 + lVar3;
        if (iVar6 == 0) goto LAB_01052124;
        uVar2 = *pbVar11 - 0x30;
        if (0x36 < uVar2) break;
        pbVar9 = pbVar9 + 1;
        if ((0x7e0000007e03ffU >> ((ulong)uVar2 & 0x3f) & 1) == 0) {
          pbVar7 = pbVar9;
          goto LAB_01052124;
        }
        pbVar11 = pbVar11 + 1;
        uVar10 = (ulong)(iVar6 - 1);
        uVar8 = *(ulong *)(&DAT_00303660 + (long)(char)uVar2 * 8);
        if (param_3 < uVar8 || param_3 >> 4 < uVar5) {
          return 0;
        }
      }
      pbVar7 = pbVar11;
    }
    goto LAB_01052124;
  case 0x32:
    uVar8 = 2;
    if (param_3 < 2) {
      return 0;
    }
    break;
  case 0x33:
    uVar8 = 3;
    if (param_3 < 3) {
      return 0;
    }
    break;
  case 0x34:
    uVar8 = 4;
    if (param_3 < 4) {
      return 0;
    }
    break;
  case 0x35:
    uVar8 = 5;
    if (param_3 < 5) {
      return 0;
    }
    break;
  case 0x36:
    uVar8 = 6;
    if (param_3 < 6) {
      return 0;
    }
    break;
  case 0x37:
    uVar8 = 7;
    if (param_3 < 7) {
      return 0;
    }
    break;
  case 0x38:
    uVar8 = 8;
  case 0x31:
    if (param_3 < uVar8) {
switchD_01051f60_default:
      return 0;
    }
    break;
  case 0x39:
    uVar8 = 9;
    if (param_3 < 9) {
      return 0;
    }
    break;
  default:
    goto switchD_01051f60_default;
  }
  uVar10 = (ulong)(iVar6 - 1);
  uVar5 = 0;
  pbVar7 = pbVar4 + uVar10 + 1;
  while( true ) {
    pbVar4 = pbVar4 + 1;
    iVar6 = (int)uVar10;
    if (param_3 - uVar8 < uVar5 * 10) {
      return 0;
    }
    uVar5 = uVar5 * 10 + uVar8;
    if (iVar6 == 0) goto LAB_01052124;
    if (9 < *pbVar4 - 0x30) break;
    uVar8 = (ulong)(*pbVar4 - 0x30) & 0xff;
    if ((param_3 < uVar8) || (uVar10 = (ulong)(iVar6 - 1), param_3 / 10 < uVar5)) {
      return 0;
    }
  }
  pbVar7 = pbVar4;
LAB_01052124:
  if (uVar5 < param_2) {
    return 0;
  }
  if (param_5 != (long *)0x0) {
    *(int *)(param_5 + 1) = iVar6;
    *param_5 = (long)pbVar7;
  }
  *param_1 = uVar5;
  return 1;
}

