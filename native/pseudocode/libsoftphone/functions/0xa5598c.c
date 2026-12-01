// rea decompile_all
// name: FUN_00a5598c
// address: 0xa5598c
// body: available
// range: 0xa5598c-0xa55b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a5598c(undefined8 *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 *puStack_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined7 uStack_c0;
  undefined1 uStack_b9;
  undefined7 uStack_b8;
  long *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 *puStack_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined7 uStack_68;
  undefined1 uStack_61;
  undefined7 uStack_60;
  long *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar3 = *param_1;
  puStack_e8 = local_dc;
  local_e0 = 0;
  local_dc[0] = 0;
  FUN_0121c688(&puStack_e8,param_1 + 1);
  plVar1 = (long *)param_1[8];
  uStack_b8 = 0;
  local_b0 = (long *)0x0;
  uStack_c0 = 0;
  uStack_b9 = 0;
  local_c8 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00a559f8 to 00a559fb has its CatchHandler @ 00a55b98 */
    local_b0 = (long *)(**(code **)(*plVar1 + 0x10))(plVar1,&local_d8);
    param_1[8] = 0;
  }
  uStack_a0 = param_1[10];
  local_a8 = param_1[9];
                    /* try { // try from 00a55a0c to 00a55a13 has its CatchHandler @ 00a55bac */
  puVar2 = operator_new(0x60);
  puStack_90 = local_84;
  local_88 = 0;
  local_84[0] = 0;
  local_98 = uVar3;
  FUN_0121c688(&puStack_90,&puStack_e8);
  uStack_60 = 0;
  local_58 = (long *)0x0;
  uStack_68 = 0;
  uStack_61 = 0;
  local_70 = 0;
  uStack_78 = 0;
  local_80 = 0;
  if (local_b0 != (long *)0x0) {
                    /* try { // try from 00a55a74 to 00a55a77 has its CatchHandler @ 00a55b80 */
    local_58 = (long *)(**(code **)(*local_b0 + 0x10))(local_b0,&local_80);
    local_b0 = (long *)0x0;
  }
  *(undefined1 *)((long)puVar2 + 0x1c) = 0;
  puVar2[2] = (undefined1 *)((long)puVar2 + 0x1c);
  *puVar2 = &PTR_LAB_013d40a0;
  puVar2[1] = local_98;
  uStack_48 = uStack_a0;
  local_50 = local_a8;
  *(undefined4 *)(puVar2 + 3) = 0;
  FUN_0121c688(puVar2 + 2,&puStack_90);
  puVar2[5] = 0;
  puVar2[4] = 0;
  *(undefined8 *)((long)puVar2 + 0x3f) = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  puVar2[9] = 0;
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00a55ae4 to 00a55ae7 has its CatchHandler @ 00a55b4c */
    uVar3 = (**(code **)(*local_58 + 0x10))();
    puVar2[9] = uVar3;
    local_58 = (long *)0x0;
  }
  puVar2[0xb] = uStack_48;
  puVar2[10] = local_50;
  FUN_0121c4d4(&puStack_90);
  if (local_b0 != (long *)0x0) {
                    /* try { // try from 00a55b1c to 00a55b1f has its CatchHandler @ 00a55b48 */
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_d8);
    local_b0 = (long *)0x0;
  }
  FUN_0121c4d4(&puStack_e8);
  return puVar2;
}

