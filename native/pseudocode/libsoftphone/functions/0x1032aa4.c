// rea decompile_all
// name: FUN_01032aa4
// address: 0x1032aa4
// body: available
// range: 0x1032aa4-0x1032bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1032bc4 to 0xfbcdd4 FUN_00fbcdd4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01032aa4(long *param_1,long param_2,int param_3)

{
  undefined1 *puVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = *(long *)(param_2 + 0x28);
  if (lVar8 == 0) {
    lVar9 = *param_1;
    lVar8 = FUN_00fafe64((long)*(short *)(param_2 + 0x3e) + 1);
    if (lVar8 == 0) {
      *(undefined1 *)(lVar9 + 0x51) = 1;
      return;
    }
    if (*(short *)(param_2 + 0x3e) < 1) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      lVar9 = 0x29;
      do {
        puVar1 = (undefined1 *)(*(long *)(param_2 + 8) + lVar9);
        lVar9 = lVar9 + 0x30;
        *(undefined1 *)(lVar8 + uVar7) = *puVar1;
        uVar7 = uVar7 + 1;
      } while ((long)uVar7 < (long)*(short *)(param_2 + 0x3e));
    }
    do {
      uVar5 = uVar7 - 1;
      *(undefined1 *)(lVar8 + uVar7) = 0;
      if ((long)uVar7 < 1) break;
      uVar7 = uVar5;
    } while (*(char *)(lVar8 + (uVar5 & 0xffffffff)) == 'A');
    *(long *)(param_2 + 0x28) = lVar8;
  }
  lVar9 = 0;
  do {
    pcVar2 = (char *)(lVar8 + lVar9);
    lVar9 = lVar9 + 1;
  } while (*pcVar2 != '\0');
  uVar4 = (int)lVar9 - 1;
  uVar3 = uVar4 & 0x3fffffff;
  if ((uVar4 & 0x3fffffff) == 0) {
    return;
  }
  if (param_3 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = FUN_00ff4408(param_1,0x30,param_3,uVar3,0);
  }
  FUN_00fbcdd4(param_1,uVar6,lVar8,uVar3);
  return;
}

