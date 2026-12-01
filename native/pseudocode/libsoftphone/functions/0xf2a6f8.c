// rea decompile_all
// name: FUN_00f2a6f8
// address: 0xf2a6f8
// body: available
// range: 0xf2a6f8-0xf2a8cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf2a894 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf2a8cc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2a6f8(long param_1,long param_2)

{
  undefined8 uVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  undefined1 auStack_38 [8];
  
  FUN_00f7c49c(auStack_38,param_1 + 0x10);
  if (*(int *)(param_1 + 0x200) < 1) {
    if (*(int *)(param_1 + 0x88) == *(int *)(param_2 + 0x17c)) {
      *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
      FUN_00f33168(param_2);
      *(undefined1 *)(param_2 + 0x13c) = 1;
      FUN_00f7c494(param_1 + 0x18);
      uVar2 = *(uint *)(param_1 + 0x1d8);
      uVar3 = (ulong)uVar2;
      if (0 < (int)uVar2) {
        while (0 < (int)uVar2) {
          iVar6 = 0;
          bVar4 = false;
          do {
            while( true ) {
              uVar7 = (ulong)iVar6;
              if (*(ulong *)(param_1 + 0x1f0) <= uVar7) {
                uVar1 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f2a86c to 00f2a87f has its CatchHandler @ 00f2a8d4 */
                FUN_00f1a31c(uVar1,4,"vector subscript out of range",0);
                    /* try { // try from 00f2a880 to 00f2a897 has its CatchHandler @ 00f2a8e4 */
                    /* WARNING: Subroutine does not return */
                __cxa_throw(uVar1,&PTR_PTR_013deb18,FUN_00f1a418);
              }
              lVar5 = *(long *)(*(long *)(param_1 + 0x1e8) + uVar7 * 8);
              if (*(int *)(lVar5 + 0x17c) != *(int *)(param_1 + 0x88)) break;
                    /* try { // try from 00f2a7d8 to 00f2a7df has its CatchHandler @ 00f2a8ec */
              FUN_00f33168(lVar5);
              *(undefined1 *)(lVar5 + 0x13c) = 1;
              *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
              uVar3 = (long)*(int *)(param_1 + 0x1d8) - 1;
              if (iVar6 + 1 < *(int *)(param_1 + 0x1d8)) {
                if (*(ulong *)(param_1 + 0x1f0) <= uVar3) {
                  uVar1 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f2a8a4 to 00f2a8b7 has its CatchHandler @ 00f2a8d0 */
                  FUN_00f1a31c(uVar1,4,"vector subscript out of range",0);
                    /* try { // try from 00f2a8b8 to 00f2a8cf has its CatchHandler @ 00f2a8e4 */
                    /* WARNING: Subroutine does not return */
                  __cxa_throw(uVar1,&PTR_PTR_013deb18,FUN_00f1a418);
                }
                *(undefined8 *)(*(long *)(param_1 + 0x1e8) + uVar7 * 8) =
                     *(undefined8 *)(*(long *)(param_1 + 0x1e8) + uVar3 * 8);
              }
              *(int *)(param_1 + 0x1d8) = (int)uVar3;
              bVar4 = true;
              if ((int)uVar3 <= iVar6) goto LAB_00f2a78c;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)uVar3);
LAB_00f2a78c:
          if (!bVar4) break;
          uVar2 = (uint)uVar3;
        }
      }
    }
    else {
      iVar6 = *(int *)(param_1 + 0x1d8);
      *(int *)(param_1 + 0x1d8) = iVar6 + 1;
      *(long *)(*(long *)(param_1 + 0x1e8) + (long)iVar6 * 8) = param_2;
    }
  }
  else {
    *(undefined1 *)(param_2 + 0x13c) = 1;
                    /* try { // try from 00f2a738 to 00f2a76f has its CatchHandler @ 00f2a8e8 */
    FUN_00f7c494(param_1 + 0x18);
  }
  FUN_00f7c4a8(auStack_38);
  return;
}

