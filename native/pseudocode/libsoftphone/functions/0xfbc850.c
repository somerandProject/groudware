// rea decompile_all
// name: FUN_00fbc850
// address: 0xfbc850
// body: available
// range: 0xfbc850-0xfbc903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfbc878 to 0xfafe64 FUN_00fafe64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00fbc850(long param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    puVar3 = (undefined8 *)FUN_00fafe64(param_2);
    return puVar3;
  }
  if (*(char *)(param_1 + 0x51) == '\0') {
    if (*(char *)(param_1 + 0x152) != '\0') {
      if (*(ushort *)(param_1 + 0x150) < param_2) {
        piVar4 = (int *)(param_1 + 0x160);
      }
      else {
        puVar3 = *(undefined8 **)(param_1 + 0x168);
        if (puVar3 != (undefined8 *)0x0) {
          iVar2 = *(int *)(param_1 + 0x154);
          iVar1 = iVar2 + 1;
          *(undefined8 *)(param_1 + 0x168) = *puVar3;
          *(int *)(param_1 + 0x154) = iVar1;
          *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
          if (iVar2 < *(int *)(param_1 + 0x158)) {
            return puVar3;
          }
          *(int *)(param_1 + 0x158) = iVar1;
          return puVar3;
        }
        piVar4 = (int *)(param_1 + 0x164);
      }
      *piVar4 = *piVar4 + 1;
    }
    puVar3 = (undefined8 *)FUN_00fafe64(param_2);
    if (puVar3 == (undefined8 *)0x0) {
      *(undefined1 *)(param_1 + 0x51) = 1;
    }
  }
  else {
    puVar3 = (undefined8 *)0x0;
  }
  return puVar3;
}

