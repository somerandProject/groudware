// rea decompile_all
// name: FUN_010d7868
// address: 0x10d7868
// body: available
// range: 0x10d7868-0x10d79a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_010d7868(undefined8 *param_1,undefined8 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_60;
  int local_58;
  
  if (1 < (int)*(uint *)(param_1 + 1)) {
    iVar4 = (*(uint *)(param_1 + 1) >> 1) - 1;
    do {
      FUN_010d79a4(param_1,iVar4,param_2);
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
    iVar4 = *(int *)(param_1 + 1);
    puVar7 = (undefined8 *)*param_1;
    uVar2 = iVar4 - 1;
    uVar5 = (ulong)uVar2;
    uVar3 = *puVar7;
    puVar8 = puVar7 + (long)(int)uVar2 * 6;
    *puVar7 = *puVar8;
    *puVar8 = uVar3;
    FUN_01236de8(puVar7 + 1,puVar8 + 1);
    uVar1 = *(undefined2 *)(puVar7 + 3);
    *(undefined2 *)(puVar7 + 3) = *(undefined2 *)(puVar8 + 3);
    *(undefined2 *)(puVar8 + 3) = uVar1;
    FUN_0121c688(puVar7 + 4,puVar8 + 4);
    if (2 < iVar4) {
      uVar6 = uVar5 + 1;
      do {
        local_60 = *param_1;
        local_58 = (int)uVar5;
        FUN_010d79a4(&local_60,0,param_2);
        puVar7 = (undefined8 *)*param_1;
        puVar8 = puVar7 + (ulong)((int)uVar6 - 2) * 6;
        uVar3 = *puVar7;
        *puVar7 = *puVar8;
        *puVar8 = uVar3;
        FUN_01236de8(puVar7 + 1,puVar8 + 1);
        uVar1 = *(undefined2 *)(puVar7 + 3);
        *(undefined2 *)(puVar7 + 3) = *(undefined2 *)(puVar8 + 3);
        *(undefined2 *)(puVar8 + 3) = uVar1;
        FUN_0121c688(puVar7 + 4,puVar8 + 4);
        uVar6 = uVar6 - 1;
        uVar5 = (ulong)((int)uVar5 - 1);
      } while (2 < uVar6);
    }
  }
  return param_1;
}

