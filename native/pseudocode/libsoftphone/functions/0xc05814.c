// rea decompile_all
// name: FUN_00c05814
// address: 0xc05814
// body: available
// range: 0xc05814-0xc0596b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c05814(long *param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *puVar14;
  
  iVar8 = *(int *)(param_2 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  if (iVar8 != 0) {
    puVar14 = *(undefined8 **)(param_2 + 0x20);
    puVar1 = puVar14 + (long)iVar8 * 4;
    do {
      uVar4 = *(uint *)(param_3 + 1);
      uVar5 = *(uint *)(puVar14 + 1);
      pbVar9 = (byte *)&DAT_002bc31a;
      if ((byte *)*puVar14 != (byte *)0x0) {
        pbVar9 = (byte *)*puVar14;
      }
      uVar12 = uVar4;
      if ((int)uVar5 <= (int)uVar4) {
        uVar12 = uVar5;
      }
      uVar11 = (ulong)uVar12;
      if (uVar12 == 0) {
LAB_00c0586c:
        pcVar2 = &DAT_002cdcd4;
        if ((int)uVar4 <= (int)uVar5) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar5 != uVar4) {
          pcVar3 = pcVar2;
        }
        if (*pcVar3 == '\0') {
          iVar8 = (int)param_1[1];
          if (iVar8 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00c05918 to 00c05943 has its CatchHandler @ 00c0596c */
            FUN_008b2610(param_1,(long)iVar8,0,puVar14 + 2,1);
          }
          else {
            FUN_0121c350(*param_1 + (long)iVar8 * 0x10,puVar14 + 2,0,0x7fffffff);
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          }
        }
      }
      else {
        pbVar10 = (byte *)*param_3;
        do {
          uVar11 = uVar11 - 1;
          bVar6 = *pbVar9;
          bVar7 = *pbVar10;
          uVar12 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar12 = (uint)bVar6;
          }
          uVar13 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar13 = (uint)bVar7;
          }
          pcVar2 = &DAT_002cdcd4;
          if (uVar13 <= uVar12) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar12 != uVar13) {
            pcVar3 = pcVar2;
          }
        } while ((*pcVar3 == '\0') && (pbVar9 = pbVar9 + 1, pbVar10 = pbVar10 + 1, uVar11 != 0));
        if (*pcVar3 == '\0') goto LAB_00c0586c;
      }
      puVar14 = puVar14 + 4;
    } while (puVar14 != puVar1);
  }
  return;
}

