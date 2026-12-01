// rea decompile_all
// name: FUN_010d4884
// address: 0x10d4884
// body: available
// range: 0x10d4884-0x10d4a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010d4884(long *param_1,undefined8 *param_2,undefined4 *param_3)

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
  uint uVar11;
  byte *pbVar12;
  ulong uVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *local_40;
  undefined4 local_38;
  
  uVar6 = FUN_010cf848();
  uVar10 = *(uint *)(param_1 + 1);
  uVar14 = (ulong)uVar6;
  if (uVar6 == uVar10) {
    pbVar16 = (byte *)*param_2;
    uVar11 = *(uint *)(pbVar16 + -4);
  }
  else {
    pbVar16 = (byte *)*param_2;
    pbVar12 = *(byte **)(*param_1 + (-(ulong)(uVar6 >> 0x1f) & 0xfffffff000000000 | uVar14 << 4));
    uVar11 = *(uint *)(pbVar16 + -4);
    uVar3 = *(uint *)(pbVar12 + -4);
    pbVar15 = (byte *)&DAT_002bc31a;
    if (pbVar12 != (byte *)0x0) {
      pbVar15 = pbVar12;
    }
    pbVar12 = (byte *)&DAT_002bc31a;
    if (pbVar16 != (byte *)0x0) {
      pbVar12 = pbVar16;
    }
    uVar7 = uVar11;
    if ((int)uVar3 <= (int)uVar11) {
      uVar7 = uVar3;
    }
    uVar13 = (ulong)uVar7;
    if (uVar7 != 0) {
      do {
        uVar13 = uVar13 - 1;
        bVar4 = *pbVar15;
        bVar5 = *pbVar12;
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
      } while ((*pcVar2 == '\0') && (pbVar15 = pbVar15 + 1, pbVar12 = pbVar12 + 1, uVar13 != 0));
      if (*pcVar2 != '\0') goto LAB_010d497c;
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar11 <= (int)uVar3) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar3 != uVar11) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      *(undefined4 *)(*param_1 + (long)(int)uVar6 * 0x10 + 8) = *param_3;
      return param_1;
    }
  }
LAB_010d497c:
  if (uVar11 != 0) {
    FUN_013a0a00(1,pbVar16 + -8);
    uVar10 = *(uint *)(param_1 + 1);
  }
  local_38 = *param_3;
  local_40 = pbVar16;
  if ((int)uVar10 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 010d49a8 to 010d49d3 has its CatchHandler @ 010d4a2c */
    FUN_010d4a64(param_1,uVar14,0,&local_40);
  }
  else {
    FUN_010d4cf4(param_1,uVar14,0,&local_40);
  }
  if (*(int *)(local_40 + -4) != 0) {
    pbVar15 = local_40 + -8;
    iVar8 = FUN_013a0a00(0xffffffff,pbVar15);
    if (iVar8 == 1) {
      operator_delete__(pbVar15);
    }
  }
  return param_1;
}

