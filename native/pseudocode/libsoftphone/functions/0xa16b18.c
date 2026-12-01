// rea decompile_all
// name: FUN_00a16b18
// address: 0xa16b18
// body: available
// range: 0xa16b18-0xa16d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a16b18(long param_1,long param_2)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  void *pvVar5;
  long lVar6;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [40];
  undefined1 local_78;
  long local_70;
  long lStack_68;
  undefined **local_60;
  undefined1 local_58 [8];
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  FUN_00cb74dc(auStack_d0);
  local_60 = (undefined **)&DAT_002bc31a;
  if (*(undefined ***)(param_2 + 0xfd8) != (undefined **)0x0) {
    local_60 = *(undefined ***)(param_2 + 0xfd8);
  }
  local_58._0_4_ = *(undefined4 *)(param_2 + 0xfe0);
                    /* try { // try from 00a16b6c to 00a16b87 has its CatchHandler @ 00a16d9c */
  FUN_00bb0fc4(&local_70,DAT_014693a0,1,1,&local_60,param_2,0);
  FUN_0121cd54(auStack_d0,&local_70,0,0x7fffffff);
  FUN_0121c4d4(&local_70);
                    /* try { // try from 00a16bac to 00a16bcf has its CatchHandler @ 00a16da0 */
  FUN_0121cbc8(auStack_c0,param_2 + 0xfe8,0,0x7fffffff);
  FUN_0121cbc8(auStack_b0,param_2 + 0xff8,0,0x7fffffff);
                    /* try { // try from 00a16bd4 to 00a16be3 has its CatchHandler @ 00a16d98 */
  FUN_00bb51c4(&local_60,DAT_014693a0,param_2,0);
  FUN_0121cd54(auStack_a0,&local_60,0,0x7fffffff);
  FUN_0121c4d4(&local_60);
  local_78 = 0;
                    /* try { // try from 00a16c0c to 00a16c13 has its CatchHandler @ 00a16da0 */
  pvVar1 = operator_new(0x350);
  local_60 = (undefined **)(local_58 + 4);
  local_58 = (undefined1  [8])0x0;
                    /* try { // try from 00a16c28 to 00a16c33 has its CatchHandler @ 00a16d80 */
  FUN_00cbbbdc(pvVar1,*(undefined8 *)(DAT_014693a0 + 0x118),auStack_d0,&local_60);
  pvVar5 = *(void **)(param_1 + 0xaf0);
  *(void **)(param_1 + 0xaf0) = pvVar1;
  if ((pvVar5 != pvVar1) && (pvVar5 != (void *)0x0)) {
    FUN_00cbbd50(pvVar5);
    operator_delete(pvVar5);
  }
  FUN_0121c4d4(&local_60);
                    /* try { // try from 00a16c6c to 00a16c6f has its CatchHandler @ 00a16da0 */
  FUN_00cbd178(*(long *)(param_1 + 0xaf0) + 0x310);
  lVar6 = *(long *)(param_1 + 0xaf0);
  FUN_0109b820(&local_70);
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013d2388;
  local_50 = &LAB_00a15ad4;
  uStack_48 = 0;
  local_58 = (undefined1  [8])param_1;
  local_38 = &local_60;
                    /* try { // try from 00a16ca8 to 00a16caf has its CatchHandler @ 00a16d60 */
  plVar2 = operator_new(0x48);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar2[8] = 0;
  *plVar2 = (long)&PTR_LAB_013ccaa8;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00a16cfc to 00a16cff has its CatchHandler @ 00a16d48 */
    lVar3 = (*(code *)(*local_38)[2])();
    plVar2[8] = lVar3;
  }
  plVar2[2] = lStack_68;
  plVar2[1] = local_70;
  plVar4 = *(long **)(lVar6 + 0x330);
  *(long **)(lVar6 + 0x330) = plVar2;
  if ((plVar4 != plVar2) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
  FUN_00cb7618(auStack_d0);
  return;
}

