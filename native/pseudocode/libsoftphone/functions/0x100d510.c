// rea decompile_all
// name: FUN_0100d510
// address: 0x100d510
// body: available
// range: 0x100d510-0x100d69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100d510(long param_1,long param_2,long param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,byte param_8)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  char cVar5;
  long lVar6;
  char *pcVar7;
  long *plVar8;
  long *plVar9;
  byte bVar10;
  
  if ((*(byte *)(param_2 + 5) & 1) == 0) {
    if (((param_3 == 0) || ((*(byte *)(param_3 + 5) & 1) == 0)) &&
       (lVar4 = FUN_0100d808(param_1,param_2), lVar4 != 0)) goto LAB_0100d590;
    lVar4 = param_3;
  }
  else {
    lVar4 = param_2;
  }
  lVar4 = FUN_0100d808(param_1,lVar4);
LAB_0100d590:
  bVar1 = thunk_FUN_01011c60(param_3);
  bVar2 = thunk_FUN_01011c60(param_2);
  if ((bVar1 == 0) || (bVar2 == 0)) {
    bVar10 = 0x41;
    if (bVar2 != 0 || bVar1 != 0) {
      bVar10 = bVar2 + bVar1;
    }
  }
  else {
    bVar10 = 0x43;
    if (bVar2 < 0x43 && bVar1 < 0x43) {
      bVar10 = 0x41;
    }
  }
  plVar9 = *(long **)(param_1 + 0x10);
  iVar3 = FUN_00ff4408(plVar9,param_4,param_6,param_7,param_5);
  if ((plVar9[1] != 0) && (*(char *)(*plVar9 + 0x51) == '\0')) {
    if (iVar3 < 0) {
      iVar3 = *(int *)((long)plVar9 + 0x3c) + -1;
    }
    lVar6 = plVar9[1] + (long)iVar3 * 0x18;
    pcVar7 = (char *)(lVar6 + 1);
    plVar8 = (long *)(lVar6 + 0x10);
    FUN_00fd85b8(*plVar9,(long)*pcVar7,*plVar8);
    *plVar8 = 0;
    if (lVar4 == 0) {
      cVar5 = '\0';
    }
    else {
      cVar5 = -4;
      *plVar8 = lVar4;
    }
    *pcVar7 = cVar5;
  }
  lVar4 = *(long *)(*(long *)(param_1 + 0x10) + 8);
  if (lVar4 != 0) {
    *(byte *)(lVar4 + (long)*(int *)(*(long *)(param_1 + 0x10) + 0x3c) * 0x18 + -0x15) =
         bVar10 | param_8;
  }
  return;
}

