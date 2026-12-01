// rea decompile_all
// name: FUN_0098098c
// address: 0x98098c
// body: available
// range: 0x98098c-0x980c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x980c50 to 0x97b158 FUN_0097b158 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098098c(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x30];
  *param_1 = &PTR_FUN_013cfc50;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2f];
  param_1[0x30] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2e];
  param_1[0x2f] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2d];
  param_1[0x2e] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2c];
  param_1[0x2d] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2b];
  param_1[0x2c] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2a];
  param_1[0x2b] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x29];
  param_1[0x2a] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x28];
  param_1[0x29] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x27];
  param_1[0x28] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x26];
  param_1[0x27] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x25];
  param_1[0x26] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x24];
  param_1[0x25] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x23];
  param_1[0x24] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x22];
  param_1[0x23] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x21];
  param_1[0x22] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x20];
  param_1[0x21] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1f];
  param_1[0x20] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1e];
  param_1[0x1f] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1d];
  param_1[0x1e] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1c];
  param_1[0x1d] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_00c34b74(pvVar1);
    operator_delete(pvVar1);
  }
  param_1[0x1c] = 0xffffffffffffffff;
  FUN_006c5e58(param_1 + 0x1a);
  FUN_0121c4d4(param_1 + 0x18);
  FUN_00b68154(param_1 + 0x15);
  FUN_0097b158(param_1);
  return;
}

