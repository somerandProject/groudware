// rea decompile_all
// name: FUN_011f00e8
// address: 0x11f00e8
// body: available
// range: 0x11f00e8-0x11f030b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_011f00e8(undefined8 *param_1,long *param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  char *pcVar5;
  short *psVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  char *pcVar15;
  long lVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  char cVar22;
  
  uVar8 = *(uint *)(param_1 + 1);
  if (uVar8 == 0) {
    return false;
  }
  uVar11 = uVar8 - 1;
  uVar7 = (ulong)uVar11;
  lVar9 = (long)(int)uVar8;
  psVar6 = (short *)*param_1;
  if (uVar11 < 3) {
    iVar18 = 0;
    lVar12 = lVar9;
  }
  else {
    iVar18 = 0;
    iVar19 = 0;
    uVar13 = uVar7 + 1 & 0x1fffffffc;
    lVar12 = lVar9 - uVar13;
    pcVar15 = (char *)((long)psVar6 + lVar9 + -2);
    iVar20 = 0;
    iVar21 = 0;
    uVar10 = uVar13;
    do {
      pcVar1 = pcVar15 + 1;
      pcVar5 = pcVar15 + -1;
      uVar10 = uVar10 - 4;
      pcVar17 = pcVar15 + -2;
      cVar22 = *pcVar15;
      pcVar15 = pcVar15 + -4;
      iVar18 = iVar18 + (uint)(*pcVar1 == '*');
      iVar19 = iVar19 + (uint)(cVar22 == '*');
      iVar20 = iVar20 + (uint)(*pcVar5 == '*');
      iVar21 = iVar21 + (uint)(*pcVar17 == '*');
    } while (uVar10 != 0);
    iVar18 = iVar20 + iVar18 + iVar21 + iVar19;
    if (uVar7 + 1 == uVar13) goto LAB_011f01ac;
  }
  do {
    lVar16 = lVar12 + -1;
    if (*(char *)((long)psVar6 + lVar12 + -1) == '*') {
      iVar18 = iVar18 + 1;
    }
    lVar12 = lVar16;
  } while ((int)lVar16 != 0);
LAB_011f01ac:
  if (iVar18 == 1) {
    uVar10 = 0;
    do {
      if (*(char *)((long)psVar6 + uVar10) == '.') goto LAB_011f0234;
      uVar10 = uVar10 + 1;
    } while (uVar8 != uVar10);
    uVar10 = (ulong)uVar8;
LAB_011f0234:
    uVar13 = 0;
    do {
      if (*(char *)((long)psVar6 + uVar13) == '*') goto LAB_011f0254;
      uVar13 = uVar13 + 1;
    } while (uVar8 != uVar13);
    uVar13 = (ulong)uVar8;
LAB_011f0254:
    bVar4 = false;
    if (((int)uVar13 <= (int)uVar10) && (1 < (int)uVar8)) {
      if (*psVar6 != 0x2e2a) {
        return false;
      }
      uVar8 = (int)param_2[1] - uVar11;
      if ((int)param_2[1] < (int)uVar11) {
        return false;
      }
      uVar10 = (ulong)(int)uVar8;
      do {
        if (uVar7 == 0) {
          goto LAB_011f02e0;
        }
        lVar9 = *param_2 + uVar10 + uVar7;
        bVar2 = *(byte *)((long)psVar6 + uVar7);
        bVar4 = false;
        uVar7 = uVar7 - 1;
        bVar3 = *(byte *)(lVar9 + -1);
        uVar11 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar11 = (uint)bVar3;
        }
        uVar14 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar14 = (uint)bVar2;
        }
      } while (uVar11 == uVar14);
    }
  }
  else {
    if ((iVar18 != 0) || (*(uint *)(param_2 + 1) != uVar8)) {
      return false;
    }
    do {
      bVar4 = lVar9 == 0;
      if (lVar9 == 0) {
        return true;
      }
      bVar2 = *(byte *)(*param_2 + -1 + lVar9);
      bVar3 = *(byte *)((long)psVar6 + lVar9 + -1);
      lVar9 = lVar9 + -1;
      uVar8 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar8 = (uint)bVar2;
      }
      uVar11 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar11 = (uint)bVar3;
      }
    } while (uVar8 == uVar11);
  }
  return bVar4;
  while (pcVar15 = (char *)(*param_2 + -1 + uVar10), uVar10 = uVar10 - 1, *pcVar15 != '.') {
LAB_011f02e0:
    if (uVar10 == 0) {
      uVar10 = (ulong)uVar8;
      break;
    }
  }
  return (uint)uVar10 == uVar8;
}

