// rea decompile_all
// name: FUN_011eaa98
// address: 0x11eaa98
// body: available
// range: 0x11eaa98-0x11eac6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011eaa98(int *param_1)

{
  void *pvVar1;
  
  FUN_011ede98(param_1 + 0x2c);
  pvVar1 = *(void **)(param_1 + 0x2a);
  if (param_1[0x28] != 0) {
    memset(pvVar1,0,(long)param_1[0x28]);
    pvVar1 = *(void **)(param_1 + 0x2a);
  }
  param_1[0x28] = 0x7fffffff;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  param_1[0x2a] = -1;
  param_1[0x2b] = -1;
  FUN_0107cde0(param_1 + 0x26);
  pvVar1 = *(void **)(param_1 + 0x24);
  if (param_1[0x22] != 0) {
    memset(pvVar1,0,(long)param_1[0x22]);
    pvVar1 = *(void **)(param_1 + 0x24);
  }
  param_1[0x22] = 0x7fffffff;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  param_1[0x24] = -1;
  param_1[0x25] = -1;
  FUN_0107cde0(param_1 + 0x20);
  pvVar1 = *(void **)(param_1 + 0x1e);
  if (param_1[0x1c] != 0) {
    memset(pvVar1,0,(long)param_1[0x1c]);
    pvVar1 = *(void **)(param_1 + 0x1e);
  }
  param_1[0x1c] = 0x7fffffff;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  param_1[0x1e] = -1;
  param_1[0x1f] = -1;
  FUN_0107cde0(param_1 + 0x1a);
  pvVar1 = *(void **)(param_1 + 0x18);
  if (param_1[0x16] != 0) {
    memset(pvVar1,0,(long)param_1[0x16]);
    pvVar1 = *(void **)(param_1 + 0x18);
  }
  param_1[0x16] = 0x7fffffff;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  param_1[0x18] = -1;
  param_1[0x19] = -1;
  FUN_0107cde0(param_1 + 0x14);
  pvVar1 = *(void **)(param_1 + 0x12);
  if (param_1[0x10] != 0) {
    memset(pvVar1,0,(long)param_1[0x10]);
    pvVar1 = *(void **)(param_1 + 0x12);
  }
  param_1[0x10] = 0x7fffffff;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  param_1[0x12] = -1;
  param_1[0x13] = -1;
  FUN_0107cde0(param_1 + 0xe);
  pvVar1 = *(void **)(param_1 + 0xc);
  if (param_1[10] != 0) {
    memset(pvVar1,0,(long)param_1[10]);
    pvVar1 = *(void **)(param_1 + 0xc);
  }
  param_1[10] = 0x7fffffff;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  param_1[0xc] = -1;
  param_1[0xd] = -1;
  FUN_0107cde0(param_1 + 8);
  pvVar1 = *(void **)(param_1 + 6);
  if (param_1[4] != 0) {
    memset(pvVar1,0,(long)param_1[4]);
    pvVar1 = *(void **)(param_1 + 6);
  }
  param_1[4] = 0x7fffffff;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 2);
  param_1[6] = -1;
  param_1[7] = -1;
  if (*param_1 != 0) {
    memset(pvVar1,0,(long)*param_1);
    pvVar1 = *(void **)(param_1 + 2);
  }
  *param_1 = 0x7fffffff;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  param_1[2] = -1;
  param_1[3] = -1;
  return;
}

