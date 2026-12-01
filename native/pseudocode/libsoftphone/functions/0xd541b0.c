// rea decompile_all
// name: FUN_00d541b0
// address: 0xd541b0
// body: available
// range: 0xd541b0-0xd54347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd54344 to 0x121c4d4 FUN_0121c4d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d541b0(long param_1)

{
  void *pvVar1;
  
  FUN_0065a1a8(param_1 + 0x268);
  FUN_00d52a6c(param_1 + 600);
  FUN_00d53c80(param_1 + 0x248);
  FUN_00d53b30(param_1 + 0x230);
  FUN_008bf8bc(param_1 + 0x220);
  pvVar1 = *(void **)(param_1 + 0x210);
  if (pvVar1 != (void *)0x0) {
    FUN_0121c4d4((long)pvVar1 + 0x20);
    FUN_0121c4d4((long)pvVar1 + 0x10);
    FUN_0121c4d4(pvVar1);
    operator_delete(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x210) = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x200);
  FUN_0121c4d4(param_1 + 0x1f0);
  FUN_00d540b8(param_1 + 0x100);
  FUN_0065a1a8(param_1 + 0xf0);
  FUN_0065a1a8(param_1 + 0xe0);
  FUN_0065a1a8(param_1 + 0xd0);
  FUN_008bf8bc(param_1 + 0xc0);
  FUN_0121c4d4(param_1 + 0xb0);
  FUN_0121c4d4(param_1 + 0xa0);
  FUN_00d64ffc((undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x90));
  pvVar1 = *(void **)(param_1 + 0x88);
  if (*(int *)(param_1 + 0x94) != 0) {
    memset(pvVar1,0,(long)*(int *)(param_1 + 0x94) * 0xa0);
    pvVar1 = *(void **)(param_1 + 0x88);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x88) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x90) = 0x3fffffff7fffffff;
  FUN_0065a1a8(param_1 + 0x70);
  FUN_0121c4d4(param_1 + 0x60);
  FUN_0121c4d4(param_1 + 0x50);
  FUN_00d53a60(param_1 + 0x40);
  FUN_00d64f60((undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x38));
  pvVar1 = *(void **)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x3c) != 0) {
    memset(pvVar1,0,(long)*(int *)(param_1 + 0x3c) * 0xa0);
    pvVar1 = *(void **)(param_1 + 0x30);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x38) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  FUN_008bf8bc(param_1 + 0x20);
  FUN_0121c4d4(param_1 + 0x10);
  FUN_0121c4d4(param_1);
  return;
}

