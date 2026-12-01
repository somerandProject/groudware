// rea decompile_all
// name: FUN_01037660
// address: 0x1037660
// body: available
// range: 0x1037660-0x1037777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1037774 to 0x10388cc FUN_010388cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01037660(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  
  if (param_2[0xd] == 0) {
    uVar7 = 0xfff0bdc0;
  }
  else {
    uVar3 = *(uint *)(*param_1 + 0x28);
    if ((int)uVar3 < 1) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      plVar6 = (long *)(*(long *)(*param_1 + 0x20) + 0x18);
      do {
        if (*plVar6 == param_2[0xd]) goto LAB_010376d8;
        uVar7 = uVar7 + 1;
        plVar6 = plVar6 + 4;
      } while (uVar3 != uVar7);
      uVar7 = (ulong)uVar3;
    }
  }
LAB_010376d8:
  plVar6 = param_1;
  if ((long *)param_1[0x38] != (long *)0x0) {
    plVar6 = (long *)param_1[0x38];
  }
  FUN_01012794(param_1,uVar7 & 0xffffffff);
  iVar4 = (int)param_1[10];
  puVar1 = param_2;
  if (param_3 != (undefined8 *)0x0) {
    puVar1 = param_3;
  }
  puVar2 = &DAT_002bbcab;
  if (param_3 != (undefined8 *)0x0) {
    puVar2 = &DAT_002a39fa;
  }
  uVar5 = *puVar1;
  *(uint *)(plVar6 + 0x2d) = *(uint *)(plVar6 + 0x2d) | 1 << (ulong)((uint)uVar7 & 0x1f);
  *(int *)(param_1 + 10) = iVar4 + 3;
  FUN_01037778(param_1,uVar7 & 0xffffffff,iVar4,uVar5,puVar2);
  FUN_01037a98(param_1,param_2,param_3,iVar4,*(int *)((long)param_1 + 0x54) + 1,(int)param_1[10]);
  FUN_010388cc(param_1,uVar7 & 0xffffffff);
  return;
}

