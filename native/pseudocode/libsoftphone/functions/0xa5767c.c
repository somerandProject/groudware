// rea decompile_all
// name: FUN_00a5767c
// address: 0xa5767c
// body: available
// range: 0xa5767c-0xa5780f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a5767c(undefined8 *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 *puStack_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  uVar4 = *param_1;
  uVar1 = param_1[1];
  puStack_c0 = local_b4;
  local_b8 = 0;
  local_b4[0] = 0;
  FUN_0121c688(&puStack_c0,param_1 + 2);
  plVar2 = (long *)param_1[9];
  uStack_90 = 0;
  local_88 = (long *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_91 = 0;
  uStack_a0 = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00a576e4 to 00a576e7 has its CatchHandler @ 00a57860 */
    local_88 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2,&local_b0);
    param_1[9] = 0;
  }
                    /* try { // try from 00a576f0 to 00a576f7 has its CatchHandler @ 00a57874 */
  puVar3 = operator_new(0x58);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = 0;
  local_80 = uVar4;
  uStack_78 = uVar1;
  FUN_0121c688(&local_70,&puStack_c0);
  uStack_40 = 0;
  local_38 = (long *)0x0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_41 = 0;
  uStack_50 = 0;
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00a57754 to 00a57757 has its CatchHandler @ 00a57848 */
    local_38 = (long *)(**(code **)(*local_88 + 0x10))(local_88,&local_60);
    local_88 = (long *)0x0;
  }
  *(undefined4 *)(puVar3 + 4) = 0;
  *(undefined1 *)((long)puVar3 + 0x24) = 0;
  puVar3[3] = (undefined1 *)((long)puVar3 + 0x24);
  *puVar3 = &PTR_LAB_013d42c8;
  puVar3[1] = local_80;
  puVar3[2] = uStack_78;
  FUN_0121c688(puVar3 + 3,&local_70);
  puVar3[6] = 0;
  puVar3[5] = 0;
  *(undefined8 *)((long)puVar3 + 0x47) = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  if (local_38 != (long *)0x0) {
                    /* try { // try from 00a577bc to 00a577bf has its CatchHandler @ 00a57814 */
    uVar4 = (**(code **)(*local_38 + 0x10))();
    puVar3[10] = uVar4;
    local_38 = (long *)0x0;
  }
  FUN_0121c4d4(&local_70);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00a577e8 to 00a577eb has its CatchHandler @ 00a57810 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  FUN_0121c4d4(&puStack_c0);
  return puVar3;
}

