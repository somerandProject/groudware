// rea decompile_all
// name: FUN_0088e708
// address: 0x88e708
// body: available
// range: 0x88e708-0x88e85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0088e708(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long local_30;
  uint local_28;
  
  FUN_0088e860(&local_30);
  if (0 < (int)local_28) {
    uVar14 = 0;
    uVar3 = *(uint *)(param_2 + 1);
    do {
      lVar8 = local_30 + uVar14 * 0x18;
      pbVar9 = *(byte **)(lVar8 + 8);
      uVar4 = *(uint *)(lVar8 + 0x10);
      pbVar10 = (byte *)&DAT_002bc31a;
      if (pbVar9 != (byte *)0x0) {
        pbVar10 = pbVar9;
      }
      uVar12 = uVar3;
      if ((int)uVar4 <= (int)uVar3) {
        uVar12 = uVar4;
      }
      uVar11 = (ulong)uVar12;
      if (uVar12 == 0) {
LAB_0088e76c:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar3 <= (int)uVar4) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar4 != uVar3) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 == '\0') {
          puVar15 = (undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8);
          uVar5 = *(undefined4 *)(local_30 + (uVar14 & 0xffffffff) * 0x18);
          *param_1 = 0;
          param_1[1] = 0;
          *(undefined8 *)((long)param_1 + 0xf) = 0;
          *puVar15 = &PTR_LAB_013c6dd0;
          *(undefined1 *)((long)param_1 + 0x17) = 0;
          *(undefined4 *)(puVar15 + 1) = uVar5;
          return;
        }
      }
      else {
        pbVar9 = (byte *)*param_2;
        do {
          uVar11 = uVar11 - 1;
          bVar6 = *pbVar10;
          bVar7 = *pbVar9;
          uVar12 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar12 = (uint)bVar6;
          }
          uVar13 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar13 = (uint)bVar7;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar13 <= uVar12) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar12 != uVar13) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar10 = pbVar10 + 1, pbVar9 = pbVar9 + 1, uVar11 != 0));
        if (*pcVar2 == '\0') goto LAB_0088e76c;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != local_28);
  }
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  *(undefined1 *)((long)param_1 + 0x17) = 1;
  return;
}

