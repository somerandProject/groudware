// rea decompile_all
// name: FUN_00e36368
// address: 0xe36368
// body: available
// range: 0xe36368-0xe3647b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e36368(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *local_28;
  
  FUN_0109ef70(param_1 + 0x120);
  plVar1 = *(long **)(param_1 + 0x60);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00e363b4 to 00e363b7 has its CatchHandler @ 00e36484 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  lVar4 = *(long *)(param_1 + 200);
  plVar1 = operator_new(0xf0);
  *plVar1 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar1 + 1);
  plVar2 = *(long **)(param_1 + 0x118);
  plVar1[8] = 0;
  *plVar1 = (long)&PTR_LAB_013e8230;
  plVar1[6] = 0;
  plVar1[5] = 0;
  plVar1[4] = 0;
  plVar1[3] = 0;
  *(undefined8 *)((long)plVar1 + 0x37) = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00e36414 to 00e3641b has its CatchHandler @ 00e3647c */
    lVar3 = (**(code **)(*plVar2 + 8))(plVar2,plVar1 + 3);
    plVar1[8] = lVar3;
  }
                    /* try { // try from 00e36428 to 00e3642b has its CatchHandler @ 00e364c4 */
  FUN_00e3659c(plVar1 + 9,lVar4 + 0x3f8);
  plVar1[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
  plVar1[2] = 0x79600000031;
                    /* try { // try from 00e36444 to 00e3644f has its CatchHandler @ 00e36498 */
  local_28 = plVar1;
  FUN_0109ecb0(param_1 + 0x120,&local_28);
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  return;
}

