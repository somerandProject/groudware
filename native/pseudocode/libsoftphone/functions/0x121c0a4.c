// rea decompile_all
// name: FUN_0121c0a4
// address: 0x121c0a4
// body: available
// range: 0x121c0a4-0x121c1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0121c0a4(long *param_1,long *param_2,long *param_3,uint param_4)

{
  char *pcVar1;
  long *plVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  long lVar18;
  
  lVar4 = param_1[1];
  if ((int)lVar4 == 0) {
    return 0;
  }
  uVar5 = 0;
  lVar7 = *param_2;
  uVar8 = *(uint *)(param_2 + 1);
  lVar6 = *param_1;
  do {
    uVar10 = (ulong)uVar8;
    lVar12 = lVar7;
    if (uVar5 == (int)lVar4 - 1) {
LAB_0121c124:
      uVar9 = (uint)uVar10;
      if ((uVar9 == 0) || ((param_4 & 1) == 0)) {
        uVar15 = uVar9;
      }
      else {
        uVar11 = 0;
        uVar10 = uVar10 & 0xffffffff;
        do {
          uVar15 = (uint)*(byte *)(lVar7 + uVar11);
          if ((uVar15 != 0x20 && 3 < uVar15 - 9) && (uVar15 == 0x20 || uVar15 - 9 != 4)) {
            uVar10 = uVar11 & 0xffffffff;
            break;
          }
          uVar11 = uVar11 + 1;
        } while (uVar10 != uVar11);
        iVar13 = (int)uVar10;
        lVar12 = lVar7 + iVar13;
        iVar14 = iVar13 + -1;
        lVar18 = (long)iVar13 - (long)(int)uVar9;
        pbVar16 = (byte *)(lVar7 + (int)uVar9 + -1);
        do {
          if (lVar18 == 0) {
            uVar15 = 0;
            goto LAB_0121c1c4;
          }
          pbVar17 = pbVar16 + -1;
          bVar3 = *pbVar16;
          iVar14 = iVar14 + 1;
          lVar18 = lVar18 + 1;
          pbVar16 = pbVar17;
        } while ((bVar3 == 0x20) || (bVar3 - 9 < 5));
        uVar15 = uVar9 - iVar14;
      }
    }
    else {
      uVar10 = (ulong)uVar8;
      if ((int)param_3[1] == 0) goto LAB_0121c124;
      if (uVar8 != 0) {
        uVar10 = 0;
        do {
          lVar18 = (long)(int)param_3[1];
          while (lVar18 != 0) {
            pcVar1 = (char *)(*param_3 + -1 + lVar18);
            lVar18 = lVar18 + -1;
            if (*(char *)(lVar7 + uVar10) == *pcVar1) goto LAB_0121c124;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar8);
        uVar10 = (ulong)uVar8;
        goto LAB_0121c124;
      }
      uVar9 = 0;
      uVar15 = 0;
    }
LAB_0121c1c4:
    plVar2 = (long *)(lVar6 + uVar5 * 0x10);
    uVar5 = uVar5 + 1;
    *(uint *)(plVar2 + 1) = uVar15;
    *plVar2 = lVar12;
    if (uVar9 == uVar8) {
      return uVar5;
    }
    uVar8 = uVar8 - (uVar9 + 1);
    lVar7 = lVar7 + (int)(uVar9 + 1);
  } while( true );
}

