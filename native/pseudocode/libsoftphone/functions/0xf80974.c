// rea decompile_all
// name: FUN_00f80974
// address: 0xf80974
// body: available
// range: 0xf80974-0xf80ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00f80974(long param_1,uint param_2)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_1 + 0x50);
  pcVar2 = (char *)(lVar10 + (ulong)*(uint *)(param_1 + 0x9c));
  pcVar3 = (char *)(lVar10 + (ulong)param_2);
  if ((*pcVar3 == *pcVar2) && (pcVar3[1] == pcVar2[1])) {
    iVar7 = (int)pcVar2;
    lVar10 = (ulong)param_2 + lVar10 + 5;
    lVar9 = 0;
    do {
      pcVar3 = pcVar2 + lVar9;
      if (pcVar3[3] != *(char *)(lVar10 + lVar9 + -2)) {
        iVar8 = (int)pcVar3 + 3;
        goto LAB_00f80ab8;
      }
      iVar8 = (int)lVar9;
      if (pcVar3[4] != *(char *)(lVar10 + lVar9 + -1)) {
        iVar8 = iVar7 + iVar8 + 4;
        goto LAB_00f80ab8;
      }
      pcVar3 = pcVar2 + lVar9;
      if (pcVar3[5] != *(char *)(lVar10 + lVar9)) {
        iVar8 = (int)pcVar3 + 5;
        goto LAB_00f80ab8;
      }
      if (pcVar3[6] != *(char *)(lVar10 + lVar9 + 1)) {
        iVar8 = iVar7 + iVar8 + 6;
        goto LAB_00f80ab8;
      }
      pcVar3 = pcVar2 + lVar9;
      if (pcVar3[7] != *(char *)(lVar10 + lVar9 + 2)) {
        iVar8 = (int)pcVar3 + 7;
        goto LAB_00f80ab8;
      }
      if (pcVar3[8] != *(char *)(lVar10 + lVar9 + 3)) {
        iVar8 = iVar7 + iVar8 + 8;
        goto LAB_00f80ab8;
      }
      pcVar3 = pcVar2 + lVar9;
      if (pcVar3[9] != *(char *)(lVar10 + lVar9 + 4)) {
        iVar8 = (int)pcVar3 + 9;
        goto LAB_00f80ab8;
      }
      lVar1 = lVar9 + 8;
    } while ((lVar9 + 10U < 0x102) &&
            (lVar4 = lVar10 + lVar9, lVar9 = lVar1, pcVar3[10] == *(char *)(lVar4 + 5)));
    iVar8 = iVar7 + (int)lVar1 + 2;
LAB_00f80ab8:
    iVar8 = (iVar7 + 0x102) - iVar8;
    if (iVar8 < 0x100) {
      uVar6 = 0x102 - iVar8;
      *(uint *)(param_1 + 0xa0) = param_2;
      uVar5 = *(uint *)(param_1 + 0xa4);
      if (uVar6 <= *(uint *)(param_1 + 0xa4)) {
        uVar5 = uVar6;
      }
      return uVar5;
    }
  }
  return 2;
}

