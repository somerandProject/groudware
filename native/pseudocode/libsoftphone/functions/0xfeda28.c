// rea decompile_all
// name: FUN_00feda28
// address: 0xfeda28
// body: available
// range: 0xfeda28-0xfedcd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00feda28(long param_1,uint param_2,ulong param_3)

{
  undefined1 *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  byte bVar6;
  undefined8 uVar7;
  ulong uVar8;
  ushort *puVar9;
  uint uVar10;
  ulong uVar11;
  undefined1 uVar12;
  uint uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  
  lVar4 = *(long *)(param_1 + 0x50);
  param_2 = param_2 & 0xffff;
  uVar18 = (uint)param_3;
  uVar13 = param_2 + (uVar18 & 0xffff);
  iVar5 = *(int *)(*(long *)(param_1 + 0x48) + 0x34);
  if ((*(ushort *)(*(long *)(param_1 + 0x48) + 0x26) >> 2 & 1) != 0) {
    memset((void *)(lVar4 + (ulong)param_2),0,param_3 & 0xffff);
  }
  uVar8 = (ulong)*(byte *)(param_1 + 6);
  uVar2 = uVar8 + 1;
  uVar15 = (undefined1)(param_3 >> 8);
  uVar11 = uVar2;
  if ((*(char *)(uVar8 + lVar4 + 2) == '\0') && (*(char *)(lVar4 + uVar2) == '\0')) {
    uVar14 = 0;
    uVar12 = 0;
LAB_00fedc24:
    puVar9 = (ushort *)(uVar8 + lVar4 + 5);
    uVar10 = (uint)*puVar9;
    if (((uVar10 & 0xff00) << 8 | uVar10 << 0x18) >> 0x10 == param_2) {
      if ((uint)uVar2 != (uint)uVar11) {
        uVar7 = 0xd50c;
        goto LAB_00fedcb4;
      }
      *(char *)(uVar8 + lVar4 + 6) = (char)uVar13;
      *(undefined1 *)(lVar4 + uVar2) = uVar14;
      ((undefined1 *)(lVar4 + uVar2))[1] = uVar12;
      *(char *)puVar9 = (char)(uVar13 >> 8);
    }
    else {
      puVar1 = (undefined1 *)(lVar4 + (ulong)(ushort)param_2);
      *(undefined1 *)(lVar4 + uVar11) = (char)(param_2 >> 8);
      ((undefined1 *)(lVar4 + uVar11))[1] = (char)param_2;
      *puVar1 = uVar14;
      puVar1[1] = uVar12;
      *(undefined1 *)(lVar4 + (ulong)param_2 + 2) = uVar15;
      *(char *)(lVar4 + (ulong)param_2 + 3) = (char)uVar18;
    }
    uVar19 = 0;
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + (short)param_3;
  }
  else {
    do {
      uVar10 = (uint)uVar11;
      uVar12 = ((undefined1 *)(lVar4 + uVar11))[1];
      uVar14 = *(undefined1 *)(lVar4 + uVar11);
      uVar3 = (ulong)CONCAT11(uVar14,uVar12);
      uVar16 = (uint)CONCAT11(uVar14,uVar12);
      if (uVar16 == 0 || param_2 <= uVar16) {
        if (iVar5 - 4U < uVar16) {
          uVar7 = 0xd4e7;
          goto LAB_00fedcb4;
        }
        if (uVar16 == 0 || uVar13 + 3 < uVar16) {
          uVar17 = 0;
        }
        else {
          if (uVar16 < uVar13) {
            uVar7 = 0xd4f2;
            goto LAB_00fedcb4;
          }
          uVar17 = uVar16 - uVar13;
          uVar14 = *(undefined1 *)(lVar4 + uVar3);
          uVar13 = (uint)*(ushort *)(uVar3 + lVar4 + 2);
          uVar13 = (((uVar13 & 0xff00) << 8 | uVar13 << 0x18) >> 0x10) + uVar16;
          uVar12 = ((undefined1 *)(lVar4 + uVar3))[1];
          uVar18 = uVar13 - param_2;
          uVar15 = (undefined1)(uVar18 >> 8);
        }
        if (((uint)uVar2 < uVar10) &&
           (uVar16 = (uint)*(ushort *)(lVar4 + uVar11 + 2),
           uVar16 = (((uVar16 & 0xff00) << 8 | uVar16 << 0x18) >> 0x10) + uVar10,
           param_2 <= uVar16 + 3)) {
          if (param_2 < uVar16) {
            uVar7 = 0xd4ff;
            goto LAB_00fedcb4;
          }
          uVar18 = uVar13 - uVar10;
          uVar17 = uVar17 + (param_2 - uVar16);
          uVar15 = (undefined1)(uVar18 >> 8);
          param_2 = uVar10;
        }
        bVar6 = *(byte *)(lVar4 + uVar8 + 7);
        if ((uint)bVar6 < (uVar17 & 0xff)) {
          uVar7 = 0xd505;
          goto LAB_00fedcb4;
        }
        *(byte *)(lVar4 + uVar8 + 7) = bVar6 - (char)uVar17;
        goto LAB_00fedc24;
      }
      uVar11 = uVar3;
    } while (uVar10 + 4 <= uVar16);
    uVar7 = 0xd4e4;
LAB_00fedcb4:
    uVar19 = 0xb;
    FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar7,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  }
  return uVar19;
}

