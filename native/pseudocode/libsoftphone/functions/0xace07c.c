// rea decompile_all
// name: FUN_00ace07c
// address: 0xace07c
// body: available
// range: 0xace07c-0xace1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ace07c(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 *local_18;
  
  *param_1 = &PTR_FUN_013d7248;
  if (param_1[0xf] != 0) {
                    /* try { // try from 00ace0a4 to 00ace0bf has its CatchHandler @ 00ace214 */
    FUN_0130aca0();
    param_1[0xf] = 0;
  }
  local_18 = param_1;
  FUN_00a1ef88(param_1[2] + 0x2f8,&local_18);
  FUN_007ccbcc(param_1 + 0x30);
  plVar2 = (long *)param_1[0x2f];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00ace0ec to 00ace0f3 has its CatchHandler @ 00ace1fc */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  plVar2 = (long *)param_1[0x2d];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00ace12c to 00ace12f has its CatchHandler @ 00ace210 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x28);
    param_1[0x2d] = 0;
  }
  plVar2 = (long *)param_1[0x27];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00ace148 to 00ace14b has its CatchHandler @ 00ace20c */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x22);
    param_1[0x27] = 0;
  }
  plVar2 = (long *)param_1[0x21];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00ace164 to 00ace167 has its CatchHandler @ 00ace208 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x1c);
    param_1[0x21] = 0;
  }
  plVar2 = (long *)param_1[0x1b];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00ace180 to 00ace183 has its CatchHandler @ 00ace204 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x16);
    param_1[0x1b] = 0;
  }
  plVar2 = (long *)param_1[0x15];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00ace19c to 00ace19f has its CatchHandler @ 00ace200 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x10);
    param_1[0x15] = 0;
  }
  FUN_0121c4d4(param_1 + 9);
  FUN_0121c4d4(param_1 + 7);
  FUN_0121c4d4(param_1 + 5);
  FUN_0121c4d4(param_1 + 3);
  pvVar3 = (void *)param_1[1];
  if (pvVar3 != (void *)0x0) {
    FUN_00b10438(pvVar3);
    operator_delete(pvVar3);
  }
  param_1[1] = 0xffffffffffffffff;
  return;
}

