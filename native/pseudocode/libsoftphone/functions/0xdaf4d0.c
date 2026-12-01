// rea decompile_all
// name: FUN_00daf4d0
// address: 0xdaf4d0
// body: available
// range: 0xdaf4d0-0xdaf5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00daf4d0(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  void *local_38;
  
  if (*(int *)((long)param_2 + 0x14) == *(int *)(param_2 + 2)) {
    uVar1 = *(undefined4 *)(param_2 + 1);
    uVar9 = *(undefined8 *)(param_1 + 0xe0);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 0xe8);
    *(undefined4 *)(param_1 + 0xe8) = uVar1;
    uVar1 = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)((long)param_2 + 0xc) = *(undefined4 *)(param_1 + 0xec);
    *(undefined4 *)(param_1 + 0xec) = uVar1;
    uVar1 = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0xf0);
    uVar7 = *param_2;
    *(undefined4 *)(param_1 + 0xf0) = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0xf4);
    *param_2 = uVar9;
    uVar2 = *(undefined4 *)((long)param_2 + 0x14);
    *(undefined8 *)(param_1 + 0xe0) = uVar7;
    *(undefined4 *)((long)param_2 + 0x14) = uVar1;
    *(undefined4 *)(param_1 + 0xf4) = uVar2;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0xf0);
    if (*(uint *)(param_1 + 0xf4) != uVar6) {
      do {
        uVar3 = *(uint *)(param_1 + 0xe8);
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = uVar6 / uVar3;
        }
        uVar3 = uVar6 - uVar4 * uVar3;
        uVar8 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
        *(uint *)(param_1 + 0xf0) = uVar6 + 1;
        local_38 = *(void **)(*(long *)(param_1 + 0xe0) + uVar8);
        *(undefined8 *)(*(long *)(param_1 + 0xe0) + uVar8) = 0;
                    /* try { // try from 00daf5b8 to 00daf5c3 has its CatchHandler @ 00daf5e0 */
        FUN_00d85dfc(param_2,&local_38);
        pvVar5 = local_38;
        if (local_38 != (void *)0x0) {
          FUN_00d5533c(local_38);
          operator_delete(pvVar5);
        }
        uVar6 = *(uint *)(param_1 + 0xf0);
      } while (*(uint *)(param_1 + 0xf4) != uVar6);
    }
  }
  return param_2;
}

