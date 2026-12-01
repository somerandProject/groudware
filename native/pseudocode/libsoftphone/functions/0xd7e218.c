// rea decompile_all
// name: FUN_00d7e218
// address: 0xd7e218
// body: available
// range: 0xd7e218-0xd7e2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d7e218(long param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar7 = *(int *)(param_1 + 0x18) - iVar1;
  if (*(int *)(param_1 + 0x18) < iVar1) {
    lVar6 = *(long *)(param_1 + 8);
    iVar8 = (int)((ulong)(*(long *)(param_1 + 0x10) - lVar6) >> 4);
    iVar7 = iVar7 + iVar8;
    if (iVar7 < 3) {
      return false;
    }
  }
  else {
    if (iVar7 < 3) {
      return false;
    }
    lVar6 = *(long *)(param_1 + 8);
    iVar8 = (int)((ulong)(*(long *)(param_1 + 0x10) - lVar6) >> 4);
  }
  iVar4 = 0;
  if (iVar8 != 0) {
    iVar4 = iVar1 / iVar8;
  }
  iVar5 = iVar1 + iVar7 + -1;
  uVar2 = iVar1 - iVar4 * iVar8;
  iVar7 = 0;
  if (iVar8 != 0) {
    iVar7 = iVar5 / iVar8;
  }
  uVar3 = iVar5 - iVar7 * iVar8;
  lVar6 = *(long *)(lVar6 + (-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4)) -
          *(long *)(lVar6 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4));
  if (99999 < lVar6) {
    *param_2 = *(undefined8 *)(param_1 + 0x130);
  }
  return 99999 < lVar6;
}

