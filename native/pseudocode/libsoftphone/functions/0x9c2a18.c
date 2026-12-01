// rea decompile_all
// name: FUN_009c2a18
// address: 0x9c2a18
// body: available
// range: 0x9c2a18-0x9c2bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_009c2a18(undefined8 *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 *puStack_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined7 uStack_90;
  undefined1 uStack_89;
  undefined7 uStack_88;
  long *local_80;
  undefined8 local_78;
  undefined1 *puStack_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  uVar3 = *param_1;
  puStack_b8 = local_ac;
  local_b0 = 0;
  local_ac[0] = 0;
  FUN_0121c688(&puStack_b8,param_1 + 1);
  plVar1 = (long *)param_1[8];
  uStack_88 = 0;
  local_80 = (long *)0x0;
  uStack_90 = 0;
  uStack_89 = 0;
  local_98 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 009c2a80 to 009c2a83 has its CatchHandler @ 009c2c10 */
    local_80 = (long *)(**(code **)(*plVar1 + 8))(plVar1,&local_a8);
  }
                    /* try { // try from 009c2a88 to 009c2a8f has its CatchHandler @ 009c2c24 */
  puVar2 = operator_new(0x50);
  puStack_70 = local_64;
  local_68 = 0;
  local_64[0] = 0;
  local_78 = uVar3;
  FUN_0121c688(&puStack_70,&puStack_b8);
  uStack_40 = 0;
  local_38 = (long *)0x0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_41 = 0;
  uStack_50 = 0;
  if (local_80 != (long *)0x0) {
                    /* try { // try from 009c2ae8 to 009c2aeb has its CatchHandler @ 009c2bf8 */
    local_38 = (long *)(**(code **)(*local_80 + 8))(local_80,&local_60);
  }
  *(undefined1 *)((long)puVar2 + 0x1c) = 0;
  puVar2[2] = (undefined1 *)((long)puVar2 + 0x1c);
  *puVar2 = &PTR_LAB_013d12c0;
  puVar2[1] = local_78;
  *(undefined4 *)(puVar2 + 3) = 0;
  FUN_0121c688(puVar2 + 2,&puStack_70);
  puVar2[5] = 0;
  puVar2[4] = 0;
  *(undefined8 *)((long)puVar2 + 0x3f) = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  puVar2[9] = 0;
  if (local_38 != (long *)0x0) {
                    /* try { // try from 009c2b48 to 009c2b4b has its CatchHandler @ 009c2bc4 */
    uVar3 = (**(code **)(*local_38 + 8))();
    puVar2[9] = uVar3;
    if (local_38 != (long *)0x0) {
                    /* try { // try from 009c2b6c to 009c2b6f has its CatchHandler @ 009c2bbc */
      (**(code **)(*local_38 + 0x18))(local_38,&local_60);
      local_38 = (long *)0x0;
    }
  }
  FUN_0121c4d4(&puStack_70);
  if (local_80 != (long *)0x0) {
                    /* try { // try from 009c2b94 to 009c2b97 has its CatchHandler @ 009c2bc0 */
    (**(code **)(*local_80 + 0x18))(local_80,&local_a8);
    local_80 = (long *)0x0;
  }
  FUN_0121c4d4(&puStack_b8);
  return puVar2;
}

