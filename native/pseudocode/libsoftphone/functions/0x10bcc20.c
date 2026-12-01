// rea decompile_all
// name: FUN_010bcc20
// address: 0x10bcc20
// body: available
// range: 0x10bcc20-0x10bce63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10bce60 to 0x10ce220 FUN_010ce220 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010bcc20(long param_1)

{
  void *pvVar1;
  
                    /* try { // try from 010bcc40 to 010bcc87 has its CatchHandler @ 010bce64 */
  FUN_010bcee0(param_1,(undefined8 *)(param_1 + 0x50));
  FUN_010bd000(param_1,(undefined8 *)(param_1 + 0x70));
  FUN_010bd124(param_1,(undefined8 *)(param_1 + 0x90));
  FUN_010bd258(param_1,(undefined8 *)(param_1 + 0xb0));
  FUN_010bd358(param_1,(undefined8 *)(param_1 + 0xd0));
  FUN_00ae2224(param_1 + 0x110);
  FUN_00a0c3a4(param_1 + 0x108);
  FUN_010bd45c(param_1 + 0xf8);
  if (*(long **)(param_1 + 0xf0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xf0) + 8))();
  }
  *(undefined8 *)(param_1 + 0xf0) = 0xffffffffffffffff;
  FUN_010d4f1c(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  pvVar1 = *(void **)(param_1 + 0xd0);
  if (*(int *)(param_1 + 0xdc) != 0) {
    memset(pvVar1,0,(long)*(int *)(param_1 + 0xdc) << 3);
    pvVar1 = *(void **)(param_1 + 0xd0);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  *(undefined8 *)(param_1 + 0xd0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xd8) = 0x3fffffff7fffffff;
  FUN_010d4f1c(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xb8) = 0;
  pvVar1 = *(void **)(param_1 + 0xb0);
  if (*(int *)(param_1 + 0xbc) != 0) {
    memset(pvVar1,0,(long)*(int *)(param_1 + 0xbc) << 3);
    pvVar1 = *(void **)(param_1 + 0xb0);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  *(undefined8 *)(param_1 + 0xb8) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0xb0) = 0xffffffffffffffff;
  FUN_010d4f1c(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0x98) = 0;
  pvVar1 = *(void **)(param_1 + 0x90);
  if (*(int *)(param_1 + 0x9c) != 0) {
    memset(pvVar1,0,(long)*(int *)(param_1 + 0x9c) << 3);
    pvVar1 = *(void **)(param_1 + 0x90);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x98) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0x90) = 0xffffffffffffffff;
  FUN_010d4f1c(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x78) = 0;
  pvVar1 = *(void **)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x7c) != 0) {
    memset(pvVar1,0,(long)*(int *)(param_1 + 0x7c) << 3);
    pvVar1 = *(void **)(param_1 + 0x70);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x78) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0x70) = 0xffffffffffffffff;
  FUN_010d4f1c(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x58) = 0;
  pvVar1 = *(void **)(param_1 + 0x50);
  if (*(int *)(param_1 + 0x5c) != 0) {
    memset(pvVar1,0,(long)*(int *)(param_1 + 0x5c) << 3);
    pvVar1 = *(void **)(param_1 + 0x50);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x58) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0x50) = 0xffffffffffffffff;
  FUN_010bdc28(param_1 + 0x40);
  FUN_010d9720(param_1 + 0x40);
  FUN_010bdb34(param_1 + 0x30);
  FUN_010d8274(param_1 + 0x30);
  FUN_010bda40(param_1 + 0x20);
  FUN_010ce390(param_1 + 0x20);
  FUN_010bd94c(param_1 + 0x10);
  FUN_010ce2d8(param_1 + 0x10);
  FUN_010bd858(param_1);
  FUN_010ce220(param_1);
  return;
}

