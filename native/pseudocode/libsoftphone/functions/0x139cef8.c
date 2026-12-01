// rea decompile_all
// name: FUN_0139cef8
// address: 0x139cef8
// body: available
// range: 0x139cef8-0x139d02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x139d028 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x139d02c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0139cef8(ulong param_1,long param_2,ulong param_3,undefined8 param_4,long param_5,
                 long param_6)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  byte *pbVar10;
  byte *pbVar9;
  long local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_2 == 0) {
LAB_0139d020:
    __cxa_begin_catch(param_6);
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  uVar8 = param_3 & 0xf;
  uVar5 = 0;
  uVar6 = 0;
  pbVar10 = (byte *)(param_2 + ~param_1);
  do {
    do {
      pbVar9 = pbVar10 + 1;
      bVar1 = *pbVar10;
      uVar7 = uVar5 & 0x3f;
      uVar5 = uVar5 + 7;
      uVar7 = ((ulong)bVar1 & 0x7f) << uVar7 | uVar6;
      uVar6 = uVar7;
      pbVar10 = pbVar9;
    } while ((char)bVar1 < '\0');
    if (uVar7 == 0) break;
    if ((0xc < (uint)uVar8) || ((0x1c1dU >> uVar8 & 1) == 0)) {
      __cxa_begin_catch(param_6);
      FUN_0139c39c(*(undefined8 *)(param_6 + -0x38));
      goto LAB_0139d020;
    }
    local_70 = param_2 + *(long *)(&DAT_0035af20 + uVar8 * 8) * uVar7;
    plVar3 = (long *)FUN_0139cd84(&local_70,param_3 & 0xffffffff);
    local_70 = param_5;
    uVar4 = (**(code **)(*plVar3 + 0x20))(plVar3,param_4,&local_70);
    uVar5 = 0;
    uVar6 = 0;
  } while ((uVar4 & 1) == 0);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7 == 0);
  }
  return;
}

