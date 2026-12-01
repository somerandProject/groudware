// rea decompile_all
// name: FUN_00935404
// address: 0x935404
// body: available
// range: 0x935404-0x935537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00935404(undefined8 param_1,undefined8 *param_2,undefined4 param_3,long param_4)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  plVar2 = operator_new(0x58);
  local_50 = *param_2;
  local_58 = (long *)0x0;
  plVar3 = *(long **)(param_4 + 0x28);
  local_48 = *(undefined4 *)(param_2 + 1);
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00935460 to 00935467 has its CatchHandler @ 0093554c */
    local_58 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_80);
  }
  *plVar2 = (long)&PTR_LAB_013ce108;
  DAT_01459e78 = DAT_01459e78 + 1;
  *(int *)(plVar2 + 1) = DAT_01459e78;
                    /* try { // try from 00935498 to 009354a3 has its CatchHandler @ 00935580 */
  FUN_0121c414(plVar2 + 2,&local_50);
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined4 *)(plVar2 + 4) = param_3;
  plVar2[8] = 0;
  plVar2[7] = 0;
  *(undefined8 *)((long)plVar2 + 0x47) = 0;
  plVar2[10] = 0;
  if (local_58 != (long *)0x0) {
                    /* try { // try from 009354d0 to 009354d3 has its CatchHandler @ 0093553c */
    lVar4 = (**(code **)(*local_58 + 8))();
    plVar2[10] = lVar4;
    if (local_58 != (long *)0x0) {
                    /* try { // try from 009354ec to 009354f3 has its CatchHandler @ 00935538 */
      (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    }
  }
                    /* try { // try from 009354f8 to 00935503 has its CatchHandler @ 00935554 */
  local_88 = plVar2;
  uVar1 = FUN_00935310(param_1,&local_88);
  if (local_88 != (long *)0x0) {
    (**(code **)(*local_88 + 8))();
  }
  return uVar1;
}

