// rea decompile_all
// name: FUN_00fb019c
// address: 0xfb019c
// body: available
// range: 0xfb019c-0xfb04bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfb0228 to 0xfafe64 FUN_00fafe64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00fb019c(long param_1,ulong param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  
  if (param_1 == 0) {
    lVar6 = FUN_00fafe64(param_2);
    return lVar6;
  }
  if (param_2 == 0) {
    if (DAT_0141bbd8 == 0) {
      pcVar7 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc60)();
      }
      iVar4 = (*DAT_0141bc18)(param_1);
      DAT_0146b520 = DAT_0146b520 - iVar4;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(param_1);
      if (DAT_0146b5c8 == 0) {
        return 0;
      }
      param_1 = DAT_0146b5c8;
      pcVar7 = DAT_0141bc70;
    }
    (*pcVar7)(param_1);
  }
  else if (param_2 < 0x7fffff00) {
    iVar2 = (*DAT_0141bc18)(param_1);
    iVar3 = (*DAT_0141bc20)(param_2 & 0xffffffff);
    iVar4 = iVar3 - iVar2;
    if (iVar4 == 0) {
      return param_1;
    }
    if (DAT_0141bbd8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00fb04bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar6 = (*DAT_0141bc10)(param_1,iVar3);
      return lVar6;
    }
    if (DAT_0146b5c8 != 0) {
      (*DAT_0141bc60)();
    }
    uVar1 = DAT_0146b5e0;
    pcVar7 = DAT_0146b5d8;
    lVar6 = DAT_0146b520;
    if ((long)DAT_0146b598 < (long)param_2) {
      DAT_0146b598 = param_2;
    }
    DAT_0146b548 = param_2;
    if ((DAT_0146b5d0 - iVar4 <= DAT_0146b520) && (DAT_0146b5d8 != (code *)0x0)) {
      DAT_0146b5d8 = (code *)0x0;
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc70)();
      }
      (*pcVar7)(uVar1,lVar6,iVar4);
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc60)();
      }
    }
    DAT_0146b5d8 = pcVar7;
    DAT_0146b5e0 = uVar1;
    lVar5 = (*DAT_0141bc10)(param_1,iVar3);
    uVar1 = DAT_0146b5e0;
    pcVar7 = DAT_0146b5d8;
    lVar6 = DAT_0146b520;
    if ((lVar5 == 0) && (DAT_0146b5d8 != (code *)0x0)) {
      DAT_0146b5d8 = (code *)0x0;
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc70)();
      }
      (*pcVar7)(uVar1,lVar6,param_2 & 0xffffffff);
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc60)();
      }
      DAT_0146b5d8 = pcVar7;
      DAT_0146b5e0 = uVar1;
      lVar5 = (*DAT_0141bc10)(param_1,iVar3);
    }
    if (lVar5 != 0) {
      iVar4 = (*DAT_0141bc18)(lVar5);
      DAT_0146b520 = DAT_0146b520 + (iVar4 - iVar2);
      if (DAT_0146b570 < DAT_0146b520) {
        DAT_0146b570 = DAT_0146b520;
      }
    }
    if (DAT_0146b5c8 == 0) {
      return lVar5;
    }
    (*DAT_0141bc70)();
    return lVar5;
  }
  return 0;
}

