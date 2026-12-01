// rea decompile_all
// name: FUN_00a55194
// address: 0xa55194
// body: available
// range: 0xa55194-0xa5534f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a55194(undefined8 *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined7 uStack_b0;
  long *local_a8;
  undefined8 local_a0;
  undefined1 *puStack_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined7 uStack_60;
  undefined1 uStack_59;
  undefined7 uStack_58;
  long *local_50;
  undefined8 local_48;
  undefined1 *puStack_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  
  uVar4 = *param_1;
  uVar1 = param_1[1];
  plVar2 = (long *)param_1[7];
  local_a8 = (long *)0x0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
  if (plVar2 != (long *)0x0) {
    local_a8 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2,&local_d0);
    param_1[7] = 0;
  }
  local_a0 = param_1[8];
  puStack_98 = local_8c;
  local_90 = 0;
  local_8c[0] = 0;
  FUN_0121c688(&puStack_98,param_1 + 9);
                    /* try { // try from 00a55208 to 00a5520f has its CatchHandler @ 00a5539c */
  puVar3 = operator_new(0x60);
  local_50 = (long *)0x0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  uStack_59 = 0;
  uStack_58 = 0;
  local_88 = uVar4;
  uStack_80 = uVar1;
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 00a55248 to 00a5524b has its CatchHandler @ 00a5538c */
    local_50 = (long *)(**(code **)(*local_a8 + 0x10))(local_a8,&local_78);
    local_a8 = (long *)0x0;
  }
  puStack_40 = local_34;
  local_38 = 0;
  local_34[0] = 0;
  local_48 = local_a0;
  FUN_0121c688(&puStack_40,&puStack_98);
  puVar3[8] = 0;
  *puVar3 = &PTR_LAB_013d4060;
  puVar3[1] = local_88;
  puVar3[4] = 0;
  puVar3[3] = 0;
  puVar3[2] = uStack_80;
  puVar3[6] = 0;
  puVar3[5] = 0;
  *(undefined8 *)((long)puVar3 + 0x37) = 0;
  if (local_50 != (long *)0x0) {
                    /* try { // try from 00a552b8 to 00a552bb has its CatchHandler @ 00a55358 */
    uVar4 = (**(code **)(*local_50 + 0x10))();
    puVar3[8] = uVar4;
    local_50 = (long *)0x0;
  }
  *(undefined1 *)((long)puVar3 + 0x5c) = 0;
  puVar3[10] = (undefined1 *)((long)puVar3 + 0x5c);
  puVar3[9] = local_48;
  *(undefined4 *)(puVar3 + 0xb) = 0;
  FUN_0121c688(puVar3 + 10,&puStack_40);
  FUN_0121c4d4(&puStack_40);
  if (local_50 != (long *)0x0) {
                    /* try { // try from 00a5530c to 00a5530f has its CatchHandler @ 00a55354 */
    (**(code **)(*local_50 + 0x18))(local_50,&local_78);
  }
  FUN_0121c4d4(&puStack_98);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 00a55330 to 00a55333 has its CatchHandler @ 00a55350 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
  }
  return puVar3;
}

