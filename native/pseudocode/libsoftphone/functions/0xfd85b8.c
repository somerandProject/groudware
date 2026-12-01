// rea decompile_all
// name: FUN_00fd85b8
// address: 0xfd85b8
// body: available
// range: 0xfd85b8-0xfd875b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfd860c to 0xfaf0e0 FUN_00faf0e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd85b8(long param_1,undefined4 param_2,long *param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_3 == (long *)0x0) {
    return;
  }
  switch(param_2) {
  case 0xfffffff1:
  case 0xfffffff3:
  case 0xfffffff4:
  case 0xffffffff:
    break;
  default:
    goto switchD_00fd85f4_caseD_fffffff2;
  case 0xfffffff5:
    if (*(long *)(param_1 + 0x328) != 0) {
      return;
    }
    goto LAB_00fd8688;
  case 0xfffffff6:
    if (*(long *)(param_1 + 0x328) != 0) {
      return;
    }
    param_1 = *param_3;
    iVar1 = (int)param_3[3] + -1;
    *(int *)(param_3 + 3) = iVar1;
    if (iVar1 != 0) {
      return;
    }
    if ((long *)param_3[2] != (long *)0x0) {
      (**(code **)(*(long *)param_3[2] + 0x20))();
    }
    break;
  case 0xfffffff8:
    if (*(long *)(param_1 + 0x328) == 0) {
      if (((*(ushort *)(param_3 + 1) & 0x2460) != 0) || ((int)param_3[4] != 0)) {
        FUN_00fdb6ec(param_3);
      }
      param_1 = param_3[5];
      goto LAB_00fd85fc;
    }
    if ((int)param_3[4] != 0) {
      FUN_00faf0e0(param_1,param_3[3]);
    }
    break;
  case 0xfffffffa:
    if (*(long *)(param_1 + 0x328) != 0) {
      return;
    }
    iVar1 = (int)*param_3 + -1;
    *(int *)param_3 = iVar1;
    if (iVar1 != 0) {
      return;
    }
LAB_00fd8688:
    if (DAT_0141bbd8 == 0) {
      UNRECOVERED_JUMPTABLE = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (long *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar1 = (*DAT_0141bc18)(param_3);
      DAT_0146b520 = DAT_0146b520 - iVar1;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(param_3);
      if (DAT_0146b5c8 == (long *)0x0) {
switchD_00fd85f4_caseD_fffffff2:
        return;
      }
      param_3 = DAT_0146b5c8;
      UNRECOVERED_JUMPTABLE = DAT_0141bc70;
    }
                    /* WARNING: Could not recover jumptable at 0x00fd8758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_3);
    return;
  case 0xfffffffb:
    if ((*(ushort *)((long)param_3 + 2) >> 4 & 1) == 0) {
      return;
    }
  }
LAB_00fd85fc:
  FUN_00faf0e0(param_1,param_3);
  return;
}

