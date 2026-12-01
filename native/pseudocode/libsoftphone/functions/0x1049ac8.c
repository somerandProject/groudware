// rea decompile_all
// name: FUN_01049ac8
// address: 0x1049ac8
// body: available
// range: 0x1049ac8-0x1049beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01049ac8(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  
  uVar4 = (ulong)*(uint *)(param_1 + 0xf4);
  if (*(uint *)(param_1 + 0xf4) != 0) {
    uVar5 = 0;
    lVar7 = *param_2 + 3;
    do {
      puVar6 = (uint *)(lVar7 + -3);
      lVar7 = lVar7 + 4;
      uVar9 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
      *(uint *)(param_1 + uVar5 * 4) = uVar9 >> 0x10 | uVar9 << 0x10;
      uVar5 = uVar5 + 1;
      uVar4 = (ulong)*(uint *)(param_1 + 0xf4);
    } while (uVar5 != uVar4);
  }
  iVar1 = *(int *)(param_1 + 0xf0) * 4;
  if ((int)uVar4 != iVar1 + 4) {
    puVar6 = (uint *)(param_1 + (long)(int)uVar4 * 4);
    uVar5 = uVar4;
    while( true ) {
      iVar2 = 0;
      iVar8 = (int)uVar5;
      iVar3 = (int)uVar4;
      if (iVar8 != 0) {
        iVar2 = iVar3 / iVar8;
      }
      uVar9 = puVar6[-1];
      if (iVar3 == iVar2 * iVar8) {
        uVar9 = ((uint)(byte)(&DAT_00301958)[(uVar9 & 0xffffff) >> 0x10] << 0x18 |
                 (uint)(byte)(&DAT_00301958)[(ulong)((uVar9 & 0xffffff) >> 8) & 0xff] << 0x10 |
                 (uint)(byte)(&DAT_00301958)[(ulong)(uVar9 & 0xffffff) & 0xff] << 8 |
                (uint)(byte)(&DAT_00301958)[uVar9 >> 0x18]) ^
                *(uint *)(&DAT_00301928 + (long)iVar2 * 4);
      }
      else if ((6 < iVar8) && (iVar3 - iVar2 * iVar8 == 4)) {
        uVar9 = (uint)(byte)(&DAT_00301958)[uVar9 >> 0x18] << 0x18 |
                (uint)(byte)(&DAT_00301958)[(ulong)(uVar9 >> 0x10) & 0xff] << 0x10 |
                (uint)(byte)(&DAT_00301958)[(ulong)(uVar9 >> 8) & 0xff] << 8 |
                (uint)(byte)(&DAT_00301958)[(ulong)uVar9 & 0xff];
      }
      *puVar6 = puVar6[-(long)iVar8] ^ uVar9;
      if (iVar1 + 3 == iVar3) break;
      uVar5 = (ulong)*(uint *)(param_1 + 0xf4);
      puVar6 = puVar6 + 1;
      uVar4 = (ulong)(iVar3 + 1);
    }
  }
  return;
}

