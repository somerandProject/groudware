// rea decompile_all
// name: FUN_01094bac
// address: 0x1094bac
// body: available
// range: 0x1094bac-0x1094c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01094bac(undefined8 *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = param_2 - 1;
  if (uVar5 < 10) {
    puVar3 = (undefined4 *)(&PTR_DAT_013f2cc0)[(int)uVar5];
    uVar5 = *(uint *)(&DAT_00315a1c + (long)(int)uVar5 * 4);
  }
  else {
    uVar5 = 0;
    puVar3 = &DAT_002bc31a;
  }
  if (*(uint *)(param_1 + 2) == uVar5) {
    uVar4 = (ulong)uVar5;
    do {
      if (uVar4 == 0) {
        *(int *)*param_1 = param_2;
        return 1;
      }
      bVar1 = *(byte *)(param_1[1] + -1 + uVar4);
      bVar2 = *(byte *)((long)puVar3 + (uVar4 - 1));
      uVar4 = uVar4 - 1;
      uVar5 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar5 = (uint)bVar1;
      }
      uVar6 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar6 = (uint)bVar2;
      }
    } while (uVar5 == uVar6);
  }
  return 0;
}

