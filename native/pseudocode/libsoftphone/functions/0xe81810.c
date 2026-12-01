// rea decompile_all
// name: FUN_00e81810
// address: 0xe81810
// body: available
// range: 0xe81810-0xe818cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e81810(undefined8 param_1,long param_2,undefined8 *param_3,long param_4)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  void *local_18;
  
  local_18 = (void *)*param_3;
  plVar2 = *(long **)(param_4 + 0x28);
  *param_3 = 0;
  lVar3 = *(long *)(param_2 + 8);
  local_38 = (long *)0x0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_41 = 0;
  uStack_40 = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00e81860 to 00e81867 has its CatchHandler @ 00e818d0 */
    local_38 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2,&local_60);
    *(undefined8 *)(param_4 + 0x28) = 0;
  }
                    /* try { // try from 00e81874 to 00e81883 has its CatchHandler @ 00e818d8 */
  FUN_00e50fb8(param_1,lVar3 + 0x728,&local_18,&local_60);
  if (local_38 != (long *)0x0) {
                    /* try { // try from 00e81894 to 00e8189b has its CatchHandler @ 00e818cc */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
    local_38 = (long *)0x0;
  }
  pvVar1 = local_18;
  if (local_18 != (void *)0x0) {
    FUN_00a250e0(local_18);
    operator_delete(pvVar1);
  }
  return;
}

