// rea decompile_all
// name: FUN_00feddfc
// address: 0xfeddfc
// body: available
// range: 0xfeddfc-0xfedfdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00feddfc(long param_1)

{
  ushort *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  
  lVar4 = *(long *)(param_1 + 0x50);
  bVar5 = *(byte *)(param_1 + 6);
  uVar18 = (ulong)*(ushort *)(param_1 + 0x12);
  uVar20 = *(uint *)(*(long *)(param_1 + 0x48) + 0x34);
  lVar2 = (ulong)bVar5 + lVar4;
  puVar1 = (ushort *)(lVar2 + 5);
  lVar3 = (ulong)*(ushort *)(param_1 + 0xe) + uVar18 * 2;
  uVar16 = (uint)lVar3;
  if (uVar18 != 0) {
    lVar17 = 0;
    lVar21 = (ulong)*(ushort *)(param_1 + 0xe) + lVar4 + 1;
    lVar14 = lVar4;
    uVar19 = uVar20;
    do {
      uVar12 = ((ulong)*(ushort *)(lVar21 + -1) & 0xff00) << 0x28 |
               (ulong)*(ushort *)(lVar21 + -1) << 0x38;
      uVar6 = uVar12 >> 0x30;
      uVar9 = (ushort)(uVar12 >> 0x30);
      uVar15 = (uint)uVar9;
      if (uVar9 < uVar16 || uVar15 != uVar20 - 4 && (int)(uVar20 - 4) <= (int)(uint)uVar9) {
        uVar11 = 0xd3f8;
        goto LAB_00fedf9c;
      }
      uVar10 = FUN_00fedfdc(param_1,lVar14 + uVar6);
      uVar8 = uVar19 - (uVar10 & 0xffff);
      if ((int)uVar8 < (int)uVar16 || (int)uVar20 < (int)(uVar15 + (uVar10 & 0xffff))) {
        uVar11 = 0xd404;
        goto LAB_00fedf9c;
      }
      *(ushort *)(lVar21 + -1) = (ushort)(uVar8 >> 8) & 0xff | (ushort)((uVar8 & 0xff00ff) << 8);
      if (lVar17 == 0) {
        if (uVar8 != uVar15) {
          uVar12 = (ulong)*puVar1;
          lVar14 = *(long *)(**(long **)(param_1 + 0x48) + 0x108);
          uVar12 = (uVar12 & 0xff00) << 0x28 | uVar12 << 0x38;
          uVar7 = uVar12 >> 0x30;
          memcpy((void *)(lVar14 + uVar7),(void *)(lVar4 + uVar7),
                 (long)(int)(uVar19 - (ushort)(uVar12 >> 0x30)));
          lVar17 = lVar14;
          goto LAB_00fede6c;
        }
        lVar17 = 0;
      }
      else {
LAB_00fede6c:
        memcpy((void *)(lVar4 + (int)uVar8),(void *)(lVar14 + uVar6),(ulong)uVar10 & 0xffff);
      }
      lVar21 = lVar21 + 2;
      uVar18 = uVar18 - 1;
      uVar19 = uVar8;
    } while (uVar18 != 0);
    uVar20 = uVar8;
  }
  *(char *)puVar1 = (char)(uVar20 >> 8);
  lVar21 = (ulong)bVar5 + lVar4;
  *(char *)(lVar2 + 6) = (char)uVar20;
  *(undefined1 *)(lVar21 + 1) = 0;
  *(undefined1 *)(lVar21 + 2) = 0;
  *(undefined1 *)(lVar21 + 7) = 0;
  memset((void *)(lVar4 + lVar3),0,(long)(int)(uVar20 - uVar16));
  uVar13 = 0;
  if (uVar20 - uVar16 != (uint)*(ushort *)(param_1 + 0x10)) {
    uVar11 = 0xd41d;
LAB_00fedf9c:
    uVar13 = 0xb;
    FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar11,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  }
  return uVar13;
}

