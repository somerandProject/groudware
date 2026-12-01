// rea decompile_all
// name: FUN_00fccae0
// address: 0xfccae0
// body: available
// range: 0xfccae0-0xfccbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fccae0(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  uint *puVar8;
  
  uVar1 = *(uint *)(*(long *)(param_1 + 0x20) + 0x80);
  if (0 < (int)uVar1) {
    uVar6 = 0;
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x78);
    uVar2 = *(uint *)(param_1 + 0x28) - 1;
    do {
      if (*(uint *)(param_1 + 0x28) <= *(uint *)(lVar7 + uVar6 * 0x30 + 0x18)) {
        puVar8 = *(uint **)(lVar7 + uVar6 * 0x30 + 0x10);
        if ((puVar8 == (uint *)0x0) || (uVar3 = uVar2, *puVar8 <= uVar2)) {
          return 1;
        }
        while (uVar5 = puVar8[2], uVar5 != 0) {
          uVar4 = 0;
          if (uVar5 != 0) {
            uVar4 = uVar3 / uVar5;
          }
          puVar8 = *(uint **)(puVar8 + (ulong)uVar4 * 2 + 4);
          uVar3 = uVar3 - uVar4 * uVar5;
          if (puVar8 == (uint *)0x0) {
            return 1;
          }
        }
        if (*puVar8 < 0xf81) {
          if ((*(byte *)((long)puVar8 + (ulong)(uVar3 >> 3) + 0x10) >> (ulong)(uVar3 & 7) & 1) == 0)
          {
            return 1;
          }
        }
        else {
          uVar4 = uVar3 % 0x7c;
          uVar5 = puVar8[(ulong)uVar4 + 4];
          if (uVar5 == 0) {
            return 1;
          }
          while (uVar5 != uVar3 + 1) {
            uVar4 = (uVar4 + 1) % 0x7c;
            uVar5 = puVar8[(ulong)uVar4 + 4];
            if (uVar5 == 0) {
              return 1;
            }
          }
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar1);
  }
  return 0;
}

