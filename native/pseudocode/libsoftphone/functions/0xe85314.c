// rea decompile_all
// name: FUN_00e85314
// address: 0xe85314
// body: available
// range: 0xe85314-0xe854bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe854b8 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e85314(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  int *piVar8;
  long *plVar9;
  
  plVar7 = param_1 + 1;
                    /* try { // try from 00e85334 to 00e85357 has its CatchHandler @ 00e854d4 */
  FUN_00e9edbc(*plVar7 + 0x490);
  FUN_00ed0530(*(long *)(*plVar7 + 0x490) + 0xa78);
  FUN_00ed0684(*(long *)(*plVar7 + 0x490) + 0xa78);
  while (uVar1 = *(uint *)(param_1 + 4), *(uint *)((long)param_1 + 0x24) != uVar1) {
    uVar2 = *(uint *)(param_1 + 3);
    uVar4 = 0;
    if (uVar2 != 0) {
      uVar4 = uVar1 / uVar2;
    }
    uVar2 = uVar1 - uVar4 * uVar2;
    uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    *(uint *)(param_1 + 4) = uVar1 + 1;
    plVar9 = *(long **)(param_1[2] + uVar6);
    *(undefined8 *)(param_1[2] + uVar6) = 0;
    if (*(uint *)(plVar9 + 0xc) < 3) {
                    /* try { // try from 00e853b4 to 00e853cb has its CatchHandler @ 00e854dc */
      FUN_00e9e7bc(plVar9[0x4f]);
      if (*(int *)(plVar9[0x4f] + 8) == 0) {
        FUN_00e9e890(plVar9[0x4f],4);
      }
                    /* try { // try from 00e8535c to 00e85363 has its CatchHandler @ 00e854dc */
      FUN_00e839a0(plVar9);
    }
    (**(code **)(*plVar9 + 0x48))(plVar9);
  }
  if ((long *)param_1[7] != (long *)0x0) {
    (**(code **)(*(long *)param_1[7] + 8))();
  }
  param_1[7] = 0xffffffffffffffff;
                    /* try { // try from 00e853f0 to 00e853f7 has its CatchHandler @ 00e854c0 */
  FUN_0109ef70(param_1 + 5);
  plVar9 = (long *)param_1[6];
  if ((plVar9 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar9 + 1), iVar5 == 1)) {
                    /* try { // try from 00e8541c to 00e85423 has its CatchHandler @ 00e854bc */
    (**(code **)(*plVar9 + 0x10))(plVar9);
    iVar5 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
  }
  FUN_00e8708c(param_1 + 2);
  piVar8 = (int *)*plVar7;
  if (piVar8 != (int *)0x0) {
    iVar5 = *piVar8;
    iVar3 = iVar5 + -1;
    *piVar8 = iVar3;
    if (iVar3 == 0 || iVar5 < 1) {
      FUN_00e8bda4(piVar8);
      operator_delete(piVar8);
    }
  }
  piVar8 = (int *)*param_1;
  if (piVar8 != (int *)0x0) {
    iVar5 = *piVar8;
    iVar3 = iVar5 + -1;
    *piVar8 = iVar3;
    if (iVar3 == 0 || iVar5 < 1) {
      FUN_00e706fc(piVar8);
      operator_delete(piVar8);
      return;
    }
  }
  return;
}

