// rea decompile_all
// name: FUN_00ccab1c
// address: 0xccab1c
// body: available
// range: 0xccab1c-0xccac53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ccab1c(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  undefined4 *local_20;
  undefined4 local_18;
  
  pbVar15 = (byte *)*param_2;
  *param_2 = 0;
  uVar7 = *(uint *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = 0;
  uVar3 = *(uint *)(param_1 + 1);
  if (uVar3 != 0) {
    uVar13 = 0;
    do {
      pbVar8 = (byte *)**(undefined8 **)(*param_1 + uVar13 * 8);
      uVar4 = *(uint *)(pbVar8 + -4);
      pbVar9 = (byte *)&DAT_002bc31a;
      if (pbVar8 != (byte *)0x0) {
        pbVar9 = pbVar8;
      }
      uVar11 = uVar7;
      if ((int)uVar4 <= (int)uVar7) {
        uVar11 = uVar4;
      }
      uVar10 = (ulong)uVar11;
      if (uVar11 == 0) {
LAB_00ccab6c:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar7 <= (int)uVar4) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar4 != uVar7) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 == '\0') {
          uVar7 = 1;
          if ((-1 < (int)uVar13) && ((int)uVar13 < (int)uVar3)) {
            puVar14 = *(undefined4 **)(*(long *)(*param_1 + (uVar13 & 0xffffffff) * 8) + 8);
            local_20 = &DAT_002bc31a;
            if (puVar14 != (undefined4 *)0x0) {
              local_20 = puVar14;
            }
            local_18 = puVar14[-1];
            uVar7 = FUN_00cc4f3c(param_3,&local_20);
          }
          goto LAB_00ccac08;
        }
      }
      else {
        pbVar8 = pbVar15;
        do {
          uVar10 = uVar10 - 1;
          bVar5 = *pbVar9;
          bVar6 = *pbVar8;
          uVar11 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar11 = (uint)bVar5;
          }
          uVar12 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar12 = (uint)bVar6;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar12 <= uVar11) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar11 != uVar12) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar9 = pbVar9 + 1, pbVar8 = pbVar8 + 1, uVar10 != 0));
        if (*pcVar2 == '\0') goto LAB_00ccab6c;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != uVar3);
  }
  uVar7 = 1;
LAB_00ccac08:
  return uVar7 & 1;
}

