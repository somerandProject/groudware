// rea decompile_all
// name: FUN_010181c0
// address: 0x10181c0
// body: available
// range: 0x10181c0-0x10182f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_010181c0(long *param_1,int param_2,long *param_3)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  if (*param_3 == 0) {
    plVar4 = param_3 + 1;
    lVar3 = *param_1;
  }
  else {
    lVar3 = *param_1;
    uVar5 = *(uint *)(lVar3 + 0x28);
    if ((int)uVar5 < 1) {
      uVar5 = 0;
    }
    else {
      uVar6 = 0;
      plVar4 = (long *)(*(long *)(lVar3 + 0x20) + 0x18);
      do {
        if (*plVar4 == *param_3) {
          uVar5 = (uint)uVar6;
          break;
        }
        uVar6 = uVar6 + 1;
        plVar4 = plVar4 + 4;
      } while (uVar5 != uVar6);
    }
    plVar4 = (long *)(*(long *)(lVar3 + 0x20) + (long)(int)uVar5 * 0x20);
  }
  lVar8 = *plVar4;
  lVar7 = param_3[2];
  if (*(char *)(lVar3 + 0xa1) == '\0') {
    iVar2 = FUN_00fc56c0(lVar3,param_1 + 1);
    if (iVar2 != 0) {
      *(int *)(param_1 + 3) = iVar2;
      *(int *)((long)param_1 + 0x4c) = *(int *)((long)param_1 + 0x4c) + 1;
      return 0;
    }
    lVar3 = *param_1;
  }
  lVar3 = FUN_00fc57d8(lVar3,lVar7,lVar8);
  if (lVar3 == 0) {
    pcVar1 = "no such table";
    if (param_2 != 0) {
      pcVar1 = "no such view";
    }
    if (lVar8 == 0) {
      FUN_00fbc9d8(param_1,"%s: %s",pcVar1,lVar7);
    }
    else {
      FUN_00fbc9d8(param_1,"%s: %s.%s",pcVar1,lVar8,lVar7);
    }
    lVar3 = 0;
    *(undefined1 *)((long)param_1 + 0x1d) = 1;
  }
  return lVar3;
}

