// rea decompile_all
// name: FUN_01279668
// address: 0x1279668
// body: available
// range: 0x1279668-0x1279707 inclusive
// range: 0x127971c-0x12797b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01279668(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  *(undefined4 *)(param_1 + 0x68) = 0;
  if (*(char *)(param_1 + 0x97) == '\0') {
    if (*(long *)(param_1 + 0x78) != 0) {
                    /* try { // try from 01279694 to 012796c7 has its CatchHandler @ 01279708 */
      lVar2 = FUN_012e19c8(1);
      if (*(long *)(param_1 + 0x78) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x78) + 8);
      }
      (**(code **)(**(long **)(lVar2 + 8) + 0x600))
                (*(long **)(lVar2 + 8),uVar3,*(undefined8 *)(param_1 + 0x88),0);
    }
    FUN_0126cb58(param_1 + 0x70);
    *(undefined1 *)(param_1 + 0x97) = 1;
  }
  uVar1 = FUN_012b73e4(param_1 + 8,param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  uVar4 = param_1 + 0x77U & 0xfffffffffffffff8;
  if (*(char *)(param_1 + 0x97) == '\0') {
    if (*(long *)(uVar4 + 8) != 0) {
                    /* try { // try from 0127974c to 0127977f has its CatchHandler @ 012797b4 */
      lVar2 = FUN_012e19c8(1);
      if (*(long *)(uVar4 + 8) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined8 *)(*(long *)(uVar4 + 8) + 8);
      }
      (**(code **)(**(long **)(lVar2 + 8) + 0x600))
                (*(long **)(lVar2 + 8),uVar3,*(undefined8 *)(uVar4 + 0x18),0);
    }
    FUN_0126cb58(uVar4);
    *(undefined1 *)(param_1 + 0x97) = 1;
  }
  FUN_0127a33c(uVar4,param_1 + 0x40);
  *(undefined1 *)(param_1 + 0x97) = 0;
  return uVar4;
}

