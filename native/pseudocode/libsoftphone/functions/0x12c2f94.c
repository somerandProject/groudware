// rea decompile_all
// name: FUN_012c2f94
// address: 0x12c2f94
// body: available
// range: 0x12c2f94-0x12c309f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012c2f94(long *param_1,long *param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  ulong *local_40;
  uint local_38;
  long local_30;
  int local_28;
  
  lVar4 = *param_2;
  *param_1 = lVar4;
  *(long *)((long)param_1 + *(long *)(lVar4 + -0x18)) = param_2[3];
  if (*(char *)((long)param_1 + 0x1f) == '\0') {
    lVar4 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
    uVar2 = *(uint *)(lVar4 + 0x108);
    if ((int)uVar2 < 1) {
      iVar5 = 0;
      uVar6 = uVar2;
    }
    else {
      iVar5 = 0;
      uVar6 = uVar2;
      do {
        uVar3 = uVar6 >> 1;
        if (*(long **)(*(long *)(lVar4 + 0x100) + (long)(int)(uVar3 + iVar5) * 8) < param_1) {
          iVar5 = uVar3 + iVar5 + 1;
          uVar3 = uVar6 + ~uVar3;
        }
        uVar6 = uVar3;
      } while (0 < (int)uVar3);
      uVar6 = uVar2 - iVar5;
    }
    if (uVar6 != 0) {
      puVar1 = (ulong *)(*(long *)(lVar4 + 0x100) + (long)iVar5 * 8);
      if ((long *)*puVar1 == param_1) {
        local_28 = uVar2 - (int)((long)iVar5 + 1);
        local_30 = *(long *)(lVar4 + 0x100) + ((long)iVar5 + 1) * 8;
        local_40 = puVar1;
        local_38 = uVar6;
        FUN_012c4244(&local_40,&local_30);
        *(int *)(lVar4 + 0x108) = *(int *)(lVar4 + 0x108) + -1;
        if (*(char *)((long)param_1 + 0x1f) != '\0') {
          return;
        }
      }
    }
    FUN_0121c4d4(param_1 + 1);
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
  }
  return;
}

