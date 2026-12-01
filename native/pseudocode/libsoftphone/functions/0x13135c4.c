// rea decompile_all
// name: FUN_013135c4
// address: 0x13135c4
// body: available
// range: 0x13135c4-0x131371f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013135c4(undefined8 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  long *plVar3;
  undefined **local_78 [5];
  undefined **local_50;
  undefined8 uStack_48;
  undefined **local_40;
  long local_38;
  
  plVar3 = param_1 + 5;
  *param_1 = &PTR_FUN_013ff3d0;
  uStack_48 = *(undefined8 *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 8);
  local_38 = *(long *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x18);
  local_50 = (undefined **)&DAT_013a97e0;
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  local_40 = &PTR_FUN_013a97c0;
                    /* try { // try from 0131362c to 0131363f has its CatchHandler @ 0131373c */
  FUN_012a0f98(local_78,&PTR_PTR_013fea50,plVar3);
  local_78[0] = &PTR_FUN_013fea10;
  local_50 = &PTR_LAB_013fea38;
                    /* try { // try from 01313654 to 0131365f has its CatchHandler @ 01313738 */
  FUN_012ff214(local_78);
  local_50 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_40);
  puVar2 = *(undefined1 **)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x18);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 1;
  }
  param_1[10] = &DAT_013a97e0;
  FUN_0126cb58(param_1 + 0xc);
  if ((long *)param_1[3] != (long *)0x0) {
    (**(code **)(*(long *)param_1[3] + 8))();
  }
  param_1[3] = 0xffffffffffffffff;
                    /* try { // try from 013136b4 to 013136bb has its CatchHandler @ 01313724 */
  FUN_0109ef70(param_1 + 1);
  plVar3 = (long *)param_1[2];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 013136e0 to 013136e7 has its CatchHandler @ 01313720 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  return;
}

