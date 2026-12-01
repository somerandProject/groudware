// rea decompile_all
// name: FUN_00972b28
// address: 0x972b28
// body: available
// range: 0x972b28-0x972c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00972b28(ulong param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long local_18;
  
  uVar4 = (ulong)param_3;
  if (param_1 < param_2) {
    if (param_3 != 0) {
      plVar5 = (long *)(param_2 + 8);
      plVar6 = (long *)(param_1 + 8);
      do {
        plVar6[-1] = plVar5[-1];
        lVar2 = *plVar5;
        if (lVar2 != 0) {
          *(int *)(lVar2 + 0xa4) = *(int *)(lVar2 + 0xa4) + 1;
        }
        local_18 = *plVar6;
        *plVar6 = lVar2;
        FUN_0068c7fc(&local_18);
        plVar5 = plVar5 + 2;
        uVar4 = uVar4 - 1;
        plVar6 = plVar6 + 2;
      } while (uVar4 != 0);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    uVar3 = -(ulong)(param_3 >> 0x1f) & 0xfffffff000000000 | uVar4 << 4;
    plVar6 = (long *)(param_2 + uVar3 + -8);
    plVar5 = (long *)(param_1 + uVar3 + -8);
    do {
      plVar5[-1] = plVar6[-1];
      lVar2 = *plVar6;
      if (lVar2 != 0) {
        *(int *)(lVar2 + 0xa4) = *(int *)(lVar2 + 0xa4) + 1;
      }
      local_18 = *plVar5;
      *plVar5 = lVar2;
      FUN_0068c7fc(&local_18);
      uVar1 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar1;
      plVar6 = plVar6 + -2;
      plVar5 = plVar5 + -2;
    } while (uVar1 != 0);
  }
  return;
}

