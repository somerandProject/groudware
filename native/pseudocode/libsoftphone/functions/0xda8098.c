// rea decompile_all
// name: FUN_00da8098
// address: 0xda8098
// body: available
// range: 0xda8098-0xda814f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00da8098(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  void *pvVar2;
  ulong uVar3;
  void *local_50;
  undefined8 local_48;
  undefined8 local_40;
  uint local_38;
  
  uVar1 = *(uint *)(param_2 + 1);
  local_50 = operator_new__((long)(int)uVar1 << 5);
  local_40 = *param_2;
  local_48 = (ulong)uVar1 << 0x20;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
                    /* try { // try from 00da80dc to 00da80eb has its CatchHandler @ 00da8150 */
  local_38 = uVar1;
  FUN_00da8164(&local_50,uVar1,&local_40);
  uVar3 = param_1[1];
  pvVar2 = (void *)*param_1;
  *param_1 = local_50;
  param_1[1] = local_48;
  local_50 = pvVar2;
  local_48 = uVar3;
  FUN_00da6b08(&local_50,uVar3 & 0xffffffff);
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 5);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

