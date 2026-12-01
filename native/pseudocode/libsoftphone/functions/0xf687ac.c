// rea decompile_all
// name: FUN_00f687ac
// address: 0xf687ac
// body: available
// range: 0xf687ac-0xf688ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f687ac(ulong param_1,undefined8 param_2,undefined4 param_3,long param_4,
                 undefined8 param_5)

{
  long *plVar1;
  void *pvVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auStack_48 [8];
  
  pvVar2 = operator_new(0x28);
  if (param_4 == 0) {
                    /* try { // try from 00f687fc to 00f6880b has its CatchHandler @ 00f68900 */
    FUN_00f69b14(pvVar2,param_2,param_3);
  }
  else {
                    /* try { // try from 00f687e8 to 00f687f7 has its CatchHandler @ 00f68904 */
    FUN_00f69b54(pvVar2,param_2,param_4);
  }
  FUN_00f7c49c(auStack_48,&DAT_0146afd0);
  plVar1 = DAT_0146afc8;
  plVar5 = DAT_0146afc8 + 2;
  plVar4 = (long *)*plVar5;
  if (plVar4 != (long *)0x0) {
    plVar3 = plVar5;
    do {
      if ((ulong)plVar4[4] <= param_1) {
        plVar3 = plVar4;
      }
      plVar4 = (long *)plVar4[param_1 < (ulong)plVar4[4]];
    } while (plVar4 != (long *)0x0);
    if (((plVar3 != plVar5) && (param_1 <= (ulong)plVar3[4])) &&
       (plVar5 = (long *)plVar3[5], plVar5 != (long *)0x0)) goto LAB_00f688c8;
  }
                    /* try { // try from 00f68868 to 00f688df has its CatchHandler @ 00f68918 */
  plVar5 = operator_new(0x30);
  plVar5[2] = 0;
  plVar5[3] = 0;
  plVar5[4] = (long)&PTR_LAB_013ee1d8;
  *plVar5 = (long)&PTR_FUN_013ee190;
  plVar5[1] = (long)(plVar5 + 2);
  *(undefined2 *)(plVar5 + 5) = 0x101;
  (**(code **)(*plVar1 + 0x10))(plVar1,param_1,plVar5);
  FUN_00f1bc68(param_1,&LAB_00f689e0,0);
LAB_00f688c8:
  (**(code **)(*plVar5 + 0x10))(plVar5,pvVar2,param_5);
  FUN_00f7c4a8(auStack_48);
  return;
}

