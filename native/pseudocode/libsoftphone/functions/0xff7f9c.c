// rea decompile_all
// name: FUN_00ff7f9c
// address: 0xff7f9c
// body: available
// range: 0xff7f9c-0xff80f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xff80b8 to 0xff4408 FUN_00ff4408 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff7f9c(long *param_1)

{
  uint uVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  long *plVar6;
  
  lVar4 = *param_1;
  if (((*(char *)(lVar4 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
     (*(code **)(lVar4 + 0x180) != (code *)0x0)) {
    uVar1 = (**(code **)(lVar4 + 0x180))
                      (*(undefined8 *)(lVar4 + 0x188),0x16,"ROLLBACK",0,0,param_1[0x46]);
    if (uVar1 == 1) {
      uVar5 = 0x17;
      pcVar2 = "not authorized";
    }
    else {
      if ((uVar1 & 0xfffffffd) == 0) {
        if (uVar1 != 0) {
          return;
        }
        goto LAB_00ff7fc4;
      }
      uVar5 = 1;
      pcVar2 = "authorizer malfunction";
    }
    FUN_00fbc9d8(param_1,pcVar2);
    *(undefined4 *)(param_1 + 3) = uVar5;
    return;
  }
LAB_00ff7fc4:
  plVar6 = (long *)param_1[2];
  if (plVar6 == (long *)0x0) {
    lVar4 = *param_1;
    plVar6 = (long *)FUN_00fb9b4c(lVar4,0x128);
    if (plVar6 == (long *)0x0) {
      param_1[2] = 0;
      lVar4 = param_1[0x38];
    }
    else {
      lVar3 = *(long *)(lVar4 + 8);
      *plVar6 = lVar4;
      if (lVar3 != 0) {
        *(long **)(lVar3 + 0x50) = plVar6;
      }
      plVar6[10] = 0;
      plVar6[0xb] = lVar3;
      *(long **)(lVar4 + 8) = plVar6;
      *(undefined4 *)((long)plVar6 + 0x44) = 0x26bceaa5;
      plVar6[6] = (long)param_1;
      param_1[2] = (long)plVar6;
      FUN_00ff4408(plVar6,0x9b,0,0,0);
      lVar4 = param_1[0x38];
    }
    if ((lVar4 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
    if (plVar6 == (long *)0x0) {
      return;
    }
  }
  FUN_00ff4408(plVar6,3,1,1,0);
  return;
}

