// rea decompile_all
// name: FUN_00f4da2c
// address: 0xf4da2c
// body: available
// range: 0xf4da2c-0xf4daf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf4daf0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f4da2c(long param_1,int param_2)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  if (*(ulong *)(param_1 + 0x50) <= (ulong)(long)param_2) {
    uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f4dac8 to 00f4dadb has its CatchHandler @ 00f4daf4 */
    FUN_00f1a31c(uVar6,4,"vector subscript out of range",0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar6,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  lVar7 = (long)param_2 * 8;
  lVar8 = *(long *)(*(long *)(param_1 + 0x48) + lVar7);
  lVar1 = lVar8 + 1;
  if (lVar8 == -1) {
    lVar1 = 1;
  }
  *(long *)(*(long *)(param_1 + 0x48) + lVar7) = lVar1;
  pbVar2 = *(byte **)(param_1 + 0x60);
  pbVar3 = *(byte **)(param_1 + 0x68);
  if (pbVar3 != pbVar2) {
    bVar4 = pbVar3[-0x18];
    pbVar5 = pbVar3 + -0x18;
    while( true ) {
      if ((bVar4 & 1) != 0) {
        operator_delete(*(void **)(pbVar3 + -8));
      }
      if (pbVar2 == pbVar5) break;
      bVar4 = pbVar5[-0x18];
      pbVar3 = pbVar5;
      pbVar5 = pbVar5 + -0x18;
    }
  }
  *(byte **)(param_1 + 0x68) = pbVar2;
  *(undefined8 *)(param_1 + 0x78) = 0xffffffffffffffff;
  return;
}

