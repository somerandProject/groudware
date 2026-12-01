// rea decompile_all
// name: FUN_010d8bc8
// address: 0x10d8bc8
// body: available
// range: 0x10d8bc8-0x10d8dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_010d8bc8(undefined8 *param_1,undefined8 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_60;
  int local_58;
  
  if (1 < (int)*(uint *)(param_1 + 1)) {
    iVar6 = (*(uint *)(param_1 + 1) >> 1) - 1;
    do {
      FUN_010d8dac(param_1,iVar6,param_2);
      iVar6 = iVar6 + -1;
    } while (iVar6 != -1);
    iVar6 = *(int *)(param_1 + 1);
    puVar9 = (undefined8 *)*param_1;
    uVar4 = iVar6 - 1;
    uVar7 = (ulong)uVar4;
    uVar5 = *puVar9;
    puVar10 = puVar9 + (long)(int)uVar4 * 0xe;
    *puVar9 = *puVar10;
    *puVar10 = uVar5;
    FUN_01236de8(puVar9 + 1,puVar10 + 1);
    uVar1 = *(undefined2 *)(puVar9 + 3);
    uVar2 = *(undefined2 *)((long)puVar9 + 0x1a);
    uVar3 = *(undefined2 *)((long)puVar10 + 0x1a);
    *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(puVar10 + 3);
    *(undefined2 *)(puVar10 + 3) = uVar1;
    *(undefined2 *)((long)puVar9 + 0x1a) = uVar3;
    *(undefined2 *)((long)puVar10 + 0x1a) = uVar2;
    FUN_0121c688(puVar9 + 4,puVar10 + 4);
    FUN_0121c688(puVar9 + 6,puVar10 + 6);
    uVar5 = puVar9[8];
    uVar11 = puVar9[9];
    uVar12 = puVar10[9];
    puVar9[8] = puVar10[8];
    puVar10[8] = uVar5;
    puVar9[9] = uVar12;
    puVar10[9] = uVar11;
    FUN_0121c688(puVar9 + 10,puVar10 + 10);
    FUN_0121c688(puVar9 + 0xc,puVar10 + 0xc);
    if (2 < iVar6) {
      uVar8 = uVar7 + 1;
      do {
        local_60 = *param_1;
        local_58 = (int)uVar7;
        FUN_010d8dac(&local_60,0,param_2);
        puVar9 = (undefined8 *)*param_1;
        puVar10 = puVar9 + (ulong)((int)uVar8 - 2) * 0xe;
        uVar5 = *puVar9;
        *puVar9 = *puVar10;
        *puVar10 = uVar5;
        FUN_01236de8(puVar9 + 1,puVar10 + 1);
        uVar1 = *(undefined2 *)(puVar9 + 3);
        uVar2 = *(undefined2 *)((long)puVar9 + 0x1a);
        uVar3 = *(undefined2 *)((long)puVar10 + 0x1a);
        *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(puVar10 + 3);
        *(undefined2 *)(puVar10 + 3) = uVar1;
        *(undefined2 *)((long)puVar9 + 0x1a) = uVar3;
        *(undefined2 *)((long)puVar10 + 0x1a) = uVar2;
        FUN_0121c688(puVar9 + 4,puVar10 + 4);
        FUN_0121c688(puVar9 + 6,puVar10 + 6);
        uVar5 = puVar9[8];
        uVar11 = puVar9[9];
        uVar12 = puVar10[9];
        puVar9[8] = puVar10[8];
        puVar10[8] = uVar5;
        puVar9[9] = uVar12;
        puVar10[9] = uVar11;
        FUN_0121c688(puVar9 + 10,puVar10 + 10);
        FUN_0121c688(puVar9 + 0xc,puVar10 + 0xc);
        uVar8 = uVar8 - 1;
        uVar7 = (ulong)((int)uVar7 - 1);
      } while (2 < uVar8);
    }
  }
  return param_1;
}

