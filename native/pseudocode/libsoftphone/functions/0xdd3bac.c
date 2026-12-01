// rea decompile_all
// name: FUN_00dd3bac
// address: 0xdd3bac
// body: available
// range: 0xdd3bac-0xdd3ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd3bac(long param_1)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  
  if (*(long **)(param_1 + 0xb0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xb0) + 8))();
  }
  *(undefined8 *)(param_1 + 0xb0) = 0xffffffffffffffff;
                    /* try { // try from 00dd3be0 to 00dd3be7 has its CatchHandler @ 00dd3ef8 */
  FUN_0109ef70(param_1 + 0xa0);
  plVar2 = *(long **)(param_1 + 0xa8);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00dd3c0c to 00dd3c13 has its CatchHandler @ 00dd3ee4 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if (*(long **)(param_1 + 0x98) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x98) + 8))();
  }
  *(undefined8 *)(param_1 + 0x98) = 0xffffffffffffffff;
                    /* try { // try from 00dd3c58 to 00dd3c5f has its CatchHandler @ 00dd3ef4 */
  FUN_0109ef70(param_1 + 0x88);
  plVar2 = *(long **)(param_1 + 0x90);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00dd3c84 to 00dd3c8b has its CatchHandler @ 00dd3ee0 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if (*(long **)(param_1 + 0x80) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x80) + 8))();
  }
  *(undefined8 *)(param_1 + 0x80) = 0xffffffffffffffff;
                    /* try { // try from 00dd3cd0 to 00dd3cd7 has its CatchHandler @ 00dd3ef0 */
  FUN_0109ef70(param_1 + 0x70);
  plVar2 = *(long **)(param_1 + 0x78);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00dd3cfc to 00dd3d03 has its CatchHandler @ 00dd3edc */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  pvVar3 = *(void **)(param_1 + 0x68);
  if (pvVar3 != (void *)0x0) {
    FUN_00d2e524((long)pvVar3 + 0x30);
    FUN_0122c6f4(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x68) = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_00d2e524((long)pvVar3 + 0x30);
    FUN_0122c6f4(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x60) = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_0122c6f4(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_0122c6f4(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x50) = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_0122c6f4(pvVar3);
    operator_delete(pvVar3);
  }
  *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
                    /* try { // try from 00dd3dd4 to 00dd3ddb has its CatchHandler @ 00dd3eec */
  FUN_0109ef70(param_1 + 0x30);
  plVar2 = *(long **)(param_1 + 0x38);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00dd3e00 to 00dd3e07 has its CatchHandler @ 00dd3ed8 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
                    /* try { // try from 00dd3e30 to 00dd3e37 has its CatchHandler @ 00dd3ee8 */
  FUN_0109ef70(param_1 + 0x20);
  plVar2 = *(long **)(param_1 + 0x28);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00dd3e5c to 00dd3e63 has its CatchHandler @ 00dd3ed4 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  pvVar3 = *(void **)(param_1 + 0x18);
  if (pvVar3 != (void *)0x0) {
    FUN_0122c6f4(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x18) = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_0122c6f4(pvVar3);
    operator_delete(pvVar3);
  }
  *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
  return;
}

