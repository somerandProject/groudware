// rea decompile_all
// name: FUN_00ccb954
// address: 0xccb954
// body: available
// range: 0xccb954-0xccbc5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xccbc58 to 0xccb818 FUN_00ccb818 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ccb954(long param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
                    /* try { // try from 00ccb970 to 00ccb977 has its CatchHandler @ 00ccbc84 */
  FUN_00cc5fa4(*(undefined8 *)(param_1 + 0xc0),param_1);
  FUN_00cd28e8(param_1 + 0x280);
  FUN_00cd23b4(param_1 + 0x268);
  FUN_00cd2644(param_1 + 0x250);
  FUN_0121c4d4(param_1 + 0x240);
  FUN_0121c4d4(param_1 + 0x230);
  FUN_0121c4d4(param_1 + 0x220);
  FUN_006a77a4(param_1 + 0x210);
  FUN_00ccb720(param_1 + 0x1e0);
  FUN_00cd0b4c((undefined8 *)(param_1 + 0x1d0),*(undefined4 *)(param_1 + 0x1d8));
  pvVar2 = *(void **)(param_1 + 0x1d0);
  if (*(int *)(param_1 + 0x1dc) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x1dc) * 0x88);
    pvVar2 = *(void **)(param_1 + 0x1d0);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  *(undefined8 *)(param_1 + 0x1d0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1d8) = 0x3fffffff7fffffff;
  FUN_00cd0b4c((undefined8 *)(param_1 + 0x1c0),*(undefined4 *)(param_1 + 0x1c8));
  pvVar2 = *(void **)(param_1 + 0x1c0);
  if (*(int *)(param_1 + 0x1cc) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x1cc) * 0x88);
    pvVar2 = *(void **)(param_1 + 0x1c0);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  *(undefined8 *)(param_1 + 0x1c8) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0x1c0) = 0xffffffffffffffff;
  FUN_00cd0b4c((undefined8 *)(param_1 + 0x1b0),*(undefined4 *)(param_1 + 0x1b8));
  pvVar2 = *(void **)(param_1 + 0x1b0);
  if (*(int *)(param_1 + 0x1bc) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x1bc) * 0x88);
    pvVar2 = *(void **)(param_1 + 0x1b0);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  *(undefined8 *)(param_1 + 0x1b8) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0x1b0) = 0xffffffffffffffff;
  FUN_00cd09cc(param_1 + 0x1a0);
  FUN_0121c4d4(param_1 + 400);
  FUN_0121c4d4(param_1 + 0x180);
  FUN_0121c4d4(param_1 + 0x170);
  FUN_0121c4d4(param_1 + 0x148);
  FUN_0121c4d4(param_1 + 0x138);
  FUN_0121c4d4(param_1 + 0x128);
  if (*(long **)(param_1 + 0x120) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x120) + 8))();
  }
  *(undefined8 *)(param_1 + 0x120) = 0xffffffffffffffff;
                    /* try { // try from 00ccbaf4 to 00ccbafb has its CatchHandler @ 00ccbc70 */
  FUN_0109ef70(param_1 + 0x110);
  plVar3 = *(long **)(param_1 + 0x118);
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00ccbb20 to 00ccbb27 has its CatchHandler @ 00ccbc64 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if (*(long **)(param_1 + 0x108) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x108) + 8))();
  }
  *(undefined8 *)(param_1 + 0x108) = 0xffffffffffffffff;
                    /* try { // try from 00ccbb6c to 00ccbb73 has its CatchHandler @ 00ccbc6c */
  FUN_0109ef70(param_1 + 0xf8);
  plVar3 = *(long **)(param_1 + 0x100);
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00ccbb98 to 00ccbb9f has its CatchHandler @ 00ccbc60 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if (*(long **)(param_1 + 0xf0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xf0) + 8))();
  }
  *(undefined8 *)(param_1 + 0xf0) = 0xffffffffffffffff;
                    /* try { // try from 00ccbbe4 to 00ccbbeb has its CatchHandler @ 00ccbc68 */
  FUN_0109ef70(param_1 + 0xe0);
  plVar3 = *(long **)(param_1 + 0xe8);
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00ccbc10 to 00ccbc17 has its CatchHandler @ 00ccbc5c */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_0121c4d4(param_1 + 200);
  FUN_00ccb818(param_1);
  return;
}

