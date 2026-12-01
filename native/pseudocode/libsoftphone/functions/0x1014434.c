// rea decompile_all
// name: FUN_01014434
// address: 0x1014434
// body: available
// range: 0x1014434-0x1014563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01014434(long *param_1,undefined4 param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  long *plVar9;
  
  iVar3 = FUN_00ff4408(param_1,0x7a,param_2,0,0);
  lVar5 = *param_1;
  if ((param_1[1] == 0) || (*(char *)(lVar5 + 0x51) != '\0')) {
    if (param_3 != 0) {
      FUN_00faf0e0(lVar5,param_3);
    }
  }
  else {
    if (iVar3 < 0) {
      iVar3 = *(int *)((long)param_1 + 0x3c) + -1;
    }
    lVar7 = param_1[1] + (long)iVar3 * 0x18;
    pcVar8 = (char *)(lVar7 + 1);
    plVar9 = (long *)(lVar7 + 0x10);
    FUN_00fd85b8(lVar5,(long)*pcVar8,*plVar9);
    *plVar9 = 0;
    if (param_3 == 0) {
      *pcVar8 = '\0';
    }
    else {
      *plVar9 = param_3;
      *pcVar8 = -1;
    }
  }
  uVar1 = *(uint *)(*param_1 + 0x28);
  if (0 < (int)uVar1) {
    lVar5 = *(long *)(*param_1 + 0x20);
    uVar4 = *(uint *)((long)param_1 + 0x94) | 1;
    if (*(char *)(*(long *)(lVar5 + 8) + 0x11) != '\0') {
      *(uint *)(param_1 + 0x13) = *(uint *)(param_1 + 0x13) | 1;
    }
    if ((uVar1 != 1) && (uVar4 = *(uint *)((long)param_1 + 0x94) | 3, uVar1 != 2)) {
      plVar9 = (long *)(lVar5 + 0x48);
      uVar6 = 2;
      do {
        uVar2 = 1 << (ulong)((uint)uVar6 & 0x1f);
        if (*(char *)(*plVar9 + 0x11) != '\0') {
          *(uint *)(param_1 + 0x13) = *(uint *)(param_1 + 0x13) | uVar2;
        }
        uVar4 = uVar2 | uVar4;
        uVar6 = uVar6 + 1;
        plVar9 = plVar9 + 4;
      } while (uVar1 != uVar6);
    }
    *(uint *)((long)param_1 + 0x94) = uVar4;
  }
  return;
}

