// rea decompile_all
// name: FUN_00d7a210
// address: 0xd7a210
// body: available
// range: 0xd7a210-0xd7a2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7a210(undefined8 *param_1)

{
  void *__s;
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_013e68d0;
  param_1[1] = &PTR_LAB_013e6910;
  FUN_00d7a114(param_1 + 100);
  FUN_00d7da44(param_1 + 0x3c);
  FUN_00d7da44(param_1 + 0x14);
  FUN_00d7b710(param_1 + 0x11);
  FUN_00d7b710(param_1 + 0xf);
  puVar1 = (undefined8 *)param_1[0xd];
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar1 + 1) = 0;
    __s = (void *)*puVar1;
    if (*(int *)((long)puVar1 + 0xc) != 0) {
      memset(__s,0,(long)*(int *)((long)puVar1 + 0xc));
      __s = (void *)*puVar1;
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    operator_delete(puVar1);
  }
  param_1[0xd] = 0xffffffffffffffff;
  if ((long *)param_1[6] != (long *)0x0) {
    (**(code **)(*(long *)param_1[6] + 8))();
  }
  param_1[6] = 0xffffffffffffffff;
  return;
}

