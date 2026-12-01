// rea decompile_all
// name: FUN_00dff428
// address: 0xdff428
// body: available
// range: 0xdff428-0xdff663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdff660 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dff428(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  long *plVar7;
  
  uVar2 = *(uint *)((long)param_1 + 0x494);
  iVar3 = (*(int *)(param_1 + 0x92) - uVar2) + 0x80;
  iVar5 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar5;
  if (iVar3 <= 0x80 - iVar5) {
    iVar1 = iVar3;
  }
  *param_1 = &PTR_FUN_013e7f88;
  uVar4 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x92) + 1, *(int *)(param_1 + 0x92) = iVar3, iVar3 == 0x80)) {
    uVar4 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x92) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar4) {
      uVar2 = uVar4;
    }
    iVar5 = uVar4 - (uVar2 & 0xffffff80);
  }
  param_1[(long)iVar5 + 0x93] = "~RegistrationDefault";
  *(uint *)((long)param_1 + 0x494) = uVar4 + 1;
  FUN_00cdec1c(param_1 + 0x4c);
  FUN_00e33c2c(param_1 + 0x2f);
                    /* try { // try from 00dff4d8 to 00dff4df has its CatchHandler @ 00dff670 */
  FUN_0109ef70(param_1 + 0x2d);
  plVar7 = (long *)param_1[0x2e];
  if ((plVar7 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar3 == 1)) {
                    /* try { // try from 00dff504 to 00dff50b has its CatchHandler @ 00dff668 */
    (**(code **)(*plVar7 + 0x10))(plVar7);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  if ((long *)param_1[0x2c] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2c] + 8))();
  }
  param_1[0x2c] = 0xffffffffffffffff;
  if ((long *)param_1[0x2b] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2b] + 8))();
  }
  param_1[0x2b] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x27);
  FUN_0122c6f4(param_1 + 0x20);
  FUN_0121c4d4(param_1 + 0x1e);
  FUN_0121c4d4(param_1 + 0x1c);
  FUN_0121c4d4(param_1 + 0x1a);
  FUN_0122c6f4(param_1 + 0x11);
  FUN_0122c6f4(param_1 + 0xb);
  FUN_0121c4d4(param_1 + 9);
  if ((long *)param_1[8] != (long *)0x0) {
    (**(code **)(*(long *)param_1[8] + 8))();
  }
  param_1[8] = 0xffffffffffffffff;
                    /* try { // try from 00dff5c8 to 00dff5cf has its CatchHandler @ 00dff66c */
  FUN_0109ef70(param_1 + 6);
  plVar7 = (long *)param_1[7];
  if ((plVar7 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar3 == 1)) {
                    /* try { // try from 00dff5f4 to 00dff5fb has its CatchHandler @ 00dff664 */
    (**(code **)(*plVar7 + 0x10))(plVar7);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  FUN_0090faf8(param_1 + 2);
  pvVar6 = (void *)param_1[1];
  if ((pvVar6 == (void *)0x0) ||
     (iVar3 = *(int *)((long)pvVar6 + 8) + -1, *(int *)((long)pvVar6 + 8) = iVar3, iVar3 != 0)) {
    return;
  }
  FUN_00e10428(pvVar6);
  operator_delete(pvVar6);
  return;
}

