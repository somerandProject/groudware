// rea decompile_all
// name: FUN_0096884c
// address: 0x96884c
// body: available
// range: 0x96884c-0x9689c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0096884c(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  iVar2 = FUN_00969ed0(param_1 + 0x18);
  lVar4 = *(long *)(param_1 + 0x18) + (long)iVar2 * 0x60;
  piVar5 = (int *)(lVar4 + 0x10);
  if (iVar2 == *(int *)(param_1 + 0x20)) {
    local_58 = 0x13;
    local_60 = "Cache miss for %{}\n";
    FUN_00652d10(&local_50,&local_60,param_2);
    local_40 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_40 = local_50;
    }
    local_38 = local_48;
                    /* try { // try from 009688d8 to 009688df has its CatchHandler @ 009689d0 */
    FUN_00c30fe4(&local_40);
    FUN_0121c4d4(&local_50);
    piVar5 = (int *)0x0;
  }
  else {
    iVar3 = FUN_012372a8();
    iVar1 = *(int *)(lVar4 + 0x1c);
    iVar2 = *piVar5;
    if (iVar1 != 0) {
      iVar2 = iVar1;
    }
    if (iVar2 < iVar3) {
      local_58 = 0x16;
      local_60 = "Cache expired for %{}\n";
      FUN_00652d10(&local_50,&local_60,param_2);
      local_40 = &DAT_002bc31a;
      if (local_50 != (undefined4 *)0x0) {
        local_40 = local_50;
      }
      local_38 = local_48;
                    /* try { // try from 00968950 to 00968957 has its CatchHandler @ 009689cc */
      FUN_00c30fe4(&local_40);
    }
    else {
      local_58 = 0x12;
      local_60 = "Cache hit for %{}\n";
      FUN_00652d10(&local_50,&local_60,param_2);
      local_40 = &DAT_002bc31a;
      if (local_50 != (undefined4 *)0x0) {
        local_40 = local_50;
      }
      local_38 = local_48;
                    /* try { // try from 009689a0 to 009689a7 has its CatchHandler @ 009689c8 */
      FUN_00c30fe4(&local_40);
    }
    FUN_0121c4d4(&local_50);
  }
  return piVar5;
}

