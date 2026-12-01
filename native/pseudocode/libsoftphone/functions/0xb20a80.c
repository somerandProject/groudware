// rea decompile_all
// name: FUN_00b20a80
// address: 0xb20a80
// body: available
// range: 0xb20a80-0xb20b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00b20a80(long *param_1)

{
  void *pvVar1;
  uint uVar2;
  void *local_70;
  undefined4 local_68;
  int local_64;
  void *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  FUN_0122c814(&local_50,param_1 + 5);
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = (undefined4)local_48;
                    /* try { // try from 00b20ac4 to 00b20acf has its CatchHandler @ 00b20bac */
  FUN_0091fc80(&local_70,&local_40);
  FUN_0121c4d4(&local_50);
                    /* try { // try from 00b20ae4 to 00b20aef has its CatchHandler @ 00b20b98 */
  (**(code **)(*param_1 + 0x30))(param_1,&local_70);
  pvVar1 = local_70;
  local_50 = (undefined4 *)((long)&local_48 + 4);
  local_48 = 0;
                    /* try { // try from 00b20b08 to 00b20b0f has its CatchHandler @ 00b20b88 */
  FUN_010816cc(param_1 + 1,&local_50,(int)param_1[4]);
  local_60 = pvVar1;
  local_58 = local_68;
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = (undefined4)local_48;
                    /* try { // try from 00b20b30 to 00b20b3b has its CatchHandler @ 00b20b84 */
  uVar2 = FUN_0107fe18(&local_40,&local_60);
  FUN_0121c4d4(&local_50);
  local_68 = 0;
  if (local_64 != 0) {
    memset(local_70,0,(long)local_64);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return uVar2 & 1;
}

