// rea decompile_all
// name: FUN_00d56c68
// address: 0xd56c68
// body: available
// range: 0xd56c68-0xd56dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d56c68(long param_1)

{
  void *pvVar1;
  
  FUN_0121c4d4(param_1 + 0x1a0);
  FUN_0121c4d4(param_1 + 400);
  FUN_0121c4d4(param_1 + 0x178);
  FUN_0121c4d4(param_1 + 0x150);
  FUN_0121c4d4(param_1 + 0x140);
  FUN_0121c4d4(param_1 + 0x118);
  pvVar1 = *(void **)(param_1 + 0x110);
  if (pvVar1 != (void *)0x0) {
    FUN_0121c4d4((long)pvVar1 + 0x60);
    FUN_0121c4d4((long)pvVar1 + 0x38);
    FUN_0121c4d4((long)pvVar1 + 0x28);
    FUN_0121c4d4(pvVar1);
    operator_delete(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x110) = 0xffffffffffffffff;
  FUN_00d501bc(param_1 + 0x100);
  FUN_0121c4d4(param_1 + 0xf0);
  FUN_0121c4d4(param_1 + 0xe0);
  pvVar1 = *(void **)(param_1 + 0xd0);
  if (pvVar1 != (void *)0x0) {
    FUN_00d23b74((long)pvVar1 + 0x10);
    FUN_0121c4d4(pvVar1);
    operator_delete(pvVar1);
  }
  *(undefined8 *)(param_1 + 0xd0) = 0xffffffffffffffff;
  FUN_00d56e00(param_1 + 0xc0);
  FUN_00d567d8(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  pvVar1 = *(void **)(param_1 + 0xa0);
  if (*(int *)(param_1 + 0xac) != 0) {
    memset(pvVar1,0,(long)*(int *)(param_1 + 0xac) << 3);
    pvVar1 = *(void **)(param_1 + 0xa0);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  *(undefined8 *)(param_1 + 0xa0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xa8) = 0x3fffffff7fffffff;
  FUN_0121c4d4(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x68) = 0;
  pvVar1 = *(void **)(param_1 + 0x60);
  if (*(int *)(param_1 + 0x6c) != 0) {
    memset(pvVar1,0,(long)*(int *)(param_1 + 0x6c));
    pvVar1 = *(void **)(param_1 + 0x60);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x68) = 0x3fffffff7fffffff;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x5c) != 0) {
    memset(pvVar1,0,(long)*(int *)(param_1 + 0x5c));
    pvVar1 = *(void **)(param_1 + 0x50);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x58) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0x50) = 0xffffffffffffffff;
  return;
}

