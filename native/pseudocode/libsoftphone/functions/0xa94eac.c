// rea decompile_all
// name: FUN_00a94eac
// address: 0xa94eac
// body: available
// range: 0xa94eac-0xa9501b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a94eac(long param_1)

{
  bool bVar1;
  int iVar2;
  char local_70 [4];
  int local_6c;
  int local_68;
  int local_64;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  if (*(long *)(param_1 + 0x3d0) == 0) {
    local_58 = 0x2e;
    local_60 = "AgentForPush::isReadyToDie: YES, no transport\n";
    FUN_00c30fe4(&local_60);
    bVar1 = true;
  }
  else {
    if (*(long *)(param_1 + 0x3e0) == 0) {
      local_64 = 0;
    }
    else {
      local_64 = FUN_00e822bc();
      if (0 < local_64) {
        local_48 = 0x4d;
        local_50 = "AgentForPush::isReadyToDie: there are still %{d} pending client transactions\n";
        FUN_00652f40(&local_40,&local_50,&local_64);
        local_30 = &DAT_002bc31a;
        if (local_40 != (undefined4 *)0x0) {
          local_30 = local_40;
        }
        local_28 = local_38;
                    /* try { // try from 00a94f24 to 00a94f2b has its CatchHandler @ 00a9501c */
        FUN_00c30fe4(&local_30);
        FUN_0121c4d4(&local_40);
        return false;
      }
    }
    iVar2 = FUN_00a95034(param_1);
    local_68 = iVar2;
    local_6c = FUN_00ac4de4(param_1 + 0x358);
    if (iVar2 == 0 && local_6c == 0) {
      local_70[0] = **(char **)(param_1 + 0x360) == '\0';
    }
    else {
      local_70[0] = false;
    }
    local_48 = 0x5d;
    local_50 = 
    "AgentForPush::isReadyToDie: %{d}: active pushed calls %{d}, active calls %{d}, messages %{d}\n"
    ;
    FUN_00a95a3c(&local_40,&local_50,local_70,&local_6c,&local_68);
    local_30 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      local_30 = local_40;
    }
    local_28 = local_38;
                    /* try { // try from 00a94ff0 to 00a94ff7 has its CatchHandler @ 00a95020 */
    FUN_00c30fe4(&local_30);
    FUN_0121c4d4(&local_40);
    bVar1 = local_70[0] != '\0';
  }
  return bVar1;
}

