// rea decompile_all
// name: FUN_00b4d49c
// address: 0xb4d49c
// body: available
// range: 0xb4d49c-0xb4d613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b4d49c(long param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte local_44;
  byte local_43;
  
  iVar3 = (**(code **)(**(long **)(param_1 + 8) + 0x10))(*(long **)(param_1 + 8),&local_44,0x22);
  if (iVar3 == 0x22) {
    lVar4 = 0;
    uVar5 = local_43 & 0x7f;
    uVar8 = local_43 & 0x80 | (uint)local_44 << 8;
    if ((local_44 & 0x80) != 0) {
      uVar8 = uVar8 | 0xffff0000;
    }
    if (0x57 < uVar5) {
      uVar5 = 0x58;
    }
    puVar6 = (undefined2 *)(param_1 + 0x10);
    uVar9 = *(uint *)(&DAT_002d49ac + (ulong)uVar5 * 4);
    do {
      bVar2 = *(byte *)(((ulong)&local_44 | 2) + lVar4);
      lVar4 = lVar4 + 1;
      iVar3 = (uVar9 & (int)((uint)bVar2 << 0x1d) >> 0x1f) + ((int)uVar9 >> 3) +
              (-(bVar2 >> 1 & 1) & (int)uVar9 >> 1) + (-(bVar2 & 1) & (int)uVar9 >> 2);
      uVar5 = *(int *)(&DAT_002d4b10 + ((ulong)bVar2 & 0xf) * 4) + uVar5;
      if (0x57 < (int)uVar5) {
        uVar5 = 0x58;
      }
      iVar7 = -iVar3;
      if ((bVar2 & 8) == 0) {
        iVar7 = iVar3;
      }
      uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
      iVar7 = iVar7 + uVar8;
      uVar8 = *(uint *)(&DAT_002d49ac + (ulong)uVar5 * 4);
      if (0x7ffe < iVar7) {
        iVar7 = 0x7fff;
      }
      uVar5 = uVar5 + *(int *)(&DAT_002d4b10 + ((ulong)(bVar2 >> 2) & 0x3c));
      if (iVar7 < -0x7fff) {
        iVar7 = -0x8000;
      }
      if (0x57 < (int)uVar5) {
        uVar5 = 0x58;
      }
      iVar3 = (uVar8 & (int)((uint)bVar2 << 0x19) >> 0x1f) + ((int)uVar8 >> 3) +
              (-(bVar2 >> 5 & 1) & (int)uVar8 >> 1) + (-(bVar2 >> 4 & 1) & (int)uVar8 >> 2);
      uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
      iVar1 = -iVar3;
      if ((bVar2 & 0x80) == 0) {
        iVar1 = iVar3;
      }
      *puVar6 = (short)iVar7;
      uVar8 = iVar7 + iVar1;
      if (0x7ffe < (int)uVar8) {
        uVar8 = 0x7fff;
      }
      if ((int)uVar8 < -0x7fff) {
        uVar8 = 0xffff8000;
      }
      uVar9 = *(uint *)(&DAT_002d49ac + (ulong)uVar5 * 4);
      puVar6[1] = (short)uVar8;
      puVar6 = puVar6 + 2;
    } while ((int)lVar4 != 0x20);
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return;
}

