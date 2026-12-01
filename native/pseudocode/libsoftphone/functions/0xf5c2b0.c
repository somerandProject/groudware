// rea decompile_all
// name: FUN_00f5c2b0
// address: 0xf5c2b0
// body: available
// range: 0xf5c2b0-0xf5c3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5c2b0(long param_1,long *param_2,undefined8 param_3,undefined4 param_4,byte param_5)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  byte local_58 [16];
  void *local_48;
  
  *(undefined4 *)(param_1 + 0x78) = 10;
  *(undefined8 *)(param_1 + 0x50) = 0xffffffff00000000;
  pvVar2 = operator_new(0x28);
                    /* try { // try from 00f5c2f8 to 00f5c2fb has its CatchHandler @ 00f5c3e4 */
  FUN_00f5b778();
  *(byte *)(param_1 + 0x30) = param_5 & 1;
  puVar1 = &DAT_0028efaf;
  if ((param_5 & 1) == 0) {
    puVar1 = &DAT_002ac0f6;
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(void **)(param_1 + 0x18) = pvVar2;
  *(undefined4 *)(param_1 + 0x7c) = param_4;
  *(undefined4 *)(param_1 + 0x80) = 0x10;
  FUN_00f7cdb4(local_58,param_3,puVar1,0xffffffff);
  pvVar2 = (void *)((ulong)local_58 | 1);
  if ((local_58[0] & 1) != 0) {
    pvVar2 = local_48;
  }
                    /* try { // try from 00f5c35c to 00f5c363 has its CatchHandler @ 00f5c3d0 */
  uVar3 = (**(code **)(*param_2 + 0x58))(param_2,pvVar2);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
  }
  FUN_00f75f20(uVar3,0xfffffffd);
  FUN_00f75fec(*(undefined8 *)(param_1 + 0x10),0);
  FUN_00f75f20(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x7c));
  FUN_00f75f20(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x80));
  FUN_00f75f20(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x78));
  *(undefined8 *)(param_1 + 0x70) = 0;
  return;
}

