// rea decompile_all
// name: FUN_00fdc15c
// address: 0xfdc15c
// body: available
// range: 0xfdc15c-0xfdc387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00fdc15c(byte *param_1,long *param_2,int param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  ulong uVar9;
  byte *pbVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  
  uVar7 = (uint)param_4;
  if (uVar7 == 1) {
    bVar5 = false;
    lVar15 = (long)param_3;
    uVar7 = 1;
    pbVar6 = param_1;
  }
  else {
    uVar11 = 3 - uVar7;
    uVar9 = (ulong)uVar11;
    if ((int)uVar11 < param_3) {
      uVar9 = (ulong)(int)uVar11;
      do {
        if (param_1[uVar9] != 0) {
          bVar5 = true;
          goto LAB_00fdc1b4;
        }
        uVar9 = uVar9 + 2;
      } while ((long)uVar9 < (long)param_3);
      bVar5 = false;
    }
    else {
      bVar5 = false;
    }
LAB_00fdc1b4:
    pbVar6 = param_1 + (uVar7 & 1);
    lVar15 = (ulong)param_4 + (long)(int)uVar9 + -3;
    uVar7 = 2;
  }
  param_1 = param_1 + lVar15;
  uVar9 = (ulong)uVar7;
  for (; pbVar6 < param_1; pbVar6 = pbVar6 + uVar9) {
    bVar1 = *pbVar6;
    if (((&DAT_002feeb6)[bVar1] & 1) == 0) {
      if (bVar1 == 0x2b) {
        pbVar6 = pbVar6 + uVar9;
      }
      else if (bVar1 == 0x2d) {
        bVar3 = false;
        pbVar6 = pbVar6 + uVar9;
        goto LAB_00fdc220;
      }
      break;
    }
  }
  bVar3 = true;
LAB_00fdc220:
  pbVar10 = pbVar6;
  if (pbVar6 < param_1) {
    do {
      if (*pbVar10 != 0x30) break;
      pbVar10 = pbVar10 + uVar9;
    } while (pbVar10 < param_1);
  }
  if (pbVar10 < param_1) {
    lVar12 = 0;
    lVar15 = 0;
    do {
      uVar14 = (ulong)pbVar10[lVar12];
      uVar13 = (uint)pbVar10[lVar12];
      bVar4 = uVar13 - 0x30 < 10;
      if (9 < uVar13 - 0x30) break;
      lVar12 = lVar12 + uVar9;
      lVar15 = uVar14 + lVar15 * 10 + -0x30;
    } while (pbVar10 + lVar12 < param_1);
    uVar11 = (uint)lVar12;
    if (lVar15 < 0) {
      lVar15 = 0x7fffffffffffffff;
      if (!bVar3) {
        lVar15 = -0x8000000000000000;
      }
      *param_2 = lVar15;
      goto joined_r0x00fdc2c4;
    }
  }
  else {
    uVar14 = 0;
    uVar11 = 0;
    lVar15 = 0;
    bVar4 = true;
  }
  lVar12 = -lVar15;
  if (bVar3) {
    lVar12 = lVar15;
  }
  *param_2 = lVar12;
  uVar13 = (uint)uVar14;
joined_r0x00fdc2c4:
  if ((uVar13 != 0) && (!bVar4)) {
    return 1;
  }
  if ((uVar11 == 0) && (pbVar6 == pbVar10)) {
    return 1;
  }
  uVar8 = 1;
  if ((uVar11 <= uVar7 * 0x13) && (!bVar5)) {
    if (uVar11 < uVar7 * 0x13) {
      return 0;
    }
    uVar14 = 0;
    pbVar6 = pbVar10;
    do {
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + uVar9;
      iVar2 = (uint)bVar1 - (uint)(byte)(&DAT_002a0b63)[uVar14];
      bVar5 = uVar14 < 0x11;
      uVar14 = uVar14 + 1;
    } while (iVar2 == 0 && bVar5);
    if (iVar2 == 0) {
      iVar2 = pbVar10[uVar9 * 0x12] - 0x38;
    }
    else {
      iVar2 = iVar2 * 10;
    }
    if (iVar2 < 0) {
      return 0;
    }
    uVar8 = 2;
    if (!bVar3) {
      uVar8 = 0;
    }
    if (iVar2 != 0) {
      uVar8 = 1;
    }
  }
  return uVar8;
}

