// rea decompile_all
// name: FUN_00cdd9bc
// address: 0xcdd9bc
// body: available
// range: 0xcdd9bc-0xcddb53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00cdd9bc(long *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  byte *pbVar13;
  ulong uVar14;
  ulong uVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *local_40;
  undefined4 local_38;
  
  uVar6 = FUN_00ce236c();
  uVar10 = *(uint *)(param_1 + 1);
  uVar15 = (ulong)uVar6;
  if (uVar6 == uVar10) {
    pbVar16 = (byte *)*param_2;
    uVar12 = *(uint *)(pbVar16 + -4);
  }
  else {
    lVar11 = *param_1;
    pbVar16 = (byte *)*param_2;
    pbVar13 = *(byte **)(lVar11 + (-(ulong)(uVar6 >> 0x1f) & 0xfffffff000000000 | uVar15 << 4));
    uVar12 = *(uint *)(pbVar16 + -4);
    uVar3 = *(uint *)(pbVar13 + -4);
    pbVar17 = (byte *)&DAT_002bc31a;
    if (pbVar13 != (byte *)0x0) {
      pbVar17 = pbVar13;
    }
    pbVar13 = (byte *)&DAT_002bc31a;
    if (pbVar16 != (byte *)0x0) {
      pbVar13 = pbVar16;
    }
    uVar7 = uVar12;
    if ((int)uVar3 <= (int)uVar12) {
      uVar7 = uVar3;
    }
    uVar14 = (ulong)uVar7;
    if (uVar7 != 0) {
      do {
        uVar14 = uVar14 - 1;
        bVar4 = *pbVar17;
        bVar5 = *pbVar13;
        uVar7 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar7 = (uint)bVar4;
        }
        uVar9 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar9 = (uint)bVar5;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar9 <= uVar7) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar7 != uVar9) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar17 = pbVar17 + 1, pbVar13 = pbVar13 + 1, uVar14 != 0));
      if (*pcVar2 != '\0') goto LAB_00cddab0;
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar12 <= (int)uVar3) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar3 != uVar12) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') goto LAB_00cddb34;
  }
LAB_00cddab0:
  if (uVar12 != 0) {
    FUN_013a0a00(1,pbVar16 + -8);
    uVar10 = *(uint *)(param_1 + 1);
  }
  local_38 = 0;
  local_40 = pbVar16;
  if ((int)uVar10 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00cddad8 to 00cddb03 has its CatchHandler @ 00cddb54 */
    FUN_00ce2480(param_1,uVar15,0,&local_40);
  }
  else {
    FUN_00ce2708(param_1,uVar15,0,&local_40);
  }
  if (*(int *)(local_40 + -4) != 0) {
    pbVar17 = local_40 + -8;
    iVar8 = FUN_013a0a00(0xffffffff,pbVar17);
    if (iVar8 == 1) {
      operator_delete__(pbVar17);
    }
  }
  lVar11 = *param_1;
LAB_00cddb34:
  return lVar11 + (long)(int)uVar6 * 0x10 + 8;
}

