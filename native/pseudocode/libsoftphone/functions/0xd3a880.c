// rea decompile_all
// name: FUN_00d3a880
// address: 0xd3a880
// body: available
// range: 0xd3a880-0xd3ab0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d3a880(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  
  FUN_00d2ef20();
  plVar3 = *(long **)(param_2 + 0x11b8);
  if (plVar3 == (long *)0x0) {
    plVar3 = operator_new(0x30);
    plVar3[3] = 0;
    plVar3[4] = 0;
    *(undefined8 *)((long)plVar3 + 0x27) = 0;
    *plVar3 = (long)&PTR_LAB_013e63d0;
    plVar3[1] = 0x100000001;
    plVar4 = plVar3 + 2;
    *plVar4 = 0;
    *(undefined1 *)(plVar3 + 4) = 1;
                    /* try { // try from 00d3a8e4 to 00d3a8ef has its CatchHandler @ 00d3ab1c */
    FUN_00d65a50(plVar4,2);
    iVar1 = (int)plVar3[3];
    if (iVar1 == *(int *)((long)plVar3 + 0x1c)) {
                    /* try { // try from 00d3a904 to 00d3a95b has its CatchHandler @ 00d3ab58 */
      FUN_00d65c54(plVar4,(long)iVar1,0,param_2,1);
      lVar2 = *(long *)(param_2 + 0x1398);
    }
    else {
      *(long *)(plVar3[2] + (long)iVar1 * 8) = param_2;
      *(int *)(plVar3 + 3) = iVar1 + 1;
      lVar2 = *(long *)(param_2 + 0x1398);
    }
    if (lVar2 != 0) {
      FUN_00d439e0(plVar4,param_2);
    }
    if (*(long *)(param_2 + 0x1500) != 0) {
      FUN_00d43b60(plVar4,param_2);
    }
    if (plVar3 != (long *)0x0) {
      FUN_013a0a00(1,plVar3 + 1);
    }
    plVar5 = *(long **)(param_2 + 0x11c0);
    *(long **)(param_2 + 0x11b8) = plVar4;
    *(long **)(param_2 + 0x11c0) = plVar3;
    if ((plVar5 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar1 == 1)) {
                    /* try { // try from 00d3a99c to 00d3a9a3 has its CatchHandler @ 00d3ab14 */
      (**(code **)(*plVar5 + 0x10))(plVar5);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
    if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00d3a9ec to 00d3a9f3 has its CatchHandler @ 00d3ab10 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
    plVar3 = *(long **)(param_2 + 0x11b8);
  }
  iVar1 = (int)plVar3[1];
  if (iVar1 == *(int *)((long)plVar3 + 0xc)) {
    FUN_00d65c54(plVar3,(long)iVar1,0,param_1,1);
    lVar2 = *(long *)(param_1 + 0x1398);
  }
  else {
    *(long *)(*plVar3 + (long)iVar1 * 8) = param_1;
    *(int *)(plVar3 + 1) = iVar1 + 1;
    lVar2 = *(long *)(param_1 + 0x1398);
  }
  if (lVar2 != 0) {
    FUN_00d439e0(plVar3,param_1);
  }
  if (*(long *)(param_1 + 0x1500) != 0) {
    FUN_00d43b60(plVar3,param_1);
  }
  lVar2 = *(long *)(param_2 + 0x11c0);
  uVar6 = *(undefined8 *)(param_2 + 0x11b8);
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x11c0);
  *(undefined8 *)(param_1 + 0x11b8) = uVar6;
  *(long *)(param_1 + 0x11c0) = lVar2;
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00d3aac8 to 00d3aacf has its CatchHandler @ 00d3ab18 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  return param_1;
}

