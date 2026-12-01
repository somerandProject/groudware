// rea decompile_all
// name: FUN_00e8bf44
// address: 0xe8bf44
// body: available
// range: 0xe8bf44-0xe8bfe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8bf44(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  void *pvVar1;
  void *pvVar2;
  void *local_28;
  
  pvVar2 = operator_new(0x4d8);
  local_28 = (void *)*param_4;
  *param_4 = 0;
                    /* try { // try from 00e8bf80 to 00e8bf8f has its CatchHandler @ 00e8bfe8 */
  FUN_00e8c004(pvVar2,param_3,&local_28,param_5);
  pvVar1 = local_28;
  *param_1 = pvVar2;
  if (local_28 != (void *)0x0) {
    pvVar2 = *(void **)((long)local_28 + 0x468);
    if (pvVar2 != (void *)0x0) {
      FUN_00a014f8(pvVar2);
      operator_delete(pvVar2);
    }
    *(undefined8 *)((long)pvVar1 + 0x468) = 0xffffffffffffffff;
    FUN_00d9cb08((long)pvVar1 + 0x70);
    FUN_00a0148c(pvVar1);
    operator_delete(pvVar1);
  }
  return;
}

