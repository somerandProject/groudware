// rea decompile_all
// name: FUN_00b23360
// address: 0xb23360
// body: available
// range: 0xb23360-0xb234df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b23360(long param_1,undefined4 *param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  int local_38;
  
  FUN_00b235d4(auStack_70,param_2);
  local_58 = 0x1f;
  local_60 = "Adding translations overlay %{}";
                    /* try { // try from 00b233a0 to 00b233af has its CatchHandler @ 00b23528 */
  FUN_00652d10(&local_50,&local_60,auStack_70);
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = (int)local_48;
                    /* try { // try from 00b233d0 to 00b233d7 has its CatchHandler @ 00b23518 */
  FUN_00c30fe4(&local_40);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(auStack_70);
  local_50 = (undefined4 *)0x0;
  local_48 = 0;
  if (0 < *(int *)(param_1 + 0xd8)) {
                    /* try { // try from 00b23408 to 00b23413 has its CatchHandler @ 00b234e0 */
    local_40 = *(undefined4 **)(param_1 + 0xd0);
    local_38 = *(int *)(param_1 + 0xd8);
    FUN_00b26d48(&local_50,&local_40);
  }
  local_40 = (undefined4 *)CONCAT44(local_40._4_4_,*param_2);
                    /* try { // try from 00b2341c to 00b2342b has its CatchHandler @ 00b23514 */
  FUN_00b27000(&local_50,&local_40,param_3);
                    /* try { // try from 00b2342c to 00b23453 has its CatchHandler @ 00b2353c */
  FUN_00b23000(param_1,&local_50);
  local_40 = local_50;
  local_38 = (int)local_48;
  FUN_00b279f0((undefined8 *)(param_1 + 0xd0),&local_40);
  if ((int)local_48 != 0) {
    iVar1 = (int)local_48 + -1;
    local_48 = CONCAT44(local_48._4_4_,iVar1);
    FUN_008b0f34(local_50 + (long)iVar1 * 6 + 2);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_48;
      local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar2 + -1));
      FUN_008b0f34(local_50 + (lVar2 + -1) * 6 + 2);
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ * 0x18);
  }
  if (local_50 != (undefined4 *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

