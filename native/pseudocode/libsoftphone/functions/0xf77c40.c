// rea decompile_all
// name: FUN_00f77c40
// address: 0xf77c40
// body: available
// range: 0xf77c40-0xf77dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f77c40(long param_1,long *param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  
  uVar4 = FUN_00f74e24(param_2);
  *(undefined4 *)(param_1 + 8) = uVar4;
  iVar5 = FUN_00f74e24(param_2);
  uVar1 = *(uint *)(param_1 + 8);
  *(int *)(param_1 + 0xc) = iVar5;
  pbVar7 = calloc((long)(((int)uVar1 >> 3) + 1),1);
  *(byte **)(param_1 + 0x10) = pbVar7;
  if (iVar5 != -1) goto joined_r0x00f77d48;
  if (((int)uVar1 < 0) || (uVar8 = (ulong)(uVar1 >> 3), uVar1 >> 3 == 0)) {
    iVar5 = 0;
  }
  else {
    if (uVar8 < 2) {
      iVar5 = 0;
      uVar10 = 1;
    }
    else {
      iVar11 = 0;
      iVar5 = 0;
      uVar10 = uVar8 | 1;
      uVar12 = uVar8 & 0xfffffffffffffffe;
      pbVar2 = pbVar7;
      do {
        uVar12 = uVar12 - 2;
        iVar11 = iVar11 + (uint)(byte)(&DAT_002e3306)[pbVar2[1]];
        iVar5 = iVar5 + (uint)(byte)(&DAT_002e3306)[pbVar2[2]];
        pbVar2 = pbVar2 + 2;
      } while (uVar12 != 0);
      iVar5 = iVar5 + iVar11;
      if (uVar8 == (uVar8 & 0xfffffffffffffffe)) goto LAB_00f77d40;
    }
    lVar9 = (uVar8 + 1) - uVar10;
    pbVar7 = pbVar7 + uVar10;
    do {
      lVar9 = lVar9 + -1;
      iVar5 = iVar5 + (uint)(byte)(&DAT_002e3306)[*pbVar7];
      pbVar7 = pbVar7 + 1;
    } while (lVar9 != 0);
  }
LAB_00f77d40:
  *(int *)(param_1 + 0xc) = iVar5;
joined_r0x00f77d48:
  if (0 < iVar5) {
    iVar11 = 0;
    do {
      iVar6 = (**(code **)(*param_2 + 0x30))(param_2);
      iVar11 = iVar6 + iVar11;
      uVar3 = (**(code **)(*param_2 + 0x18))(param_2);
      *(undefined1 *)(*(long *)(param_1 + 0x10) + (long)iVar11) = uVar3;
      iVar5 = iVar5 - (uint)(byte)(&DAT_002e3306)
                                  [*(byte *)(*(long *)(param_1 + 0x10) + (long)iVar11)];
    } while (0 < iVar5);
  }
  return;
}

