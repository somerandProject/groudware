// rea decompile_all
// name: FUN_00903204
// address: 0x903204
// body: available
// range: 0x903204-0x9032b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9032b0 to 0x96ea60 FUN_0096ea60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00903204(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined1 auStack_40 [16];
  undefined4 *local_30;
  undefined4 local_28;
  
  iVar1 = FUN_0096a62c(*(undefined8 *)(param_1 + 8));
  if (iVar1 != 0x400) {
    FUN_0096ea60(*(undefined8 *)(param_1 + 8));
    return;
  }
  uVar2 = FUN_00bb8808();
  puVar4 = *(undefined4 **)(*(long *)(param_1 + 8) + 0x58);
  local_28 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x60);
  local_30 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_30 = puVar4;
  }
  FUN_0121c414(auStack_40,&local_30);
                    /* try { // try from 00903260 to 0090326b has its CatchHandler @ 009032b4 */
  lVar3 = FUN_00adeca4(uVar2,auStack_40);
  FUN_0121c4d4(auStack_40);
  if ((lVar3 != 0) && (*(char *)(lVar3 + 0x10b8) != '\0')) {
    FUN_0096ea60(*(undefined8 *)(param_1 + 8));
  }
  return;
}

