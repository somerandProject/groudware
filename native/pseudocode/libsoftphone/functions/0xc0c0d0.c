// rea decompile_all
// name: FUN_00c0c0d0
// address: 0xc0c0d0
// body: available
// range: 0xc0c0d0-0xc0c45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc0c45c to 0xae4b08 FUN_00ae4b08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c0c0d0(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  
  uVar1 = *(uint *)(param_1 + 0x12);
  plVar4 = param_1 + 0x11;
  *param_1 = &PTR_FUN_013de500;
  if (uVar1 != 0) {
    lVar6 = 0;
    do {
                    /* try { // try from 00c0c130 to 00c0c197 has its CatchHandler @ 00c0c484 */
      (**(code **)(**(long **)(*plVar4 + lVar6 + 0x10) + 0x30))();
      (**(code **)(**(long **)(*plVar4 + lVar6 + 0x10) + 0x38))();
      lVar8 = *(long *)(*plVar4 + lVar6 + 0x10);
      plVar3 = *(long **)(lVar8 + 0x60);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x18))(plVar3,lVar8 + 0x38);
        lVar5 = *plVar4;
        *(undefined8 *)(lVar8 + 0x60) = 0;
        lVar8 = *(long *)(lVar5 + lVar6 + 0x10);
      }
      plVar3 = *(long **)(lVar8 + 0xc0);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x18))(plVar3,lVar8 + 0x98);
        *(undefined8 *)(lVar8 + 0xc0) = 0;
      }
      lVar6 = lVar6 + 0x18;
    } while ((ulong)uVar1 * 0x18 != lVar6);
  }
                    /* try { // try from 00c0c1a0 to 00c0c1a7 has its CatchHandler @ 00c0c480 */
  FUN_0130ace0(param_1);
  if ((long *)param_1[0x2b] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2b] + 8))();
  }
  param_1[0x2b] = 0xffffffffffffffff;
                    /* try { // try from 00c0c1c8 to 00c0c1cf has its CatchHandler @ 00c0c46c */
  FUN_0109ef70(param_1 + 0x29);
  plVar3 = (long *)param_1[0x2a];
  if ((plVar3 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar2 == 1)) {
                    /* try { // try from 00c0c1f4 to 00c0c1fb has its CatchHandler @ 00c0c460 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_0065a1a8(param_1 + 0x27);
  iVar2 = *(int *)(param_1 + 0x26);
  while (iVar2 != 0) {
    lVar6 = param_1[0x25];
    lVar8 = (long)iVar2 + -1;
    lVar5 = lVar6 + lVar8 * 0x18;
    pvVar7 = *(void **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (pvVar7 != (void *)0x0) {
      FUN_00b3c518(pvVar7);
      operator_delete(pvVar7);
      lVar6 = param_1[0x25];
      lVar8 = (long)*(int *)(param_1 + 0x26) + -1;
    }
    *(int *)(param_1 + 0x26) = (int)lVar8;
    FUN_0121c4d4(lVar6 + lVar8 * 0x18);
    iVar2 = *(int *)(param_1 + 0x26);
  }
  FUN_00c1456c(param_1 + 0x25);
  iVar2 = *(int *)(param_1 + 0x24);
  while (iVar2 != 0) {
    lVar6 = param_1[0x23];
    lVar8 = (long)iVar2 + -1;
    lVar5 = lVar6 + lVar8 * 0x18;
    pvVar7 = *(void **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (pvVar7 != (void *)0x0) {
      FUN_00c1e754(pvVar7);
      operator_delete(pvVar7);
      lVar6 = param_1[0x23];
      lVar8 = (long)*(int *)(param_1 + 0x24) + -1;
    }
    *(int *)(param_1 + 0x24) = (int)lVar8;
    FUN_0121c4d4(lVar6 + lVar8 * 0x18);
    iVar2 = *(int *)(param_1 + 0x24);
  }
  FUN_00c13258(param_1 + 0x23);
  iVar2 = *(int *)(param_1 + 0x22);
  while (iVar2 != 0) {
    lVar6 = param_1[0x21];
    lVar8 = (long)iVar2 + -1;
    lVar5 = lVar6 + lVar8 * 0x18;
    pvVar7 = *(void **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (pvVar7 != (void *)0x0) {
      FUN_00c125d4(pvVar7);
      operator_delete(pvVar7);
      lVar6 = param_1[0x21];
      lVar8 = (long)*(int *)(param_1 + 0x22) + -1;
    }
    *(int *)(param_1 + 0x22) = (int)lVar8;
    FUN_0121c4d4(lVar6 + lVar8 * 0x18);
    iVar2 = *(int *)(param_1 + 0x22);
  }
  FUN_00c12348(param_1 + 0x21);
  FUN_00c13d8c(param_1 + 0x1f);
  FUN_00c11a8c(param_1 + 0x1d);
  FUN_006c5e58(param_1 + 0x1b);
  FUN_0121c4d4(param_1 + 0x19);
  FUN_0065a1a8(param_1 + 0x13);
  iVar2 = *(int *)(param_1 + 0x12);
  while (iVar2 != 0) {
    lVar6 = *plVar4;
    lVar8 = (long)iVar2 + -1;
    lVar5 = lVar6 + lVar8 * 0x18;
    plVar3 = *(long **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
      lVar6 = param_1[0x11];
      lVar8 = (long)*(int *)(param_1 + 0x12) + -1;
    }
    *(int *)(param_1 + 0x12) = (int)lVar8;
    FUN_0121c4d4(lVar6 + lVar8 * 0x18);
    iVar2 = *(int *)(param_1 + 0x12);
  }
  FUN_00c136f0(plVar4);
  plVar4 = (long *)param_1[0x10];
  *param_1 = &PTR_FUN_013de5f8;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00c0c41c to 00c0c41f has its CatchHandler @ 00c0c468 */
    (**(code **)(*plVar4 + 0x18))(plVar4,param_1 + 0xb);
    param_1[0x10] = 0;
  }
  plVar4 = (long *)param_1[10];
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00c0c438 to 00c0c43b has its CatchHandler @ 00c0c464 */
    (**(code **)(*plVar4 + 0x18))(plVar4,param_1 + 5);
    param_1[10] = 0;
  }
  FUN_00beefe4(param_1 + 3);
  FUN_00ae4b08(param_1 + 1);
  return;
}

