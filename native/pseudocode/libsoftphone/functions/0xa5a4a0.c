// rea decompile_all
// name: FUN_00a5a4a0
// address: 0xa5a4a0
// body: available
// range: 0xa5a4a0-0xa5a633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5a4a0(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 *local_28;
  
  *param_1 = &PTR_FUN_013d4308;
                    /* try { // try from 00a5a4c0 to 00a5a4df has its CatchHandler @ 00a5a65c */
  FUN_0130ace0();
  if (*(char *)(param_1 + 0x26) != '\0') {
    local_28 = param_1;
    FUN_00a6d6f4(param_1[1] + 0x70,&local_28);
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  FUN_0121c4d4(param_1 + 0x22);
  FUN_0121c4d4(param_1 + 0x20);
  plVar3 = (long *)param_1[0x1f];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00a5a50c to 00a5a50f has its CatchHandler @ 00a5a644 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x1a);
    param_1[0x1f] = 0;
  }
  if ((long *)param_1[0x19] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x19] + 8))();
  }
  param_1[0x19] = 0xffffffffffffffff;
                    /* try { // try from 00a5a534 to 00a5a53b has its CatchHandler @ 00a5a648 */
  FUN_0109ef70(param_1 + 0x17);
  plVar3 = (long *)param_1[0x18];
  if ((plVar3 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar2 == 1)) {
                    /* try { // try from 00a5a560 to 00a5a567 has its CatchHandler @ 00a5a638 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = (long *)param_1[0x16];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00a5a5a0 to 00a5a5a3 has its CatchHandler @ 00a5a640 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x11);
    param_1[0x16] = 0;
  }
  plVar3 = (long *)param_1[0x10];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00a5a5bc to 00a5a5bf has its CatchHandler @ 00a5a63c */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0xb);
    param_1[0x10] = 0;
  }
  FUN_00a4b5d0(param_1 + 9);
  FUN_00a4b468(param_1 + 7);
  FUN_009dcc70(param_1 + 5);
  FUN_00a4b534(param_1 + 3);
  plVar3 = (long *)param_1[2];
  if (plVar3 != (long *)0x0) {
    if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 00a5a5fc to 00a5a603 has its CatchHandler @ 00a5a634 */
      FUN_0096ea60(plVar3);
    }
    iVar2 = *(int *)((long)plVar3 + 0xa4);
    iVar1 = iVar2 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar1;
    if (iVar1 == 0 || iVar2 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  return;
}

