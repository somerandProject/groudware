// rea decompile_all
// name: FUN_00fcf99c
// address: 0xfcf99c
// body: available
// range: 0xfcf99c-0xfcfc0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fcf99c(char *param_1)

{
  long lVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  undefined2 *puVar16;
  uint uVar17;
  uint uVar18;
  
  if (*param_1 != '\0') {
    return 0;
  }
  uVar14 = (ulong)(byte)param_1[6];
  lVar12 = *(long *)(param_1 + 0x50);
  bVar5 = *(byte *)(lVar12 + uVar14);
  bVar10 = bVar5 >> 3;
  bVar9 = bVar10 * -4 + 4;
  lVar13 = *(long *)(param_1 + 0x48);
  param_1[5] = bVar10;
  param_1[7] = bVar9;
  if ((bVar5 & 0xf7) == 2) {
    param_1[2] = '\0';
    param_1[3] = '\0';
    puVar16 = (undefined2 *)(lVar13 + 0x2a);
    uVar6 = *(undefined2 *)(lVar13 + 0x28);
    param_1[4] = '\0';
    *(undefined2 *)(param_1 + 10) = uVar6;
  }
  else {
    if ((bVar5 & 0xf7) != 5) {
      FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xd549,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      uVar11 = 0xd572;
      goto LAB_00fcfbf8;
    }
    uVar6 = *(undefined2 *)(lVar13 + 0x2c);
    param_1[3] = bVar10;
    puVar16 = (undefined2 *)(lVar13 + 0x2e);
    param_1[2] = '\x01';
    param_1[4] = bVar5 < 8;
    *(undefined2 *)(param_1 + 10) = uVar6;
  }
  iVar15 = *(int *)(lVar13 + 0x30);
  iVar2 = *(int *)(lVar13 + 0x34);
  uVar6 = *puVar16;
  lVar1 = uVar14 + bVar9 + 8;
  param_1[8] = *(char *)(lVar13 + 0x25);
  *(undefined2 *)(param_1 + 0xc) = uVar6;
  lVar13 = uVar14 + lVar12;
  param_1[1] = '\0';
  *(short *)(param_1 + 0xe) = (short)lVar1;
  *(short *)(param_1 + 0x14) = (short)iVar15 + -1;
  *(long *)(param_1 + 0x58) = lVar12 + iVar2;
  *(long *)(param_1 + 0x60) = lVar12 + lVar1;
  uVar3 = *(undefined1 *)(lVar13 + 5);
  uVar7 = (*(ushort *)(lVar13 + 3) & 0xff00) << 8 | (uint)*(ushort *)(lVar13 + 3) << 0x18;
  uVar17 = uVar7 >> 0x10;
  uVar4 = *(undefined1 *)(lVar13 + 6);
  *(short *)(param_1 + 0x12) = (short)(uVar7 >> 0x10);
  if ((iVar15 - 8U) / 6 < uVar17) {
    uVar11 = 0xd583;
  }
  else {
    uVar8 = ((*(ushort *)(lVar13 + 1) & 0xff00) << 8 | (uint)*(ushort *)(lVar13 + 1) << 0x18) >>
            0x10;
    uVar7 = (int)lVar1 + uVar17 * 2;
    iVar15 = (uint)*(byte *)(lVar13 + 7) + (CONCAT11(uVar3,uVar4) - 1 & 0xffff) + 1;
    if (uVar8 != 0) {
      do {
        if ((uVar8 < uVar7) || (iVar2 + -4 < (int)uVar8)) {
          uVar11 = 0xd5ba;
          goto LAB_00fcfbf8;
        }
        uVar17 = (uint)*(ushort *)(lVar12 + (ulong)uVar8);
        uVar18 = (uint)*(ushort *)(lVar12 + (ulong)uVar8 + 2);
        uVar17 = ((uVar17 & 0xff00) << 8 | uVar17 << 0x18) >> 0x10;
        uVar18 = ((uVar18 & 0xff00) << 8 | uVar18 << 0x18) >> 0x10;
        if (((uVar17 != 0) && (uVar17 <= uVar8 + uVar18 + 3)) || (iVar2 < (int)(uVar18 + uVar8))) {
          uVar11 = 0xd5c1;
          goto LAB_00fcfbf8;
        }
        iVar15 = uVar18 + iVar15;
        uVar8 = uVar17;
      } while (uVar17 != 0);
    }
    if (iVar15 <= iVar2) {
      *(short *)(param_1 + 0x10) = (short)iVar15 - (short)uVar7;
      *param_1 = '\x01';
      return 0;
    }
    uVar11 = 0xd5cf;
  }
LAB_00fcfbf8:
  FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar11,
               "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  return 0xb;
}

