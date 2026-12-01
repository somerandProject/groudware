// rea decompile_all
// name: FUN_00bca0d8
// address: 0xbca0d8
// body: available
// range: 0xbca0d8-0xbca2c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bca0d8(long param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  iVar2 = FUN_012373e8();
  plVar1 = (long *)(param_1 + 0x9c0);
  (**(code **)(*(long *)(param_1 + 0x9c0) + 0x18))(&local_40,plVar1);
  iVar3 = FUN_009cbc30(&local_40);
  if (iVar2 >> 0x10 != iVar3) {
    FUN_009cbbb4(&local_50,(long)(iVar2 >> 0x10));
    local_40 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_40 = local_50;
    }
    local_38 = local_48;
                    /* try { // try from 00bca154 to 00bca15f has its CatchHandler @ 00bca2d4 */
    (**(code **)(*plVar1 + 0x20))(plVar1,&local_40);
    FUN_0121c4d4(&local_50);
    plVar1 = (long *)(param_1 + 0x880);
    (**(code **)(*(long *)(param_1 + 0x880) + 0x18))(&local_40,plVar1);
    iVar2 = FUN_009cbc30(&local_40);
    FUN_009cbbb4(&local_50,(long)iVar2);
    local_40 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_40 = local_50;
    }
    local_38 = local_48;
                    /* try { // try from 00bca1b8 to 00bca1c3 has its CatchHandler @ 00bca2d0 */
    (**(code **)(*(long *)(param_1 + 0x830) + 0x20))(param_1 + 0x830,&local_40);
    FUN_0121c4d4(&local_50);
    FUN_009cbbb4(&local_50,0);
    local_40 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_40 = local_50;
    }
    local_38 = local_48;
                    /* try { // try from 00bca1f8 to 00bca203 has its CatchHandler @ 00bca2cc */
    (**(code **)(*plVar1 + 0x20))(plVar1,&local_40);
    FUN_0121c4d4(&local_50);
    plVar1 = (long *)(param_1 + 0x920);
    (**(code **)(*(long *)(param_1 + 0x920) + 0x18))(&local_40,plVar1);
    iVar2 = FUN_009cbc30(&local_40);
    FUN_009cbbb4(&local_50,(long)iVar2);
    local_40 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_40 = local_50;
    }
    local_38 = local_48;
                    /* try { // try from 00bca25c to 00bca267 has its CatchHandler @ 00bca2c8 */
    (**(code **)(*(long *)(param_1 + 0x8d0) + 0x20))(param_1 + 0x8d0,&local_40);
    FUN_0121c4d4(&local_50);
    FUN_009cbbb4(&local_50,0);
    local_40 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_40 = local_50;
    }
    local_38 = local_48;
                    /* try { // try from 00bca29c to 00bca2a7 has its CatchHandler @ 00bca2c4 */
    (**(code **)(*plVar1 + 0x20))(plVar1,&local_40);
    FUN_0121c4d4(&local_50);
  }
  return;
}

