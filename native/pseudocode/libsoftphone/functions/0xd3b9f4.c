// rea decompile_all
// name: FUN_00d3b9f4
// address: 0xd3b9f4
// body: available
// range: 0xd3b9f4-0xd3bb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd3bb48 to 0xd33ce8 FUN_00d33ce8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3b9f4(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(param_1 + 0x550);
  lVar2 = lVar3 + (long)param_2 * 0x78;
  if ((((((*(int *)(lVar2 + 0x18) == 0) &&
         (lVar4 = (long)param_2, *(short *)(lVar3 + lVar4 * 0x78 + 0x1c) == 0)) &&
        (*(short *)(lVar3 + lVar4 * 0x78 + 0x1e) == 0)) &&
       ((*(short *)(lVar3 + lVar4 * 0x78 + 0x20) == 0 &&
        (*(short *)(lVar3 + lVar4 * 0x78 + 0x22) == 0)))) &&
      ((*(short *)(lVar3 + lVar4 * 0x78 + 0x24) == 0 &&
       ((*(short *)(lVar3 + lVar4 * 0x78 + 0x26) == 0 &&
        (*(short *)(lVar3 + lVar4 * 0x78 + 0x28) == 0)))))) &&
     (*(short *)(lVar3 + lVar4 * 0x78 + 0x2a) == 0)) {
    iVar1 = *(int *)(param_1 + 0x558) - (int)(lVar4 + 1);
    param_2 = *(int *)(param_1 + 0x558) - param_2;
    if (param_2 <= iVar1) {
      iVar1 = param_2;
    }
    FUN_00d588a8(lVar2,lVar3 + (lVar4 + 1) * 0x78,iVar1);
    lVar2 = (long)*(int *)(param_1 + 0x558) + -1;
    *(int *)(param_1 + 0x558) = (int)lVar2;
    FUN_00d9f44c(*(long *)(param_1 + 0x550) + lVar2 * 0x78);
  }
  FUN_00d33ce8(param_1);
  return;
}

