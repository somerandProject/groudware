// rea decompile_all
// name: FUN_00e44080
// address: 0xe44080
// body: available
// range: 0xe44080-0xe441a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e44080(undefined4 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  void *pvVar2;
  long lVar3;
  char *local_50;
  undefined4 local_48;
  long *local_28;
  
  *param_1 = param_2;
  *(undefined8 *)(param_1 + 2) = param_3;
  FUN_0121c350(param_1 + 4,param_4,0,0x7fffffff);
  lVar3 = *(long *)(param_1 + 2);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  if (*(int *)(lVar3 + 0x60) == 2) {
    local_48 = 6;
    local_50 = "Digest";
                    /* try { // try from 00e440e8 to 00e440ef has its CatchHandler @ 00e441e0 */
    pvVar2 = operator_new(0x140);
                    /* try { // try from 00e440f8 to 00e44103 has its CatchHandler @ 00e441d0 */
    FUN_00e45404(pvVar2,*param_1,lVar3,param_1 + 4);
                    /* try { // try from 00e44104 to 00e4410b has its CatchHandler @ 00e441b8 */
    local_28 = operator_new(0x18);
    local_28[1] = 0;
    local_28[2] = 0;
    *local_28 = (long)pvVar2;
                    /* try { // try from 00e44118 to 00e44127 has its CatchHandler @ 00e441a8 */
    FUN_00e44204(param_1 + 8,&local_50,&local_28);
    plVar1 = local_28;
    if (local_28 != (long *)0x0) {
      *(undefined4 *)(local_28 + 2) = 0;
      pvVar2 = (void *)local_28[1];
      if (*(int *)((long)local_28 + 0x14) != 0) {
        memset(pvVar2,0,(long)*(int *)((long)local_28 + 0x14) << 3);
        pvVar2 = (void *)plVar1[1];
      }
      if (pvVar2 != (void *)0x0) {
        operator_delete__(pvVar2);
      }
      plVar1[1] = -1;
      plVar1[2] = 0x3fffffff7fffffff;
      if ((long *)*plVar1 != (long *)0x0) {
        (**(code **)(*(long *)*plVar1 + 8))();
      }
      operator_delete(plVar1);
    }
  }
  return;
}

