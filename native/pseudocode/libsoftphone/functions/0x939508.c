// rea decompile_all
// name: FUN_00939508
// address: 0x939508
// body: available
// range: 0x939508-0x93976f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00939508(undefined8 param_1,undefined8 *param_2,long param_3)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined7 uStack_128;
  undefined1 local_121;
  undefined7 uStack_120;
  long *local_118;
  undefined8 local_110;
  undefined1 *puStack_108;
  undefined4 local_100;
  undefined1 local_fc [4];
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined1 local_ec [4];
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  undefined4 local_c8;
  undefined2 local_c4;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  plVar2 = operator_new(0x110);
  local_110 = *param_2;
  puStack_108 = local_fc;
  local_100 = 0;
  local_fc[0] = 0;
  FUN_0121c688(&puStack_108,param_2 + 1);
  local_f8 = local_ec;
  local_f0 = 0;
  local_ec[0] = 0;
  FUN_0121c688(&local_f8,param_2 + 3);
  local_e8 = local_dc;
  local_e0 = 0;
  local_dc[0] = 0;
  FUN_0121c688(&local_e8,param_2 + 5);
  local_d8 = local_cc;
  local_d0 = 0;
  local_cc[0] = 0;
  FUN_0121c688(&local_d8,param_2 + 7);
  local_c8 = *(undefined4 *)(param_2 + 9);
  local_c0 = local_b4;
  local_c4 = *(undefined2 *)((long)param_2 + 0x4c);
  local_b8 = 0;
  local_b4[0] = 0;
  FUN_0121c688(&local_c0,param_2 + 10);
  uStack_a8 = param_2[0xd];
  local_b0 = param_2[0xc];
  uStack_98 = param_2[0xf];
  uStack_a0 = param_2[0xe];
  local_88 = local_7c;
  local_80 = 0;
  local_7c[0] = 0;
  local_90 = *(undefined4 *)(param_2 + 0x10);
  FUN_0121c688(&local_88,param_2 + 0x11);
  uStack_70 = param_2[0x14];
  local_78 = param_2[0x13];
  local_118 = (long *)0x0;
  local_68 = param_2[0x15];
  uStack_60 = param_2[0x16];
  param_2[0x16] = 0;
  local_58 = param_2[0x17];
  local_50 = param_2[0x18];
  local_48 = param_2[0x19];
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  plVar3 = *(long **)(param_3 + 0x28);
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  local_121 = 0;
  uStack_120 = 0;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00939660 to 00939667 has its CatchHandler @ 009397bc */
    local_118 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_140);
  }
  *plVar2 = (long)&PTR_FUN_013ce1f8;
  DAT_01459ec0 = DAT_01459ec0 + 1;
  *(int *)(plVar2 + 1) = DAT_01459ec0;
                    /* try { // try from 00939690 to 00939697 has its CatchHandler @ 009397f0 */
  FUN_008560d0(plVar2 + 2,&local_110);
  plVar2[0x1d] = 0;
  plVar2[0x1c] = 0;
  *(undefined8 *)((long)plVar2 + 0xff) = 0;
  plVar2[0x1f] = 0;
  plVar2[0x1e] = 0;
  plVar2[0x21] = 0;
  if (local_118 != (long *)0x0) {
                    /* try { // try from 009396c0 to 009396c3 has its CatchHandler @ 00939774 */
    lVar4 = (**(code **)(*local_118 + 8))();
    plVar2[0x21] = lVar4;
    if (local_118 != (long *)0x0) {
                    /* try { // try from 009396dc to 009396e3 has its CatchHandler @ 00939770 */
      (**(code **)(*local_118 + 0x18))(local_118,&local_140);
      local_118 = (long *)0x0;
    }
  }
  FUN_0082d708(&local_50);
  FUN_0082f6b8(&uStack_60);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_d8);
  FUN_0121c4d4(&local_e8);
  FUN_0121c4d4(&local_f8);
  FUN_0121c4d4(&puStack_108);
                    /* try { // try from 00939730 to 0093973b has its CatchHandler @ 009397c4 */
  local_148 = plVar2;
  uVar1 = FUN_00939868(param_1,&local_148);
  if (local_148 != (long *)0x0) {
    (**(code **)(*local_148 + 8))();
  }
  return uVar1;
}

