// rea decompile_all
// name: FUN_0109c568
// address: 0x109c568
// body: available
// range: 0x109c568-0x109c6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0109c568(long *param_1,long *param_2)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  ushort uVar5;
  bool bVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar7 = (ulong)uVar2;
  uVar8 = *(uint *)(param_2 + 1);
  if ((int)uVar8 <= (int)(uVar2 * 4)) {
    if (6 < uVar8 + 3) {
      uVar4 = uVar8 + 3;
      if (-1 < (int)uVar8) {
        uVar4 = uVar8;
      }
      iVar9 = (int)uVar4 >> 2;
      puVar10 = (uint *)(*param_1 + (long)(int)uVar2 * 4);
      lVar11 = (long)(int)uVar8 + *param_2 + -2;
      do {
        puVar10 = puVar10 + -1;
        puVar1 = (uint *)(lVar11 + -2);
        iVar9 = iVar9 + -1;
        uVar7 = (ulong)((int)uVar7 - 1);
        lVar11 = lVar11 + -4;
        uVar8 = uVar8 - 4;
        uVar2 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
        *puVar10 = uVar2 >> 0x10 | uVar2 << 0x10;
      } while (iVar9 != 0);
    }
    if (uVar8 != 0) {
      lVar13 = *param_2;
      uVar2 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar2;
      lVar11 = (long)(int)uVar8;
      lVar12 = *param_1;
      bVar3 = *(byte *)(lVar13 + lVar11 + -1);
      *(uint *)(lVar12 + (long)(int)uVar2 * 4) = (uint)bVar3;
      if ((int)(lVar11 + -1) != 0) {
        uVar5 = CONCAT11(*(undefined1 *)(lVar13 + lVar11 + -2),bVar3);
        *(uint *)(lVar12 + (long)(int)uVar2 * 4) = (uint)uVar5;
        if ((int)(lVar11 + -2) != 0) {
          *(uint *)(lVar12 + (long)(int)uVar2 * 4) =
               (uint)CONCAT12(*(undefined1 *)(lVar11 + lVar13 + -3),uVar5);
        }
      }
    }
    if ((int)uVar7 != 0) {
      memset((void *)*param_1,0,-(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2);
    }
    return true;
  }
  if (uVar2 != 0) {
    puVar10 = (uint *)(*param_1 + (long)(int)uVar2 * 4);
    lVar11 = (long)(int)uVar8 + *param_2 + -2;
    do {
      puVar10 = puVar10 + -1;
      puVar1 = (uint *)(lVar11 + -2);
      uVar4 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar4;
      uVar8 = uVar8 - 4;
      lVar11 = lVar11 + -4;
      uVar2 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
      *puVar10 = uVar2 >> 0x10 | uVar2 << 0x10;
    } while (uVar4 != 0);
  }
  lVar11 = (long)(int)uVar8;
  do {
    lVar11 = lVar11 + -1;
    bVar6 = lVar11 == -1;
    if (lVar11 == -1) {
      return bVar6;
    }
  } while (*(char *)(*param_2 + lVar11) == '\0');
  return bVar6;
}

