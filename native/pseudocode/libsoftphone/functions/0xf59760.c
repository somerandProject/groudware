// rea decompile_all
// name: FUN_00f59760
// address: 0xf59760
// body: available
// range: 0xf59760-0xf5989f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5989c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00f59760(long *param_1,int param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  if ((char)param_1[3] == '\0') {
    FUN_00f598b4(param_1);
    *(undefined1 *)(param_1 + 3) = 1;
  }
  uVar6 = 0;
  do {
    uVar7 = uVar6;
    if ((long)(int)param_1[1] + -1 <= (long)uVar7) break;
    uVar6 = uVar7 + 1;
  } while (*(int *)(param_1[10] + uVar7 * 4 + 4) < param_2);
  uVar6 = uVar7 & 0xffffffff;
LAB_00f597d0:
  do {
    if (*(int *)(param_1[10] + uVar7 * 4) < param_2) {
      uVar2 = FUN_00f59cb8(param_1,uVar6);
      if ((uVar2 & 1) == 0) goto LAB_00f597d0;
    }
    else {
      iVar5 = (int)uVar6;
      uVar1 = iVar5 - 1;
      uVar6 = (ulong)uVar1;
      if (0 < iVar5) {
        if ((ulong)param_1[6] <= (ulong)(long)(int)uVar1) {
          uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f59874 to 00f59887 has its CatchHandler @ 00f598a0 */
          FUN_00f1a31c(uVar4,4,"vector subscript out of range",0);
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar4,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        lVar8 = param_1[0xd];
        lVar3 = (**(code **)(**(long **)(param_1[5] + (long)(int)uVar1 * 8) + 0x40))();
        if (lVar3 < lVar8) {
          (**(code **)(*param_1 + 0x10))(param_1,uVar1);
        }
      }
    }
    uVar7 = (ulong)(int)uVar6;
    if ((int)uVar6 < 0) {
      return *(int *)param_1[9] + ~*(uint *)param_1[8];
    }
  } while( true );
}

