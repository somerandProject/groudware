// rea decompile_all
// name: FUN_00f5c734
// address: 0xf5c734
// body: available
// range: 0xf5c734-0xf5c943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5c734(long param_1,undefined4 param_2,wchar_t *param_3,int param_4,long param_5)

{
  int iVar1;
  long lVar2;
  wchar_t *__dest;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  if (*(char *)(param_1 + 0x30) == '\0') {
    lVar3 = (long)*(int *)(param_1 + 0x7c);
    lVar2 = 0;
    if (lVar3 != 0) {
      lVar2 = *(long *)(param_1 + 0x20) / lVar3;
    }
    if (*(long *)(param_1 + 0x20) == lVar2 * lVar3) {
      FUN_00f5c734(*(undefined8 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x54),
                   *(undefined8 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x50),
                   *(undefined8 *)(param_1 + 0x18));
    }
  }
  iVar1 = param_4;
  if (*(int *)(param_1 + 0x50) <= param_4) {
    iVar1 = *(int *)(param_1 + 0x50);
  }
  if (iVar1 < 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    do {
      if (param_3[uVar4] != *(wchar_t *)(*(long *)(param_1 + 0x40) + uVar4 * 4)) break;
      uVar4 = uVar4 + 1;
    } while ((long)uVar4 < (long)iVar1);
  }
  iVar1 = param_4 - (int)uVar4;
  FUN_00f75f88(*(undefined8 *)(param_1 + 0x10),uVar4 & 0xffffffff);
  FUN_00f75f88(*(undefined8 *)(param_1 + 0x10),iVar1);
  FUN_00f7627c(*(undefined8 *)(param_1 + 0x10),param_3 + (uVar4 & 0xffffffff),iVar1);
  FUN_00f75f88(*(undefined8 *)(param_1 + 0x10),param_2);
  FUN_00f75f88(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_5 + 8));
  FUN_00f760b0(*(undefined8 *)(param_1 + 0x10),
               *(long *)(param_5 + 0x10) - *(long *)(*(long *)(param_1 + 0x18) + 0x10));
  FUN_00f760b0(*(undefined8 *)(param_1 + 0x10),
               *(long *)(param_5 + 0x18) - *(long *)(*(long *)(param_1 + 0x18) + 0x18));
  if (*(int *)(param_1 + 0x80) <= *(int *)(param_5 + 8)) {
    FUN_00f75f88(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_5 + 0x20));
  }
  if (*(char *)(param_1 + 0x30) != '\0') {
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    lVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 0x70) + 0x10) + 0x28))();
    FUN_00f760b0(uVar5,lVar2 - *(long *)(param_1 + 0x28));
    uVar5 = (**(code **)(**(long **)(*(long *)(param_1 + 0x70) + 0x10) + 0x28))();
    *(undefined8 *)(param_1 + 0x28) = uVar5;
  }
  if ((*(ulong *)(param_1 + 0x48) < (ulong)(long)param_4) || (*(ulong *)(param_1 + 0x48) == 0)) {
    lVar2 = 10;
    if (10.0 <= (double)param_4 * 1.25) {
      lVar2 = (long)(int)((double)param_4 * 1.25);
    }
    FUN_00f5c634(param_1 + 0x38,lVar2,0);
    __dest = *(wchar_t **)(param_1 + 0x40);
  }
  else {
    __dest = *(wchar_t **)(param_1 + 0x40);
  }
  if (param_3 == (wchar_t *)0x0) {
    *__dest = L'\0';
  }
  else {
    wcsncpy(__dest,param_3,(long)param_4);
  }
  *(int *)(param_1 + 0x50) = param_4;
  *(undefined4 *)(param_1 + 0x54) = param_2;
  FUN_00f5b7d4(*(undefined8 *)(param_1 + 0x18),param_5);
  *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
  return;
}

