// rea decompile_all
// name: FUN_0114b930
// address: 0x114b930
// body: available
// range: 0x114b930-0x114ba5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0114b930(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  short *psVar5;
  char *local_30;
  undefined4 local_28;
  
  piVar4 = (int *)*param_2;
  if ((piVar4[-1] == 7) && (*piVar4 == 0x75716552 && *(int *)((long)piVar4 + 3) == 0x74736575)) {
    if (*(int *)(param_1 + 0x90) != -1) {
      local_30 = "method";
      local_28 = 6;
      lVar2 = FUN_008f6710(param_2 + 4,&local_30);
      psVar5 = *(short **)(lVar2 + 8);
      if ((*(int *)(psVar5 + -2) != 3) || (*psVar5 != 0x4341 || (char)psVar5[1] != 'K')) {
        iVar1 = *(int *)(param_1 + 0x90);
        *(int *)(param_1 + 0x90) = iVar1 + 1;
        if (iVar1 == 0) {
          lVar3 = FUN_01236a90();
          lVar3 = lVar3 - *(long *)(param_1 + 0x80);
          lVar2 = lVar3 / 1000000000;
          *(long *)(param_1 + 0x98) =
               lVar2 * 1000 + (long)(((int)lVar3 + (int)lVar2 * -1000000000) / 1000000);
        }
      }
    }
    FUN_0114a8b4(param_1);
  }
  return;
}

