// rea decompile_all
// name: FUN_00f859b0
// address: 0xf859b0
// body: available
// range: 0xf859b0-0xf85a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f859b0(long param_1,int param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  
  if (param_2 < 0) {
    uVar2 = *(long *)(param_1 + 0x10) + (long)param_2 * 0x10 + 0x10;
LAB_00f85a4c:
    *(ulong *)(param_1 + 0x10) = uVar2;
    return;
  }
  uVar4 = *(ulong *)(param_1 + 0x10);
  uVar2 = **(long **)(param_1 + 0x20) + (long)param_2 * 0x10 + 0x10;
  if (uVar2 <= uVar4) goto LAB_00f85a4c;
  uVar1 = (((**(long **)(param_1 + 0x20) + (long)param_2 * 0x10) - uVar4) + 0xf >> 4) + 1;
  uVar3 = uVar4;
  if (1 < uVar1) {
    uVar6 = uVar1 & 0x1ffffffffffffffe;
    uVar3 = uVar4 + uVar6 * 0x10;
    puVar5 = (undefined4 *)(uVar4 + 0x18);
    uVar4 = uVar6;
    do {
      puVar5[-4] = 0;
      *puVar5 = 0;
      uVar4 = uVar4 - 2;
      puVar5 = puVar5 + 8;
    } while (uVar4 != 0);
    if (uVar1 == uVar6) goto LAB_00f85a34;
  }
  uVar4 = uVar3;
  do {
    uVar3 = uVar4 + 0x10;
    *(undefined4 *)(uVar4 + 8) = 0;
    uVar4 = uVar3;
  } while (uVar3 < uVar2);
LAB_00f85a34:
  *(ulong *)(param_1 + 0x10) = uVar3;
  *(ulong *)(param_1 + 0x10) = uVar2;
  return;
}

