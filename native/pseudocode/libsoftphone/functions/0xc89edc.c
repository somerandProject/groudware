// rea decompile_all
// name: FUN_00c89edc
// address: 0xc89edc
// body: available
// range: 0xc89edc-0xc8a017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc8a014 to 0xc8b238 FUN_00c8b238 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c89edc(undefined8 *param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  uVar2 = *(uint *)(param_1 + 2);
  plVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_013e2a68;
  if (uVar2 != 0) {
    lVar6 = 0;
    do {
                    /* try { // try from 00c89f40 to 00c89f8f has its CatchHandler @ 00c8a018 */
      (**(code **)(**(long **)(*plVar1 + lVar6 + 0x10) + 0x18))();
      lVar7 = *(long *)(*plVar1 + lVar6 + 0x10);
      plVar4 = *(long **)(lVar7 + 0x40);
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x18))(plVar4,lVar7 + 0x18);
        lVar5 = *plVar1;
        *(undefined8 *)(lVar7 + 0x40) = 0;
        lVar7 = *(long *)(lVar5 + lVar6 + 0x10);
      }
      plVar4 = *(long **)(lVar7 + 0x70);
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x18))(plVar4,lVar7 + 0x48);
        *(undefined8 *)(lVar7 + 0x70) = 0;
      }
      lVar6 = lVar6 + 0x18;
    } while ((ulong)uVar2 * 0x18 != lVar6);
  }
  FUN_0085f250(param_1 + 5);
  FUN_0085e840(param_1 + 3);
  iVar3 = *(int *)(param_1 + 2);
  while (iVar3 != 0) {
    lVar6 = *plVar1;
    lVar7 = (long)iVar3 + -1;
    lVar5 = lVar6 + lVar7 * 0x18;
    plVar4 = *(long **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 8))();
      lVar6 = param_1[1];
      lVar7 = (long)*(int *)(param_1 + 2) + -1;
    }
    *(int *)(param_1 + 2) = (int)lVar7;
    FUN_0121c4d4(lVar6 + lVar7 * 0x18);
    iVar3 = *(int *)(param_1 + 2);
  }
  FUN_00c8b238(plVar1);
  return;
}

