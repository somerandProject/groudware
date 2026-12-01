// rea decompile_all
// name: FUN_00a62a40
// address: 0xa62a40
// body: available
// range: 0xa62a40-0xa62bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a62a40(long *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 *puVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  ulong uVar16;
  
  pbVar15 = (byte *)*param_2;
  *param_2 = 0;
  uVar3 = *(uint *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = 0;
  uVar4 = *(uint *)(param_1 + 1);
  if (uVar4 == 0) {
    uVar16 = 0;
LAB_00a62b2c:
    if (((uint)uVar16 != uVar4) &&
       (puVar11 = *(undefined8 **)(*param_1 + (long)(int)(uint)uVar16 * 8),
       puVar11 != (undefined8 *)0x0)) {
      return puVar11;
    }
  }
  else {
    uVar16 = 0;
    do {
      pbVar9 = (byte *)**(undefined8 **)(*param_1 + uVar16 * 8);
      uVar5 = *(uint *)(pbVar9 + -4);
      pbVar10 = (byte *)&DAT_002bc31a;
      if (pbVar9 != (byte *)0x0) {
        pbVar10 = pbVar9;
      }
      uVar13 = uVar3;
      if ((int)uVar5 <= (int)uVar3) {
        uVar13 = uVar5;
      }
      uVar12 = (ulong)uVar13;
      if (uVar13 == 0) {
LAB_00a62a90:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar3 <= (int)uVar5) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar5 != uVar3) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 == '\0') goto LAB_00a62b2c;
      }
      else {
        pbVar9 = pbVar15;
        do {
          uVar12 = uVar12 - 1;
          bVar6 = *pbVar10;
          bVar7 = *pbVar9;
          uVar13 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar13 = (uint)bVar6;
          }
          uVar14 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar14 = (uint)bVar7;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar14 <= uVar13) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar13 != uVar14) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar10 = pbVar10 + 1, pbVar9 = pbVar9 + 1, uVar12 != 0));
        if (*pcVar2 == '\0') goto LAB_00a62a90;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 != uVar4);
  }
  if (((DAT_0145af08 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_0145af08), iVar8 != 0)) {
    DAT_0145aef8 = &DAT_003217e4;
    DAT_0145af00 = &DAT_003217e4;
    __cxa_atexit(FUN_008f70c8,&DAT_0145aef8,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_0145af08);
  }
  return &DAT_0145aef8;
}

