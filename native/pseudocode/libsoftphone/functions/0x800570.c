// rea decompile_all
// name: FUN_00800570
// address: 0x800570
// body: available
// range: 0x800570-0x8006db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00800570(long param_1,undefined8 *param_2,undefined8 param_3)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  ulong uVar12;
  byte *pbVar13;
  long *plVar14;
  byte *local_40;
  uint local_38;
  
  plVar14 = (long *)(param_1 + 0x10);
  pbVar11 = (byte *)&DAT_002bc31a;
  if ((byte *)*param_2 != (byte *)0x0) {
    pbVar11 = (byte *)*param_2;
  }
  if (*(uint *)(param_1 + 0x18) != 0) {
    uVar12 = 0;
    uVar5 = *(uint *)(param_2 + 1);
    do {
      pbVar13 = (byte *)**(undefined8 **)(*plVar14 + uVar12 * 8);
      local_38 = *(uint *)(pbVar13 + -4);
      local_40 = (byte *)&DAT_002bc31a;
      if (pbVar13 != (byte *)0x0) {
        local_40 = pbVar13;
      }
      uVar9 = local_38;
      if ((int)uVar5 <= (int)local_38) {
        uVar9 = uVar5;
      }
      uVar6 = (ulong)uVar9;
      if (uVar9 == 0) {
LAB_008005d0:
        pcVar1 = &DAT_002cdcd4;
        if ((int)local_38 <= (int)uVar5) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar5 != local_38) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 == '\0') {
          uVar5 = FUN_0122bc3c(plVar14,&local_40,0xffffffff);
          if (((int)uVar5 < 0) || (lVar7 = *(long *)(*plVar14 + (ulong)uVar5 * 8), lVar7 == 0)) {
            lVar7 = FUN_0122c33c();
          }
          pbVar11 = *(byte **)(lVar7 + 8);
          local_40 = (byte *)&DAT_002bc31a;
          if (pbVar11 != (byte *)0x0) {
            local_40 = pbVar11;
          }
          local_38 = *(uint *)(pbVar11 + -4);
          FUN_0121cc9c(param_3,&local_40);
          return 1;
        }
      }
      else {
        pbVar13 = pbVar11;
        pbVar8 = local_40;
        do {
          uVar6 = uVar6 - 1;
          bVar3 = *pbVar13;
          bVar4 = *pbVar8;
          uVar9 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar9 = (uint)bVar3;
          }
          uVar10 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar10 = (uint)bVar4;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar10 <= uVar9) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar9 != uVar10) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar13 = pbVar13 + 1, pbVar8 = pbVar8 + 1, uVar6 != 0));
        if (*pcVar2 == '\0') goto LAB_008005d0;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != *(uint *)(param_1 + 0x18));
  }
  return 0;
}

