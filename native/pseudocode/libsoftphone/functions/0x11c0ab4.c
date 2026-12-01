// rea decompile_all
// name: FUN_011c0ab4
// address: 0x11c0ab4
// body: available
// range: 0x11c0ab4-0x11c0bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_011c0ab4(long *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  
  uVar2 = *(uint *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = 0;
  lVar8 = *param_2;
  uVar3 = *(uint *)(param_1 + 1);
  uVar4 = (ulong)uVar3;
  *param_2 = 0;
  if (uVar2 == 0) {
    return uVar4;
  }
  if (uVar3 == 0) {
    return 0;
  }
  uVar7 = 0;
  lVar5 = *param_1;
  do {
    lVar11 = (long)(int)uVar2;
    while (lVar11 != 0) {
      lVar1 = lVar11 * 2;
      lVar11 = lVar11 + -1;
      if (*(short *)(lVar8 + -2 + lVar1) == *(short *)(lVar5 + uVar7 * 2)) {
        uVar6 = (uint)uVar7;
        if (uVar3 == uVar6) {
          return uVar4;
        }
        uVar9 = 0;
        goto LAB_011c0b30;
      }
    }
    uVar7 = uVar7 + 1;
    if (uVar7 == uVar4) {
      return uVar4;
    }
  } while( true );
LAB_011c0b30:
  do {
    lVar11 = (long)(int)uVar3;
    while (lVar11 != 0) {
      lVar1 = lVar11 * 2;
      lVar11 = lVar11 + -1;
      if (*(short *)(lVar5 + -2 + lVar1) == *(short *)(lVar8 + uVar9 * 2)) goto LAB_011c0b60;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 != uVar2);
  uVar9 = (ulong)uVar2;
LAB_011c0b60:
  uVar10 = 0;
  do {
    if (*(short *)(lVar5 + (-(uVar7 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar7 & 0xffffffff) << 1))
        == *(short *)(lVar8 + uVar10 * 2)) goto LAB_011c0b88;
    uVar10 = uVar10 + 1;
  } while (uVar2 != uVar10);
  uVar10 = (ulong)uVar2;
LAB_011c0b88:
  uVar7 = 0;
  do {
    if (*(short *)(lVar8 + (long)(int)uVar9 * 2) == *(short *)(lVar5 + uVar7 * 2))
    goto LAB_011c0bac;
    uVar7 = uVar7 + 1;
  } while (uVar4 != uVar7);
  uVar7 = (ulong)uVar3;
LAB_011c0bac:
  uVar2 = (uint)uVar7;
  if ((int)((int)uVar10 + uVar6) <= (int)((uint)uVar7 + (int)uVar9)) {
    uVar2 = uVar6;
  }
  return (ulong)uVar2;
}

