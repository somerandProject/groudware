// rea decompile_all
// name: FUN_00ff752c
// address: 0xff752c
// body: available
// range: 0xff752c-0xff7703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xff757c to 0xff16ac FUN_00ff16ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xff7594 to 0xff1590 FUN_00ff1590 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xff75b0 to 0xff1740 FUN_00ff1740 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xff75c8 to 0xff1a08 FUN_00ff1a08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xff7688 to 0xff538c FUN_00ff538c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xff76f0 to 0xfaf0e0 FUN_00faf0e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff752c(long param_1,uint param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  if (0x59 < (param_2 & 0xff) - 0xa3) {
switchD_00ff7564_caseD_a4:
    return;
  }
  puVar2 = *(undefined8 **)(param_1 + 8);
  switch(param_2 & 0xff) {
  case 0xa3:
  case 0xc3:
  case 0xc4:
  case 0xcf:
    FUN_00ff1740(*puVar2,*param_3,1);
    return;
  default:
    goto switchD_00ff7564_caseD_a4;
  case 0xae:
  case 0xaf:
  case 0xca:
  case 0xcc:
  case 0xd8:
  case 0xe3:
  case 0xe5:
  case 0xee:
  case 0xf3:
    FUN_00ff1590(*puVar2,*param_3);
    return;
  case 0xb3:
  case 0xbc:
  case 200:
  case 0xcb:
  case 0xcd:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xdc:
  case 0xdd:
  case 0xe4:
    FUN_00ff16ac(*puVar2,*param_3);
    return;
  case 0xc2:
  case 0xc9:
  case 0xd4:
  case 0xd5:
    FUN_00ff1a08(*puVar2,*param_3);
    return;
  case 0xc5:
  case 0xfc:
    plVar3 = (long *)*param_3;
    if (plVar3 == (long *)0x0) {
      return;
    }
    uVar4 = *puVar2;
    if (0 < (int)*plVar3) {
      lVar5 = 0;
      plVar1 = plVar3;
      do {
        FUN_00ff16ac(uVar4,plVar1[3]);
        FUN_00ff1740(uVar4,plVar1[4],1);
        FUN_00faf0e0(uVar4,plVar1[2]);
        lVar5 = lVar5 + 1;
        plVar1 = plVar1 + 4;
      } while (lVar5 < (int)*plVar3);
    }
    goto LAB_00ff76dc;
  case 0xd9:
  case 0xdb:
  case 0xdf:
    plVar3 = (long *)*param_3;
    if (plVar3 == (long *)0x0) {
      return;
    }
    uVar4 = *puVar2;
    if (0 < (int)plVar3[1]) {
      lVar6 = 0;
      lVar5 = 0;
      do {
        FUN_00faf0e0(uVar4,*(undefined8 *)(*plVar3 + lVar6));
        lVar5 = lVar5 + 1;
        lVar6 = lVar6 + 0x10;
      } while (lVar5 < (int)plVar3[1]);
    }
    break;
  case 0xea:
  case 0xef:
    FUN_00ff538c(*puVar2,*param_3);
    return;
  case 0xec:
    plVar3 = (long *)param_3[1];
    if (plVar3 == (long *)0x0) {
      return;
    }
    uVar4 = *puVar2;
    if (0 < (int)plVar3[1]) {
      lVar6 = 0;
      lVar5 = 0;
      do {
        FUN_00faf0e0(uVar4,*(undefined8 *)(*plVar3 + lVar6));
        lVar5 = lVar5 + 1;
        lVar6 = lVar6 + 0x10;
      } while (lVar5 < (int)plVar3[1]);
    }
  }
  FUN_00faf0e0(uVar4,*plVar3);
LAB_00ff76dc:
  FUN_00faf0e0(uVar4,plVar3);
  return;
}

