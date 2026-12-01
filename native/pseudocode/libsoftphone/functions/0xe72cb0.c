// rea decompile_all
// name: FUN_00e72cb0
// address: 0xe72cb0
// body: available
// range: 0xe72cb0-0xe72e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e72cb0(long param_1,long param_2)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  FUN_00e71fc0();
  lVar3 = *(long *)(param_2 + 0x178);
  if (lVar3 == 0) {
    plVar4 = operator_new(0x30);
    plVar4[3] = 0;
    plVar4[4] = 0;
    *(undefined8 *)((long)plVar4 + 0x27) = 0;
    *plVar4 = (long)&PTR_LAB_013e9560;
    plVar4[1] = 0x100000001;
    plVar5 = plVar4 + 2;
    *plVar5 = 0;
    *(undefined1 *)(plVar4 + 4) = 1;
                    /* try { // try from 00e72d14 to 00e72d1f has its CatchHandler @ 00e72e90 */
    FUN_00e873e0(plVar5,2);
                    /* try { // try from 00e72d24 to 00e72d2f has its CatchHandler @ 00e72e7c */
    FUN_00e70274(plVar5,param_2);
    FUN_013a0a00(1,plVar4 + 1);
    plVar6 = *(long **)(param_2 + 0x180);
    *(long **)(param_2 + 0x178) = plVar5;
    *(long **)(param_2 + 0x180) = plVar4;
    if ((plVar6 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar2 == 1)) {
                    /* try { // try from 00e72d64 to 00e72d6b has its CatchHandler @ 00e72e74 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00e72db4 to 00e72dbb has its CatchHandler @ 00e72e70 */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
    lVar3 = *(long *)(param_2 + 0x178);
  }
  FUN_00e70274(lVar3,param_1);
  uVar1 = *(undefined8 *)(param_2 + 0x178);
  lVar3 = *(long *)(param_2 + 0x180);
  if (lVar3 != 0) {
    FUN_013a0a00(1,lVar3 + 8);
  }
  plVar4 = *(long **)(param_1 + 0x180);
  *(undefined8 *)(param_1 + 0x178) = uVar1;
  *(long *)(param_1 + 0x180) = lVar3;
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00e72e28 to 00e72e2f has its CatchHandler @ 00e72e78 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  return param_1;
}

