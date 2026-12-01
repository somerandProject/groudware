// rea decompile_all
// name: FUN_00b56ef0
// address: 0xb56ef0
// body: available
// range: 0xb56ef0-0xb56fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b56ef0(long param_1,long *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *local_78;
  int local_70;
  int local_64;
  undefined4 *local_60;
  int local_58;
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  if (*(int *)(param_1 + 0x28) == 2) {
    (**(code **)(*param_2 + 0x18))(&local_60,param_2);
    local_64 = local_58;
    local_50 = "UdpClient sending %{} bytes:\n%{}\n";
    local_48 = 0x21;
                    /* try { // try from 00b56f40 to 00b56f53 has its CatchHandler @ 00b56ff8 */
    FUN_00948f44(&local_40,&local_50,&local_64,&local_60);
    local_30 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      local_30 = local_40;
    }
    local_28 = local_38;
                    /* try { // try from 00b56f74 to 00b56f7b has its CatchHandler @ 00b56fe8 */
    FUN_00c30fe4(&local_30);
    FUN_0121c4d4(&local_40);
    local_78 = &DAT_002bc31a;
    if (local_60 != (undefined4 *)0x0) {
      local_78 = local_60;
    }
    local_70 = local_58;
                    /* try { // try from 00b56fa4 to 00b56fc3 has its CatchHandler @ 00b56ffc */
    iVar2 = FUN_010ac9bc(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x70),&local_78);
    bVar1 = iVar2 == local_58;
    if (!bVar1) {
      FUN_00b55fa4(param_1);
    }
    FUN_0121c4d4(&local_60);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

