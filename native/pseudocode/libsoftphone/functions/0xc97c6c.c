// rea decompile_all
// name: FUN_00c97c6c
// address: 0xc97c6c
// body: available
// range: 0xc97c6c-0xc97d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc97ce8 to 0xb948e0 FUN_00b948e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xc97d08 to 0xc994b0 FUN_00c994b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c97c6c(long param_1,long *param_2)

{
  char cVar1;
  ulong uVar2;
  
  uVar2 = FUN_0127a670((long)param_2 + *(long *)(*param_2 + -0x18),
                       (long)&DAT_0143d0d0 + *(long *)(DAT_0143d0d0 + -0x18));
  if ((uVar2 & 1) == 0) {
    FUN_00b948e0(*(undefined8 *)(DAT_014693a0 + 0x6b0),2,1);
    return;
  }
  if (*(char *)(param_1 + 0x61) != '\0') {
    if (*(long *)(param_1 + 0x2b8) == 0) {
      FUN_00c97d80(param_1);
      cVar1 = *(char *)(param_1 + 0x62);
    }
    else {
      cVar1 = *(char *)(param_1 + 0x62);
    }
    if (cVar1 == '\0') {
      FUN_00c994b0(param_1);
      return;
    }
  }
  return;
}

