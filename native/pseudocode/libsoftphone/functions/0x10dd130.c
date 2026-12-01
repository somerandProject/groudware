// rea decompile_all
// name: FUN_010dd130
// address: 0x10dd130
// body: available
// range: 0x10dd130-0x10dd32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010dd130(long *param_1,ulong *param_2,uint *param_3)

{
  undefined8 *puVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  ushort uVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  undefined8 uVar20;
  
  uVar15 = *param_2;
  uVar18 = param_2[1];
  uVar5 = *(uint *)(param_1 + 1);
  uVar3 = (uint)uVar15 & 0xffff;
  uVar4 = (uint)uVar18 & 0xffff;
  uVar14 = (uint)(uVar18 >> 0x10) & 0xffff;
  uVar13 = (uint)(uVar18 >> 0x20) & 0xffff;
  uVar7 = (ushort)(uVar18 >> 0x30);
  if ((int)uVar5 < 1) {
    uVar19 = 0;
    if (uVar5 != 0) goto LAB_010dd278;
  }
  else {
    uVar19 = 0;
    uVar16 = (uint)(uVar15 >> 0x10) & 0xffff;
    uVar17 = (uint)(uVar15 >> 0x20) & 0xffff;
    uVar10 = uVar5;
    do {
      uVar6 = uVar10 >> 1;
      puVar1 = (undefined8 *)(*param_1 + (long)(int)(uVar6 + uVar19) * 0x10);
      uVar20 = *puVar1;
      uVar11 = (uint)uVar20 & 0xffff;
      uVar12 = uVar3;
      if (((uVar11 == uVar3) &&
          (uVar11 = (uint)((ulong)uVar20 >> 0x10) & 0xffff, uVar12 = uVar16, uVar11 == uVar16)) &&
         (uVar11 = (uint)((ulong)uVar20 >> 0x20) & 0xffff, uVar12 = uVar17, uVar11 == uVar17)) {
        uVar8 = (ushort)((ulong)uVar20 >> 0x30);
        uVar11 = (uint)uVar8;
        uVar12 = (uint)(ushort)(uVar15 >> 0x30);
        if (uVar8 != uVar12) goto LAB_010dd23c;
        uVar20 = puVar1[1];
        uVar11 = (uint)uVar20 & 0xffff;
        uVar12 = uVar4;
        if (((uVar11 != uVar4) ||
            (uVar11 = (uint)((ulong)uVar20 >> 0x10) & 0xffff, uVar12 = uVar14, uVar11 != uVar14)) ||
           (uVar11 = (uint)((ulong)uVar20 >> 0x20) & 0xffff, uVar12 = uVar13, uVar11 != uVar13))
        goto LAB_010dd23c;
        uVar8 = (ushort)((ulong)uVar20 >> 0x30);
        uVar11 = (uint)uVar8;
        uVar12 = (uint)uVar7;
        if (uVar8 != uVar12) goto LAB_010dd23c;
        bVar9 = false;
      }
      else {
LAB_010dd23c:
        bVar9 = uVar11 < uVar12;
      }
      uVar11 = uVar10 + ~uVar6;
      uVar10 = uVar6;
      if (bVar9) {
        uVar19 = uVar6 + uVar19 + 1;
        uVar10 = uVar11;
      }
    } while (0 < (int)uVar10);
    if (uVar19 != uVar5) {
LAB_010dd278:
      puVar2 = (ulong *)(*param_1 + (long)(int)uVar19 * 0x10);
      uVar18 = *puVar2;
      if (((uVar3 == ((uint)uVar18 & 0xffff)) && (uVar18 >> 0x10 == uVar15 >> 0x10)) &&
         ((uVar15 = puVar2[1], ((uint)uVar15 & 0xffff) == uVar4 &&
          (((((uint)(uVar15 >> 0x10) & 0xffff) == uVar14 &&
            (((uint)(uVar15 >> 0x20) & 0xffff) == uVar13)) && ((ushort)(uVar15 >> 0x30) == uVar7))))
         )) {
        uVar20 = 0;
        goto joined_r0x010dd310;
      }
    }
  }
  if ((int)uVar5 < *(int *)((long)param_1 + 0xc)) {
    FUN_010e002c(param_1,uVar19,0,param_2,1);
  }
  else {
    FUN_010e0310(param_1,uVar19,0,param_2,1);
  }
  uVar20 = 1;
joined_r0x010dd310:
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar19;
  }
  return uVar20;
}

