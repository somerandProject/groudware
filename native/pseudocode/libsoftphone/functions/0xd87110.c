// rea decompile_all
// name: FUN_00d87110
// address: 0xd87110
// body: available
// range: 0xd87110-0xd87207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d87110(long *param_1,int param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    lVar2 = *param_1;
    lVar3 = (long)(int)param_1[1] + -1;
    lVar4 = lVar2 + lVar3 * 0xb8;
    *(int *)(param_1 + 1) = (int)lVar3;
    puVar5 = (undefined8 *)(lVar4 + 0xa8);
    pvVar1 = (void *)*puVar5;
    *(undefined4 *)(lVar4 + 0xb0) = 0;
    if (*(int *)(lVar4 + 0xb4) != 0) {
      memset(pvVar1,0,(long)*(int *)(lVar4 + 0xb4));
      pvVar1 = (void *)*puVar5;
    }
    if (pvVar1 != (void *)0x0) {
      operator_delete__(pvVar1);
    }
    lVar6 = lVar2 + lVar3 * 0xb8;
    *puVar5 = 0xffffffffffffffff;
    *(undefined8 *)(lVar4 + 0xb0) = 0x3fffffff7fffffff;
    puVar5 = (undefined8 *)(lVar6 + 0x98);
    pvVar1 = (void *)*puVar5;
    *(undefined4 *)(lVar6 + 0xa0) = 0;
    if (*(int *)(lVar6 + 0xa4) != 0) {
      memset(pvVar1,0,(long)*(int *)(lVar6 + 0xa4));
      pvVar1 = (void *)*puVar5;
    }
    if (pvVar1 != (void *)0x0) {
      operator_delete__(pvVar1);
    }
    lVar2 = lVar2 + lVar3 * 0xb8;
    *puVar5 = 0xffffffffffffffff;
    *(undefined8 *)(lVar6 + 0xa0) = 0x3fffffff7fffffff;
    FUN_0121c4d4(lVar2 + 0x28);
    FUN_0121c4d4(lVar2);
  }
  return;
}

