// rea decompile_all
// name: FUN_00f6bb2c
// address: 0xf6bb2c
// body: available
// range: 0xf6bb2c-0xf6bc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f6bb2c(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  
  plVar7 = (long *)(param_1 + 8);
  plVar9 = (long *)*plVar7;
  if (plVar9 != (long *)0x0) {
    plVar8 = plVar7;
    do {
      lVar5 = *param_2;
      lVar3 = plVar9[4];
      if (*(wchar_t **)(lVar5 + 8) == *(wchar_t **)(lVar3 + 8)) {
        if (*(int *)(lVar5 + 0x10) == *(int *)(lVar3 + 0x10)) {
          uVar6 = *(ulong *)(lVar5 + 0x18);
          uVar4 = *(ulong *)(lVar3 + 0x18);
          if (uVar6 == 0) {
            uVar1 = (uint)(uVar4 != 0);
          }
          else {
            uVar1 = 0xffffffff;
            if ((uVar4 != 0) && (uVar4 <= uVar6)) {
              uVar1 = (uint)(uVar4 < uVar6);
            }
          }
        }
        else {
          uVar1 = 0xffffffff;
          if (*(int *)(lVar3 + 0x10) < *(int *)(lVar5 + 0x10)) {
            uVar1 = 1;
          }
        }
      }
      else {
        uVar1 = wcscmp(*(wchar_t **)(lVar5 + 8),*(wchar_t **)(lVar3 + 8));
      }
      if ((int)uVar1 >= 0) {
        plVar8 = plVar9;
      }
      plVar9 = (long *)plVar9[(int)uVar1 < 0];
    } while (plVar9 != (long *)0x0);
    if (plVar8 != plVar7) {
      lVar3 = plVar8[4];
      lVar5 = *param_2;
      if (*(wchar_t **)(lVar3 + 8) == *(wchar_t **)(lVar5 + 8)) {
        if (*(int *)(lVar3 + 0x10) == *(int *)(lVar5 + 0x10)) {
          if (*(ulong *)(lVar3 + 0x18) == 0) {
            return plVar8;
          }
          if (*(ulong *)(lVar5 + 0x18) != 0 && *(ulong *)(lVar5 + 0x18) <= *(ulong *)(lVar3 + 0x18))
          {
            return plVar8;
          }
        }
        else if (*(int *)(lVar5 + 0x10) < *(int *)(lVar3 + 0x10)) {
          return plVar8;
        }
      }
      else {
        iVar2 = wcscmp(*(wchar_t **)(lVar3 + 8),*(wchar_t **)(lVar5 + 8));
        if (-1 < iVar2) {
          return plVar8;
        }
      }
    }
  }
  return plVar7;
}

