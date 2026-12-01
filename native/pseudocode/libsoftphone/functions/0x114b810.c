// rea decompile_all
// name: FUN_0114b810
// address: 0x114b810
// body: available
// range: 0x114b810-0x114b92f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0114b810(long *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long local_60;
  int local_58;
  long local_50;
  int local_48;
  
  if (param_2 != 0) {
    local_48 = (int)param_1[1];
    iVar4 = local_48 - param_2;
    if (iVar4 != 0) {
      lVar3 = (long)param_2;
      if (iVar4 != param_2) {
        do {
          while( true ) {
            iVar1 = param_2 - iVar4;
            iVar2 = (int)(lVar3 - param_2);
            if (iVar1 == 0 || param_2 < iVar4) break;
            local_50 = *param_1 + (lVar3 - param_2) * 0x40;
            local_60 = *param_1 + lVar3 * 0x40;
            local_48 = (int)param_1[1] - iVar2;
            local_58 = iVar4;
            FUN_0115b008(&local_50,&local_60);
            param_2 = iVar1;
            if (iVar1 == iVar4) goto LAB_0114b8e0;
          }
          local_50 = *param_1 + (long)iVar2 * 0x40;
          local_48 = (int)param_1[1] - iVar2;
          local_60 = *param_1 + ((long)iVar2 + (long)iVar4) * 0x40;
          local_58 = param_2;
          FUN_0115b008(&local_50,&local_60);
          iVar4 = iVar4 - param_2;
        } while (param_2 != iVar4);
LAB_0114b8e0:
        local_48 = (int)param_1[1];
      }
      local_48 = local_48 - (int)(lVar3 - param_2);
      local_50 = *param_1 + (lVar3 - param_2) * 0x40;
      local_60 = *param_1 + lVar3 * 0x40;
      local_58 = param_2;
      FUN_0115b008(&local_50,&local_60);
    }
  }
  return param_1;
}

