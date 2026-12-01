// rea decompile_all
// name: FUN_00cd854c
// address: 0xcd854c
// body: available
// range: 0xcd854c-0xcd871b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd854c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined **local_90;
  undefined8 *puStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  long *local_68;
  
  *param_1 = 0;
  pvVar6 = (void *)*param_2;
  *param_2 = 0;
  *(undefined1 *)((long)param_1 + 0x14) = 0;
  puVar5 = param_1 + 1;
  *puVar5 = (undefined1 *)((long)param_1 + 0x14);
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_0121c688(puVar5,pvVar6);
  if (pvVar6 != (void *)0x0) {
    FUN_0121c4d4(pvVar6);
    operator_delete(pvVar6);
  }
  param_1[7] = 0;
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
                    /* try { // try from 00cd85f4 to 00cd85f7 has its CatchHandler @ 00cd87a0 */
  FUN_0122ab08(param_1 + 0x12);
                    /* try { // try from 00cd85f8 to 00cd8603 has its CatchHandler @ 00cd877c */
  uVar1 = FUN_01175ad4(param_1 + 10,puVar5);
  param_1[0x16] = 0;
  param_1[0x14] = uVar1;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x17] = 0;
                    /* try { // try from 00cd861c to 00cd8623 has its CatchHandler @ 00cd876c */
  FUN_0122c3b8(param_1 + 0x18);
  param_1[0x26] = 0;
  local_90 = &PTR_LAB_013e40d8;
  uStack_6c = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  uStack_70 = 0;
  local_80 = &LAB_00cd87e0;
  uStack_78 = 0;
  puStack_88 = param_1;
  local_68 = (long *)&local_90;
                    /* try { // try from 00cd8664 to 00cd866b has its CatchHandler @ 00cd8738 */
  plVar2 = operator_new(0x48);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar2[8] = 0;
  *plVar2 = (long)&PTR_LAB_013ccaa8;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[4] = 0;
  plVar2[3] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00cd86b8 to 00cd86bb has its CatchHandler @ 00cd871c */
    lVar3 = (**(code **)(*local_68 + 0x10))();
    plVar2[8] = lVar3;
  }
  plVar4 = (long *)param_1[5];
  param_1[5] = plVar2;
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Presence.cpp";
  plVar2[2] = 0x180000002f;
  if ((plVar4 != plVar2) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
                    /* try { // try from 00cd86f4 to 00cd86fb has its CatchHandler @ 00cd8730 */
  FUN_00ce4c48(param_1 + 0x18);
  return;
}

