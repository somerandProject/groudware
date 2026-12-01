// rea decompile_all
// name: FUN_00d92888
// address: 0xd92888
// body: available
// range: 0xd92888-0xd92a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d92888(long param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  
  uVar2 = *(uint *)(param_1 + 0x30);
  lVar6 = *(long *)(param_1 + 0x28);
  uVar4 = uVar2;
  if ((int)uVar2 < 1) {
    uVar7 = 0;
    if (uVar2 != 0) goto LAB_00d928ec;
  }
  else {
    uVar7 = 0;
    uVar8 = uVar2;
    do {
      uVar10 = uVar8 >> 1;
      if (*(uint *)(lVar6 + (long)(int)(uVar10 + uVar7) * 0x28) < param_2) {
        uVar7 = uVar10 + uVar7 + 1;
        uVar10 = uVar8 + ~uVar10;
      }
      uVar8 = uVar10;
    } while (0 < (int)uVar10);
    if (uVar7 != uVar2) {
LAB_00d928ec:
      if (*(uint *)(lVar6 + (long)(int)uVar7 * 0x28) == param_2) {
        uVar4 = uVar7;
      }
    }
  }
  lVar9 = *(long *)(param_1 + 0x48);
  uVar7 = *(uint *)(param_1 + 0x50);
  lVar1 = 0;
  if (uVar4 != uVar2) {
    lVar1 = lVar6 + (long)(int)uVar4 * 0x28 + 8;
  }
  if ((int)uVar7 < 1) {
    uVar8 = 0;
    if (uVar7 != 0) goto LAB_00d92988;
  }
  else {
    uVar8 = 0;
    uVar10 = uVar7;
    do {
      uVar3 = uVar10 >> 1;
      if (*(uint *)(lVar9 + (long)(int)(uVar3 + uVar8) * 0x18) < param_2) {
        uVar8 = uVar3 + uVar8 + 1;
        uVar3 = uVar10 + ~uVar3;
      }
      uVar10 = uVar3;
    } while (0 < (int)uVar3);
    if (uVar8 != uVar7) {
LAB_00d92988:
      if (*(uint *)(lVar9 + (long)(int)uVar8 * 0x18) == param_2) goto LAB_00d929ac;
    }
  }
  uVar8 = uVar7;
LAB_00d929ac:
  lVar6 = 0;
  if (uVar8 != uVar7) {
    lVar6 = lVar9 + (long)(int)uVar8 * 0x18 + 8;
  }
  if (uVar4 == uVar2) {
    if (uVar8 == uVar7) {
      return false;
    }
    lVar9 = *(long *)(param_1 + 0x10);
  }
  else {
    lVar9 = *(long *)(param_1 + 0x10);
    lVar5 = *(long *)(*(long *)(lVar9 + 0x50) + 0x58);
    if ((lVar5 <= *(long *)(lVar1 + 0x18)) || (uVar8 == uVar7)) {
      return lVar5 <= *(long *)(lVar1 + 0x18);
    }
  }
  return *(long *)(*(long *)(lVar9 + 0x60) + 0x60) <= *(long *)(lVar6 + 8);
}

