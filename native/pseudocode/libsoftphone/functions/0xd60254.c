// rea decompile_all
// name: FUN_00d60254
// address: 0xd60254
// body: available
// range: 0xd60254-0xd603cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d60254(long *param_1,undefined8 *param_2,undefined4 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  
  iVar7 = FUN_00d5bbdc();
  if (iVar7 != (int)param_1[1]) {
    puVar9 = (undefined8 *)(*param_1 + (long)iVar7 * 0x18);
    uVar3 = *(uint *)(param_2 + 1);
    pbVar11 = (byte *)&DAT_002bc31a;
    if ((byte *)*param_2 != (byte *)0x0) {
      pbVar11 = (byte *)*param_2;
    }
    pbVar10 = (byte *)*puVar9;
    uVar4 = *(uint *)(puVar9 + 1);
    pbVar12 = (byte *)&DAT_002bc31a;
    if (pbVar10 != (byte *)0x0) {
      pbVar12 = pbVar10;
    }
    uVar14 = uVar3;
    if ((int)uVar4 <= (int)uVar3) {
      uVar14 = uVar4;
    }
    uVar13 = (ulong)uVar14;
    if (uVar14 != 0) {
      do {
        uVar13 = uVar13 - 1;
        bVar5 = *pbVar12;
        bVar6 = *pbVar11;
        uVar14 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar14 = (uint)bVar5;
        }
        uVar8 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar8 = (uint)bVar6;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar8 <= uVar14) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar14 != uVar8) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar11 = pbVar11 + 1, pbVar12 = pbVar12 + 1, uVar13 != 0));
      if (*pcVar2 != '\0') goto LAB_00d60344;
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)uVar3 <= (int)uVar4) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar4 != uVar3) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      *(undefined4 *)(*param_1 + (long)iVar7 * 0x18 + 0x10) = *param_3;
      return param_1;
    }
  }
LAB_00d60344:
  FUN_0121c350(auStack_48,param_2,0,0x7fffffff);
  local_38 = *param_3;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00d6036c to 00d60397 has its CatchHandler @ 00d603d0 */
    FUN_00d603e4(param_1,iVar7,0,auStack_48);
  }
  else {
    FUN_00d60594(param_1,iVar7,0,auStack_48);
  }
  FUN_0121c4d4(auStack_48);
  return param_1;
}

