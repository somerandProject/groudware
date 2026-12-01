// rea decompile_all
// name: FUN_013a2cc4
// address: 0x13a2cc4
// body: available
// range: 0x13a2cc4-0x13a2dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a2d34 to 0x13a34a0 FUN_013a34a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13a2dbc to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_013a2cc4(undefined8 param_1,uint *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  
  uVar1 = *param_2;
  switch(uVar1) {
  case 0:
    lVar2 = FUN_013a34a0(*(undefined8 *)(param_2 + 2),param_1,param_3,0);
    return lVar2;
  default:
    if (0x1c < uVar1) {
      fprintf((FILE *)srand,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
      fflush((FILE *)srand);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    plVar3 = (long *)(param_3 + (ulong)uVar1 * 8);
    break;
  case 0x1d:
    plVar3 = (long *)(param_3 + 0xe8);
    break;
  case 0x1e:
    plVar3 = (long *)(param_3 + 0xf0);
    break;
  case 0x22:
    plVar3 = (long *)(param_3 + 0x108);
    break;
  case 0xfffffffe:
  case 0x1f:
    plVar3 = (long *)(param_3 + 0xf8);
    break;
  case 0xffffffff:
  case 0x20:
    plVar3 = (long *)(param_3 + 0x100);
  }
  return *plVar3 + (long)(int)param_2[1];
}

