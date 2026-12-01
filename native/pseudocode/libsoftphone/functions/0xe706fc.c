// rea decompile_all
// name: FUN_00e706fc
// address: 0xe706fc
// body: available
// range: 0xe706fc-0xe707ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e706fc(long param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  pvVar3 = *(void **)(param_1 + 0x78);
  if (pvVar3 != (void *)0x0) {
    iVar1 = *(int *)((long)pvVar3 + 0x2f0);
    iVar2 = iVar1 + -1;
    *(int *)((long)pvVar3 + 0x2f0) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      FUN_00d6a33c(pvVar3);
      operator_delete(pvVar3);
    }
  }
  FUN_00a0c3a4(param_1 + 0x70);
  FUN_00a0c3a4(param_1 + 0x60);
  FUN_00e86354(param_1 + 0x50);
  FUN_00e85f08(param_1 + 0x40);
  FUN_00e86618(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x20) = 0;
  pvVar3 = *(void **)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x24) != 0) {
    memset(pvVar3,0,(long)*(int *)(param_1 + 0x24) << 3);
    pvVar3 = *(void **)(param_1 + 0x18);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x20) = 0x3fffffff7fffffff;
  if (*(int *)(param_1 + 0x14) != 0) {
    memset(pvVar3,0,(long)*(int *)(param_1 + 0x14) << 3);
    pvVar3 = *(void **)(param_1 + 8);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  *(undefined8 *)(param_1 + 0x10) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
  return;
}

