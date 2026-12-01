// rea decompile_all
// name: FUN_00f6bc58
// address: 0xf6bc58
// body: available
// range: 0xf6bc58-0xf6bd83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f6bc58(long param_1,undefined8 *param_2,long *param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  plVar5 = (long *)(param_1 + 8);
  if ((long *)*plVar5 == (long *)0x0) {
    *param_2 = plVar5;
    return plVar5;
  }
  plVar6 = (long *)(param_1 + 8);
  plVar5 = (long *)*plVar5;
LAB_00f6bc98:
  lVar4 = plVar5[4];
  lVar3 = *param_3;
  if (*(wchar_t **)(lVar4 + 8) == *(wchar_t **)(lVar3 + 8)) {
    if (*(int *)(lVar4 + 0x10) == *(int *)(lVar3 + 0x10)) {
      if ((*(ulong *)(lVar4 + 0x18) == 0) ||
         (*(ulong *)(lVar3 + 0x18) != 0 && *(ulong *)(lVar3 + 0x18) <= *(ulong *)(lVar4 + 0x18)))
      goto LAB_00f6bd24;
LAB_00f6bd10:
      plVar2 = (long *)*plVar5;
      if (plVar2 == (long *)0x0) {
        *param_2 = plVar5;
        return plVar5;
      }
      plVar6 = plVar5;
      goto LAB_00f6bc94;
    }
    if (*(int *)(lVar4 + 0x10) <= *(int *)(lVar3 + 0x10)) goto LAB_00f6bd10;
LAB_00f6bd24:
    if (*(int *)(lVar3 + 0x10) == *(int *)(lVar4 + 0x10)) {
      if ((*(ulong *)(lVar3 + 0x18) != 0) &&
         (*(ulong *)(lVar4 + 0x18) == 0 || *(ulong *)(lVar3 + 0x18) < *(ulong *)(lVar4 + 0x18)))
      goto LAB_00f6bc88;
      goto LAB_00f6bd58;
    }
    if (*(int *)(lVar4 + 0x10) < *(int *)(lVar3 + 0x10)) {
LAB_00f6bd58:
      *param_2 = plVar5;
      return plVar6;
    }
  }
  else {
    iVar1 = wcscmp(*(wchar_t **)(lVar4 + 8),*(wchar_t **)(lVar3 + 8));
    if (iVar1 < 0) goto LAB_00f6bd10;
    lVar3 = *param_3;
    lVar4 = plVar5[4];
    if (*(wchar_t **)(lVar3 + 8) == *(wchar_t **)(lVar4 + 8)) goto LAB_00f6bd24;
    iVar1 = wcscmp(*(wchar_t **)(lVar3 + 8),*(wchar_t **)(lVar4 + 8));
    if (-1 < iVar1) goto LAB_00f6bd58;
  }
LAB_00f6bc88:
  plVar6 = plVar5 + 1;
  plVar2 = (long *)*plVar6;
  if (plVar2 == (long *)0x0) goto LAB_00f6bd58;
LAB_00f6bc94:
  plVar5 = plVar2;
  goto LAB_00f6bc98;
}

