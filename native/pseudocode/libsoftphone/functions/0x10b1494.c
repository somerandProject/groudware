// rea decompile_all
// name: FUN_010b1494
// address: 0x10b1494
// body: available
// range: 0x10b1494-0x10b172b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010b1494(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 *puVar4;
  
  *param_1 = &PTR_FUN_013f3120;
  if ((long *)param_1[0x21] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x21] + 8))();
  }
  param_1[0x21] = 0xffffffffffffffff;
                    /* try { // try from 010b14d4 to 010b14db has its CatchHandler @ 010b1740 */
  FUN_0109ef70(param_1 + 0x1f);
  plVar3 = (long *)param_1[0x20];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 010b1500 to 010b1507 has its CatchHandler @ 010b1734 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if ((long *)param_1[0x1e] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1e] + 8))();
  }
  param_1[0x1e] = 0xffffffffffffffff;
                    /* try { // try from 010b154c to 010b1553 has its CatchHandler @ 010b173c */
  FUN_0109ef70(param_1 + 0x1c);
  plVar3 = (long *)param_1[0x1d];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 010b1578 to 010b157f has its CatchHandler @ 010b1730 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if ((long *)param_1[0x1b] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1b] + 8))();
  }
  param_1[0x1b] = 0xffffffffffffffff;
                    /* try { // try from 010b15c4 to 010b15cb has its CatchHandler @ 010b1738 */
  FUN_0109ef70(param_1 + 0x19);
  plVar3 = (long *)param_1[0x1a];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 010b15f0 to 010b15f7 has its CatchHandler @ 010b172c */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if ((long *)param_1[0x17] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x17] + 8))();
  }
  param_1[0x17] = 0xffffffffffffffff;
  if ((long *)param_1[0x16] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x16] + 8))();
  }
  param_1[0x16] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x14);
  FUN_0121c4d4(param_1 + 0xf);
  FUN_0121c4d4(param_1 + 0xd);
  FUN_0121c4d4(param_1 + 8);
  FUN_00ae2224(param_1 + 6);
  puVar4 = (undefined8 *)param_1[4];
  if (puVar4 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar4 + 1) = 0;
    pvVar2 = (void *)*puVar4;
    if (*(int *)((long)puVar4 + 0xc) != 0) {
      memset(pvVar2,0,(long)*(int *)((long)puVar4 + 0xc) * 0x28);
      pvVar2 = (void *)*puVar4;
    }
    if (pvVar2 != (void *)0x0) {
      operator_delete__(pvVar2);
    }
    operator_delete(puVar4);
  }
  puVar4 = (undefined8 *)param_1[3];
  param_1[4] = 0xffffffffffffffff;
  if (puVar4 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar4 + 1) = 0;
    pvVar2 = (void *)*puVar4;
    if (*(int *)((long)puVar4 + 0xc) != 0) {
      memset(pvVar2,0,(long)*(int *)((long)puVar4 + 0xc) << 5);
      pvVar2 = (void *)*puVar4;
    }
    if (pvVar2 != (void *)0x0) {
      operator_delete__(pvVar2);
    }
    operator_delete(puVar4);
  }
  param_1[3] = 0xffffffffffffffff;
  if ((long *)param_1[2] != (long *)0x0) {
    (**(code **)(*(long *)param_1[2] + 8))();
  }
  param_1[2] = 0xffffffffffffffff;
  return;
}

