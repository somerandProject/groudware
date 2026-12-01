// rea decompile_all
// name: FUN_00d1dc30
// address: 0xd1dc30
// body: available
// range: 0xd1dc30-0xd1dcc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd1dc78 to 0xd0e0c4 FUN_00d0e0c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd1dcb8 to 0xd0c0b8 FUN_00d0c0b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d1dc30(long param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  ulong uVar2;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_28 = param_2[1];
  local_30 = *param_2;
  iVar1 = FUN_00d1c058(param_1,&local_30);
  if (iVar1 == 0) {
    if (((*(uint *)(param_1 + 0x330) & 0xfffffffe) == 6) ||
       (uVar2 = FUN_00d1c5c4(param_1), (uVar2 & 1) != 0)) {
      FUN_00d0acec(param_1,0xe);
      FUN_00d0c0b8(param_1,0);
      return;
    }
    iVar1 = 0x20;
  }
  FUN_00d0e0c4(param_1,iVar1,1,param_3);
  return;
}

