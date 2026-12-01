// rea decompile_all
// name: FUN_00e57df4
// address: 0xe57df4
// body: available
// range: 0xe57df4-0xe57ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e57df4(long param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  size_t sVar2;
  void *local_58;
  undefined4 local_50;
  undefined4 local_48;
  undefined2 local_44;
  undefined1 local_42;
  void *local_40;
  undefined8 local_38;
  void *local_30;
  undefined8 local_28;
  
  local_42 = (undefined1)((ulong)param_2 >> 0x10);
  local_48 = *(undefined4 *)(param_1 + 0x70);
  local_30 = (void *)*param_3;
  local_44 = (undefined2)param_2;
  local_40 = (void *)0x0;
  local_38 = 0;
  local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_3 + 1));
                    /* try { // try from 00e57e38 to 00e57e3f has its CatchHandler @ 00e57ecc */
  FUN_0070e558(&local_40,&local_30);
  local_30 = (void *)0x0;
  local_28 = 0;
                    /* try { // try from 00e57e44 to 00e57e73 has its CatchHandler @ 00e57ed4 */
  FUN_011ce624(&local_48,&local_30,4);
  local_58 = local_30;
  local_50 = (undefined4)local_28;
  FUN_00e5924c(param_1,&local_58,*(undefined8 *)(param_1 + 0x68));
  uVar1 = local_28._4_4_;
  sVar2 = (size_t)(int)local_28._4_4_;
  local_28 = (ulong)local_28._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_30,0,sVar2);
  }
  if (local_30 != (void *)0x0) {
    operator_delete__(local_30);
  }
  uVar1 = local_38._4_4_;
  sVar2 = (size_t)(int)local_38._4_4_;
  local_38 = (ulong)local_38._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_40,0,sVar2);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  return;
}

