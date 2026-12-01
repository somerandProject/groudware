// rea decompile_all
// name: FUN_0093a268
// address: 0x93a268
// body: available
// range: 0x93a268-0x93a3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0093a268(undefined8 param_1,undefined8 param_2,long *param_3,undefined4 param_4,long param_5)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  long local_70;
  long local_68;
  undefined1 auStack_60 [16];
  
  plVar2 = operator_new(0x60);
                    /* try { // try from 0093a2a4 to 0093a2b7 has its CatchHandler @ 0093a450 */
  FUN_0121c350(auStack_60,param_2,0,0x7fffffff);
  lVar5 = *param_3;
  local_78 = (long *)0x0;
  lVar4 = param_3[1];
  uVar1 = *(undefined4 *)((long)param_3 + 0xc);
  local_68 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  plVar3 = *(long **)(param_5 + 0x28);
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  local_70 = lVar5;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 0093a2ec to 0093a2f3 has its CatchHandler @ 0093a40c */
    local_78 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_a0);
  }
  *(undefined4 *)(plVar2 + 3) = 0;
  *plVar2 = (long)&PTR_LAB_013ce3d8;
  *(undefined1 *)((long)plVar2 + 0x1c) = 0;
  DAT_01459ec0 = DAT_01459ec0 + 1;
  plVar2[2] = (long)plVar2 + 0x1c;
  *(int *)(plVar2 + 1) = DAT_01459ec0;
  *(undefined4 *)((long)plVar2 + 0xc) = param_4;
  FUN_0121c688(plVar2 + 2,auStack_60);
  local_70 = 0;
  local_68 = 0;
  plVar2[4] = lVar5;
  *(int *)(plVar2 + 5) = (int)lVar4;
  *(undefined4 *)((long)plVar2 + 0x2c) = uVar1;
  plVar2[9] = 0;
  plVar2[8] = 0;
  *(undefined8 *)((long)plVar2 + 0x4f) = 0;
  plVar2[7] = 0;
  plVar2[6] = 0;
  plVar2[0xb] = 0;
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0093a370 to 0093a373 has its CatchHandler @ 0093a3d4 */
    lVar4 = (**(code **)(*local_78 + 0x10))();
    plVar2[0xb] = lVar4;
    local_78 = (long *)0x0;
  }
  FUN_00852bdc(&local_70);
  FUN_0121c4d4(auStack_60);
                    /* try { // try from 0093a390 to 0093a39b has its CatchHandler @ 0093a424 */
  local_a8 = plVar2;
  uVar1 = FUN_00939868(param_1,&local_a8);
  if (local_a8 != (long *)0x0) {
    (**(code **)(*local_a8 + 8))();
  }
  return uVar1;
}

