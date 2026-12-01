// rea decompile_all
// name: FUN_00f4ed4c
// address: 0xf4ed4c
// body: available
// range: 0xf4ed4c-0xf4ef47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf4ef44 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f4ed4c(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  long *plVar9;
  void *local_70 [4];
  
  if (*(char *)(param_1 + 0x50) != '\0') {
    plVar4 = *(long **)(param_1 + 0x38);
    plVar9 = *(long **)(param_1 + 0x40);
    if (plVar4 != plVar9) {
      do {
        if ((long *)*plVar4 != (long *)0x0) {
          (**(code **)(*(long *)*plVar4 + 8))();
          plVar9 = *(long **)(param_1 + 0x40);
        }
        plVar4 = plVar4 + 1;
      } while (plVar4 != plVar9);
    }
  }
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x38);
  plVar4 = (long *)FUN_00f72830(param_2,param_3,0xffffffff);
  uVar5 = FUN_00f4e414(param_3);
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  *(undefined8 *)(param_1 + 0x28) = uVar5;
                    /* try { // try from 00f4ede0 to 00f4ee0b has its CatchHandler @ 00f4ef64 */
  iVar2 = FUN_00f74e24(plVar4);
  iVar3 = iVar2;
  if (iVar2 < 0) {
    if (iVar2 < -4) {
                    /* try { // try from 00f4eef8 to 00f4ef13 has its CatchHandler @ 00f4ef4c */
      FUN_00f4dc74(local_70,0x1e,0x1e,"Unknown format version: %d",iVar2);
      uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f4ef20 to 00f4ef2f has its CatchHandler @ 00f4ef50 */
      FUN_00f1a31c(uVar5,0x10,local_70,0);
                    /* try { // try from 00f4ef30 to 00f4ef47 has its CatchHandler @ 00f4ef4c */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
    }
    uVar5 = FUN_00f74f04(plVar4);
    *(undefined8 *)(param_1 + 0x18) = uVar5;
    iVar3 = FUN_00f74e24(plVar4);
  }
  *(int *)(param_1 + 0x10) = iVar3;
                    /* try { // try from 00f4ee10 to 00f4ee17 has its CatchHandler @ 00f4ef60 */
  for (iVar3 = FUN_00f74e24(plVar4); 0 < iVar3; iVar3 = iVar3 + -1) {
                    /* try { // try from 00f4ee74 to 00f4ee7b has its CatchHandler @ 00f4ef78 */
    pvVar8 = operator_new(0xa8);
                    /* try { // try from 00f4ee80 to 00f4ee8f has its CatchHandler @ 00f4ef68 */
    FUN_00f4b18c(pvVar8,param_2,iVar2,plVar4);
    puVar1 = *(undefined8 **)(param_1 + 0x40);
    local_70[0] = pvVar8;
    if (puVar1 < *(undefined8 **)(param_1 + 0x48)) {
      *puVar1 = pvVar8;
      *(undefined8 **)(param_1 + 0x40) = puVar1 + 1;
    }
    else {
                    /* try { // try from 00f4eea0 to 00f4eeab has its CatchHandler @ 00f4ef78 */
      FUN_00f444a4((undefined8 *)(param_1 + 0x38),local_70);
    }
  }
  if (-1 < iVar2) {
                    /* try { // try from 00f4ee30 to 00f4ee5b has its CatchHandler @ 00f4ef64 */
    lVar6 = (**(code **)(*plVar4 + 0x40))(plVar4);
    lVar7 = (**(code **)(*plVar4 + 0x50))(plVar4);
    if (lVar6 < lVar7) {
      uVar5 = FUN_00f74f04(plVar4);
    }
    else {
                    /* try { // try from 00f4eeb0 to 00f4eeb3 has its CatchHandler @ 00f4ef64 */
      uVar5 = FUN_00f7caf4();
    }
    *(undefined8 *)(param_1 + 0x18) = uVar5;
  }
  (**(code **)(*plVar4 + 0x38))(plVar4);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))(plVar4);
  }
  return;
}

