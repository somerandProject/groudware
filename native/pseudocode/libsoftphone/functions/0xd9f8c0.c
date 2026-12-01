// rea decompile_all
// name: FUN_00d9f8c0
// address: 0xd9f8c0
// body: available
// range: 0xd9f8c0-0xd9fa0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d9f8c0(long param_1)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined4 *local_78;
  undefined4 local_70;
  undefined2 local_64 [2];
  
  FUN_010a9304();
  uVar10 = 0;
  puVar9 = *(undefined8 **)(param_1 + 8);
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar8 = (ulong)uVar1;
  *(undefined2 *)(param_1 + 2) = 0x203;
  *(undefined2 *)(param_1 + 6) = 0x303;
  if (uVar1 != 0) {
    puVar6 = puVar9;
    do {
      local_64[0] = 0;
      local_70 = *(undefined4 *)(puVar6 + 1);
      local_78 = &DAT_002bc31a;
      if ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
        local_78 = (undefined4 *)*puVar6;
      }
                    /* try { // try from 00d9f960 to 00d9f987 has its CatchHandler @ 00d9fa10 */
      uVar3 = FUN_0119b090(local_64,&local_78);
      if ((((uVar3 & 1) != 0) && (uVar3 = FUN_0119afc0(local_64), (uVar3 & 1) != 0)) &&
         (uVar3 = FUN_0119b16c(local_64,0x203), uVar3 >> 0x20 != 2)) {
        puVar7 = puVar9 + (long)(int)uVar10 * 3;
        uVar10 = uVar10 + 1;
        FUN_0121cd54(puVar7,puVar6,0,0x7fffffff);
        *(undefined2 *)(puVar7 + 2) = *(undefined2 *)(puVar6 + 2);
      }
      puVar6 = puVar6 + 3;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if (uVar1 != uVar10) {
    iVar5 = uVar10 - uVar1;
    do {
      lVar4 = (long)*(int *)(param_1 + 0x10) + -1;
      *(int *)(param_1 + 0x10) = (int)lVar4;
      FUN_0121c4d4(*(long *)(param_1 + 8) + lVar4 * 0x18);
      bVar2 = iVar5 != -1;
      iVar5 = iVar5 + 1;
    } while (bVar2);
  }
  return;
}

