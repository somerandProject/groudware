// rea decompile_all
// name: FUN_00d79a80
// address: 0xd79a80
// body: available
// range: 0xd79a80-0xd79b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d79a80(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 local_50;
  undefined4 local_48;
  
  *param_1 = &PTR_FUN_013e6890;
  param_1[1] = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  (**(code **)(**(long **)(param_2 + 0x18) + 0x10))(param_1 + 3);
  local_50 = *(undefined8 *)(param_2 + 0x28);
  local_48 = *(undefined4 *)(param_2 + 0x20);
                    /* try { // try from 00d79ae8 to 00d79af3 has its CatchHandler @ 00d79ba4 */
  FUN_00d02390(param_1 + 4,&local_50);
  uVar2 = *(uint *)(param_2 + 0x38);
  uVar3 = *(undefined4 *)(param_2 + 0x30);
  uVar1 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  *(uint *)(param_1 + 7) = uVar1;
  *(undefined4 *)(param_1 + 6) = uVar3;
  param_1[8] = 0;
  if (0 < (int)uVar2) {
                    /* try { // try from 00d79b18 to 00d79b1b has its CatchHandler @ 00d79b6c */
    pvVar4 = operator_new__((ulong)uVar1);
    param_1[8] = pvVar4;
  }
  local_50 = *(undefined8 *)(param_2 + 0x50);
  local_48 = *(undefined4 *)(param_2 + 0x48);
                    /* try { // try from 00d79b34 to 00d79b3f has its CatchHandler @ 00d79b8c */
  FUN_00d1fa88(param_1 + 9,&local_50);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0x58);
                    /* try { // try from 00d79b50 to 00d79b53 has its CatchHandler @ 00d79b7c */
  FUN_00d7bae0(param_1 + 0xc,param_2 + 0x60);
  return;
}

