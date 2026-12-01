// rea decompile_all
// name: FUN_00ebc754
// address: 0xebc754
// body: available
// range: 0xebc754-0xebc80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ebc754(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  long *local_28;
  
  iVar3 = FUN_00ebe974(param_1 + 0x60);
  *(undefined2 *)(*(long *)(*(long *)(param_1 + 0x60) + (long)iVar3 * 0x18 + 0x10) + 0x1a0) = 0;
  FUN_00ebd288(param_1);
  uVar5 = *(uint *)(param_1 + 0x80);
  if (*(uint *)(param_1 + 0x84) != uVar5) {
    do {
      uVar1 = *(uint *)(param_1 + 0x78);
      uVar4 = *(undefined8 *)(param_1 + 8);
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar5 / uVar1;
      }
      uVar1 = uVar5 - uVar2 * uVar1;
      uVar6 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
      *(uint *)(param_1 + 0x80) = uVar5 + 1;
      local_28 = *(long **)(*(long *)(param_1 + 0x70) + uVar6);
      *(undefined8 *)(*(long *)(param_1 + 0x70) + uVar6) = 0;
                    /* try { // try from 00ebc7ec to 00ebc7f3 has its CatchHandler @ 00ebc80c */
      FUN_00e983e0(uVar4,&local_28);
      if (local_28 != (long *)0x0) {
        (**(code **)(*local_28 + 8))();
      }
      uVar5 = *(uint *)(param_1 + 0x80);
    } while (*(uint *)(param_1 + 0x84) != uVar5);
  }
  return;
}

