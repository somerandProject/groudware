// rea decompile_all
// name: FUN_00eac004
// address: 0xeac004
// body: available
// range: 0xeac004-0xeac0db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00eac004(long param_1,long *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  
  uVar2 = *(uint *)(param_1 + 0x18);
  if (uVar2 != 0) {
    uVar5 = (ulong)(int)uVar2;
    do {
      uVar5 = uVar5 - 1;
      plVar6 = *(long **)(*(long *)(param_1 + 0x10) + uVar5 * 8);
      plVar8 = (long *)*plVar6;
      if ((*(int *)((long)plVar8 + -4) == 0xc) &&
         (*plVar8 == 0x673a726574736f72 && (int)plVar8[1] == 0x70756f72)) {
        puVar9 = (undefined4 *)plVar6[1];
        lVar7 = (long)(int)puVar9[-1];
        puVar1 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          puVar1 = puVar9;
        }
        if (puVar9[-1] == (int)param_2[1]) {
          do {
            if (lVar7 == 0) {
              return uVar5 & 0xffffffff;
            }
            bVar3 = *(byte *)((long)puVar1 + lVar7 + -1);
            bVar4 = *(byte *)(*param_2 + -1 + lVar7);
            lVar7 = lVar7 + -1;
            uVar10 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar10 = (uint)bVar3;
            }
            uVar11 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar11 = (uint)bVar4;
            }
          } while (uVar10 == uVar11);
        }
      }
    } while ((int)uVar5 != 0);
  }
  return (ulong)uVar2;
}

