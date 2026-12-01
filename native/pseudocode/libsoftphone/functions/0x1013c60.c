// rea decompile_all
// name: FUN_01013c60
// address: 0x1013c60
// body: available
// range: 0x1013c60-0x1013dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01013c60(long param_1,uint param_2,undefined8 param_3,uint param_4)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ushort *puVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  uVar2 = *(ushort *)(param_1 + 0x58);
  uVar6 = (ulong)uVar2;
  if (uVar2 == 0) goto LAB_01013d28;
  lVar5 = *(long *)(*(long *)(param_1 + 0x18) + 8);
  if (uVar2 == 1) {
    uVar10 = 0;
    iVar12 = 0;
LAB_01013d30:
    puVar9 = (ushort *)(*(long *)(param_1 + 8) + uVar10 * 2);
    lVar7 = uVar6 - uVar10;
    do {
      if ((short)*puVar9 < 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = (uint)*(byte *)(lVar5 + (ulong)*puVar9 * 0x30 + 0x2a);
      }
      iVar12 = uVar13 + iVar12;
      puVar9 = puVar9 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  else {
    uVar10 = uVar6 & 0xfffe;
    iVar11 = 0;
    iVar12 = 0;
    puVar9 = (ushort *)(*(long *)(param_1 + 8) + 2);
    uVar8 = uVar10;
    do {
      uVar2 = puVar9[-1];
      if (-1 < (short)uVar2) {
        param_2 = (uint)*(byte *)(lVar5 + (ulong)uVar2 * 0x30 + 0x2a);
      }
      uVar3 = *puVar9;
      if (-1 < (short)uVar3) {
        param_4 = (uint)*(byte *)(lVar5 + (ulong)uVar3 * 0x30 + 0x2a);
      }
      param_2 = param_2 & 0xff;
      param_4 = param_4 & 0xff;
      if ((short)uVar2 < 0) {
        param_2 = 1;
      }
      iVar11 = param_2 + iVar11;
      param_2 = param_4;
      if ((short)uVar3 < 0) {
        param_2 = 1;
      }
      puVar9 = puVar9 + 2;
      iVar12 = param_2 + iVar12;
      uVar8 = uVar8 - 2;
    } while (uVar8 != 0);
    iVar12 = iVar12 + iVar11;
    if (uVar10 != uVar6) goto LAB_01013d30;
  }
  uVar13 = iVar12 << 2;
  uVar6 = (ulong)uVar13;
  if (uVar13 < 8) {
    if (uVar13 == 0) {
LAB_01013d28:
      *(undefined2 *)(param_1 + 0x54) = 0;
      return;
    }
    uVar6 = 0;
    sVar4 = 0x1e;
  }
  else {
    sVar4 = 0x28;
    if (0xff < uVar13) {
      uVar8 = uVar6;
      do {
        uVar6 = uVar8 >> 4;
        sVar4 = sVar4 + 0x28;
        bVar1 = 0xfff < uVar8;
        uVar8 = uVar6;
      } while (bVar1);
    }
    uVar8 = uVar6;
    if (0xf < uVar6) {
      do {
        uVar6 = uVar8 >> 1;
        sVar4 = sVar4 + 10;
        bVar1 = 0x1f < uVar8;
        uVar8 = uVar6;
      } while (bVar1);
    }
  }
  *(short *)(param_1 + 0x54) = sVar4 + (&DAT_002cf740)[uVar6 & 7] + -10;
  return;
}

