// rea decompile_all
// name: FUN_0114a6b0
// address: 0x114a6b0
// body: available
// range: 0x114a6b0-0x114a86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x114a868 to 0x114a500 FUN_0114a500 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0114a6b0(long param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  
  if ((int)param_2[1] != 0) {
    lVar2 = 0;
    uVar4 = 0;
    uVar3 = 0;
    do {
      uVar1 = FUN_0113c1c0(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x10),*param_2 + lVar2);
      uVar3 = uVar1 | uVar3;
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x30;
    } while (uVar4 != *(uint *)(param_2 + 1));
    if ((((uVar3 & 1) != 0) &&
        ((((((*(int *)(param_1 + 0xa8) != 0 || *(int *)(param_1 + 0xb0) != 0 ||
             (*(short *)(param_1 + 0xb4) != 0)) || (*(short *)(param_1 + 0xb6) != 0)) ||
           ((*(short *)(param_1 + 0xb8) != 0 || (*(short *)(param_1 + 0xba) != 0)))) ||
          ((*(short *)(param_1 + 0xbc) != 0 ||
           ((*(short *)(param_1 + 0xbe) != 0 || (*(short *)(param_1 + 0xc0) != 0)))))) ||
         (*(short *)(param_1 + 0xc2) != 0)))) &&
       (((((*(int *)(param_1 + 0x118) != 0 || *(int *)(param_1 + 0x120) != 0 ||
           (*(short *)(param_1 + 0x124) != 0)) || (*(short *)(param_1 + 0x126) != 0)) ||
         (((*(short *)(param_1 + 0x128) != 0 || (*(short *)(param_1 + 0x12a) != 0)) ||
          ((*(short *)(param_1 + 300) != 0 ||
           ((*(short *)(param_1 + 0x12e) != 0 || (*(short *)(param_1 + 0x130) != 0)))))))) ||
        (*(short *)(param_1 + 0x132) != 0)))) {
      FUN_0114a500(param_1);
      return;
    }
  }
  return;
}

