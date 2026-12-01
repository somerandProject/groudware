// rea decompile_all
// name: FUN_0100a8b0
// address: 0x100a8b0
// body: available
// range: 0x100a8b0-0x100aa63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100aa60 to 0x100ab78 FUN_0100ab78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100a8b0(long *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                 int param_5)

{
  short sVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  plVar4 = (long *)param_1[2];
  if (plVar4 == (long *)0x0) {
    lVar5 = *param_1;
    plVar4 = (long *)FUN_00fb9b4c(lVar5,0x128);
    if (plVar4 == (long *)0x0) {
      param_1[2] = 0;
      lVar5 = param_1[0x38];
    }
    else {
      lVar3 = *(long *)(lVar5 + 8);
      *plVar4 = lVar5;
      if (lVar3 != 0) {
        *(long **)(lVar3 + 0x50) = plVar4;
      }
      plVar4[10] = 0;
      plVar4[0xb] = lVar3;
      *(long **)(lVar5 + 8) = plVar4;
      *(undefined4 *)((long)plVar4 + 0x44) = 0x26bceaa5;
      plVar4[6] = (long)param_1;
      param_1[2] = (long)plVar4;
      FUN_00ff4408(plVar4,0x9b,0,0,0);
      lVar5 = param_1[0x38];
    }
    if ((lVar5 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
  }
  FUN_0100aa64(param_1,param_3,*(undefined4 *)(param_4 + 7),param_5 == 0x37,*param_4);
  if ((*(byte *)((long)param_4 + 0x46) >> 5 & 1) != 0) {
    for (lVar5 = param_4[2]; (lVar5 != 0 && ((*(byte *)(lVar5 + 0x5b) & 3) != 2));
        lVar5 = *(long *)(lVar5 + 0x28)) {
    }
    FUN_00ff4408(plVar4,param_5,param_2,*(undefined4 *)(lVar5 + 0x50),param_3);
    FUN_0100ab78(param_1,lVar5);
    return;
  }
  sVar1 = *(short *)((long)param_4 + 0x3e);
  iVar2 = FUN_00ff4408(plVar4,param_5,param_2,*(undefined4 *)(param_4 + 7),param_3);
  if ((plVar4[1] != 0) && (*(char *)(*plVar4 + 0x51) == '\0')) {
    if (iVar2 < 0) {
      iVar2 = *(int *)((long)plVar4 + 0x3c) + -1;
    }
    lVar5 = plVar4[1] + (long)iVar2 * 0x18;
    FUN_00fd85b8(*plVar4,(long)*(char *)(lVar5 + 1),*(undefined8 *)(lVar5 + 0x10));
    *(undefined8 *)(lVar5 + 0x10) = 0;
    *(int *)(lVar5 + 0x10) = (int)sVar1;
    *(undefined1 *)(lVar5 + 1) = 0xf2;
  }
  return;
}

