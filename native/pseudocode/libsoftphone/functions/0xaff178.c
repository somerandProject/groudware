// rea decompile_all
// name: FUN_00aff178
// address: 0xaff178
// body: available
// range: 0xaff178-0xaff28f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00aff178(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  puVar5 = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)*param_2;
  uVar3 = *(uint *)(param_2 + 1);
  if ((int)*(uint *)(param_1 + 1) <= (int)*(uint *)(param_2 + 1)) {
    uVar3 = *(uint *)(param_1 + 1);
  }
  uVar8 = (ulong)uVar3;
  if (puVar5 < puVar9) {
    if (uVar3 != 0) {
      puVar5 = puVar5 + 1;
      do {
        uVar1 = *puVar9;
        uVar2 = puVar9[1];
        *puVar9 = 0;
        puVar9[1] = 0;
        plVar7 = (long *)*puVar5;
        puVar5[-1] = uVar1;
        *puVar5 = uVar2;
        if ((plVar7 != (long *)0x0) &&
           (iVar4 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc), iVar4 == 1)) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
        uVar8 = uVar8 - 1;
        puVar5 = puVar5 + 2;
        puVar9 = puVar9 + 2;
      } while (uVar8 != 0);
    }
  }
  else if ((puVar5 != puVar9) && (uVar3 != 0)) {
    uVar6 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
    puVar5 = (undefined8 *)((long)puVar5 + (uVar6 - 8));
    puVar9 = (undefined8 *)(uVar6 + (long)puVar9);
    do {
      puVar10 = puVar9 + -2;
      uVar1 = *puVar10;
      uVar2 = puVar9[-1];
      *puVar10 = 0;
      puVar9[-1] = 0;
      plVar7 = (long *)*puVar5;
      puVar5[-1] = uVar1;
      *puVar5 = uVar2;
      if ((plVar7 != (long *)0x0) &&
         (iVar4 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc), iVar4 == 1)) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
      uVar3 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar3;
      puVar5 = puVar5 + -2;
      puVar9 = puVar10;
    } while (uVar3 != 0);
  }
  return param_1;
}

