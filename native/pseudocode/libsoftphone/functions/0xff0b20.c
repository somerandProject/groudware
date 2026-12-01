// rea decompile_all
// name: FUN_00ff0b20
// address: 0xff0b20
// body: available
// range: 0xff0b20-0xff0c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ff0b20(uint *param_1,byte *param_2,uint *param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  long *plVar4;
  uint *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  ulong uVar10;
  
  if (*(long *)(param_1 + 4) == 0) {
    uVar6 = 0;
    puVar5 = param_1 + 1;
  }
  else {
    bVar2 = *param_2;
    if (bVar2 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      pbVar7 = param_2;
      do {
        uVar10 = (ulong)bVar2;
        pbVar7 = pbVar7 + 1;
        bVar2 = *pbVar7;
        uVar6 = uVar6 ^ uVar6 << 3 ^ (uint)(byte)(&DAT_002fed8a)[uVar10];
      } while (bVar2 != 0);
    }
    uVar1 = *param_1;
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = uVar6 / uVar1;
    }
    uVar6 = uVar6 - uVar3 * uVar1;
    puVar5 = (uint *)(*(long *)(param_1 + 4) + (ulong)uVar6 * 0x10);
    param_1 = puVar5;
  }
  uVar1 = *puVar5;
  plVar4 = *(long **)(param_1 + 2);
  *param_3 = uVar6;
  do {
    if (uVar1 == 0) {
      return 0;
    }
    pbVar7 = (byte *)plVar4[3];
    iVar9 = -(uint)(param_2 != (byte *)0x0);
    if (pbVar7 == (byte *)0x0) {
LAB_00ff0bbc:
      if (iVar9 == 0) {
        return (long)plVar4;
      }
    }
    else if (param_2 != (byte *)0x0) {
      uVar10 = (ulong)*pbVar7;
      pbVar8 = param_2;
      if (*pbVar7 != 0) {
        do {
          pbVar7 = pbVar7 + 1;
          if ((&DAT_002fed8a)[uVar10] != (&DAT_002fed8a)[*pbVar8]) break;
          uVar10 = (ulong)*pbVar7;
          pbVar8 = pbVar8 + 1;
        } while (*pbVar7 != 0);
      }
      iVar9 = (uint)(byte)(&DAT_002fed8a)[uVar10] - (uint)(byte)(&DAT_002fed8a)[*pbVar8];
      goto LAB_00ff0bbc;
    }
    uVar1 = uVar1 - 1;
    plVar4 = (long *)*plVar4;
  } while( true );
}

