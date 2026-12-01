// rea decompile_all
// name: FUN_0096ee48
// address: 0x96ee48
// body: available
// range: 0x96ee48-0x96ef2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096ee48(long param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (*(int *)(param_1 + 0xa0) == 4) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x88);
  uVar2 = (ulong)uVar1;
  *(undefined4 *)(param_1 + 0xa0) = 4;
  if (uVar1 != 0) {
    lVar4 = *(long *)(param_1 + 0x80);
    if (uVar1 == 1) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar2 & 0xfffffffe;
      puVar5 = (undefined4 *)(lVar4 + 0x178);
      uVar7 = uVar6;
      do {
        puVar5[-0x32] = 4;
        uVar7 = uVar7 - 2;
        *puVar5 = 4;
        puVar5 = puVar5 + 100;
      } while (uVar7 != 0);
      if (uVar6 == uVar2) goto LAB_0096eec4;
    }
    lVar3 = uVar2 - uVar6;
    puVar5 = (undefined4 *)(lVar4 + uVar6 * 200 + 0xb0);
    do {
      lVar3 = lVar3 + -1;
      *puVar5 = 4;
      puVar5 = puVar5 + 0x32;
    } while (lVar3 != 0);
  }
LAB_0096eec4:
  uVar1 = *(uint *)(param_1 + 0x98);
  uVar2 = (ulong)uVar1;
  if (uVar1 != 0) {
    lVar4 = *(long *)(param_1 + 0x90);
    if (uVar1 == 1) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar2 & 0xfffffffe;
      puVar5 = (undefined4 *)(lVar4 + 0x58);
      uVar7 = uVar6;
      do {
        uVar7 = uVar7 - 2;
        puVar5[-0x12] = 4;
        *puVar5 = 4;
        puVar5 = puVar5 + 0x24;
      } while (uVar7 != 0);
      if (uVar6 == uVar2) {
        return;
      }
    }
    lVar3 = uVar2 - uVar6;
    puVar5 = (undefined4 *)(lVar4 + uVar6 * 0x48 + 0x10);
    do {
      lVar3 = lVar3 + -1;
      *puVar5 = 4;
      puVar5 = puVar5 + 0x12;
    } while (lVar3 != 0);
  }
  return;
}

