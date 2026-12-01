// rea decompile_all
// name: FUN_00f2eba8
// address: 0xf2eba8
// body: available
// range: 0xf2eba8-0xf2ecaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2eba8(long param_1,long *param_2)

{
  byte bVar1;
  size_t sVar2;
  long lVar3;
  wchar_t *__s;
  long lVar4;
  ulong uVar5;
  
  FUN_00f75f88(param_2,(ulong)(*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x48)) >> 3);
  lVar3 = *(long *)(param_1 + 0x48);
  if (*(long *)(param_1 + 0x50) != lVar3) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      lVar3 = *(long *)(lVar3 + (lVar4 >> 0x1d));
      __s = *(wchar_t **)(lVar3 + 8);
      bVar1 = *(byte *)(lVar3 + 0x10);
      if (*(char *)(lVar3 + 0x18) != '\0') {
        bVar1 = *(byte *)(lVar3 + 0x10) | 2;
      }
      if (*(char *)(lVar3 + 0x1a) != '\0') {
        bVar1 = bVar1 | 4;
      }
      if (*(char *)(lVar3 + 0x19) != '\0') {
        bVar1 = bVar1 | 8;
      }
      if (*(char *)(lVar3 + 0x1b) != '\0') {
        bVar1 = bVar1 | 0x10;
      }
      if (*(char *)(lVar3 + 0x1c) != '\0') {
        bVar1 = bVar1 | 0x20;
      }
      sVar2 = wcslen(__s);
      FUN_00f761fc(param_2,__s,sVar2);
      (**(code **)(*param_2 + 0x10))(param_2,bVar1);
      lVar3 = *(long *)(param_1 + 0x48);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x100000000;
    } while (uVar5 < (ulong)(*(long *)(param_1 + 0x50) - lVar3 >> 3));
  }
  return;
}

