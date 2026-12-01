// rea decompile_all
// name: FUN_010d1248
// address: 0x10d1248
// body: available
// range: 0x10d1248-0x10d1347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010d1248(long *param_1,uint param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (param_2 != 0) {
    lVar8 = 0;
    iVar6 = (int)param_1[1];
    do {
      puVar1 = (undefined8 *)(*param_3 + lVar8);
      puVar9 = (undefined8 *)(*param_1 + (long)iVar6 * 0x58);
      uVar10 = *(undefined8 *)((long)puVar1 + 0x14);
      uVar7 = *(undefined8 *)((long)puVar1 + 0xc);
      uVar12 = puVar1[1];
      uVar11 = *puVar1;
      *(undefined4 *)(puVar9 + 5) = 0;
      *(undefined8 *)((long)puVar9 + 0x14) = uVar10;
      *(undefined8 *)((long)puVar9 + 0xc) = uVar7;
      puVar9[1] = uVar12;
      *puVar9 = uVar11;
      *(undefined1 *)((long)puVar9 + 0x2c) = 0;
      puVar9[4] = (undefined1 *)((long)puVar9 + 0x2c);
      FUN_0121c688(puVar9 + 4,puVar1 + 4);
      uVar4 = *(undefined2 *)(puVar1 + 6);
      puVar9[7] = 0;
      puVar9[8] = 0;
      uVar2 = *(undefined4 *)(puVar1 + 8);
      lVar8 = lVar8 + 0x58;
      uVar7 = puVar1[7];
      *(undefined2 *)(puVar9 + 6) = uVar4;
      *(undefined4 *)(puVar9 + 8) = uVar2;
      *(undefined4 *)(puVar1 + 8) = 0;
      uVar2 = *(undefined4 *)((long)puVar1 + 0x44);
      puVar9[7] = uVar7;
      uVar3 = *(undefined4 *)((long)puVar9 + 0x44);
      puVar1[7] = 0;
      *(undefined4 *)((long)puVar9 + 0x44) = uVar2;
      *(undefined4 *)((long)puVar1 + 0x44) = uVar3;
      puVar9[9] = 0;
      puVar9[10] = 0;
      *(undefined4 *)(puVar9 + 10) = *(undefined4 *)(puVar1 + 10);
      *(undefined4 *)(puVar1 + 10) = 0;
      uVar2 = *(undefined4 *)((long)puVar9 + 0x54);
      *(undefined4 *)((long)puVar9 + 0x54) = *(undefined4 *)((long)puVar1 + 0x54);
      *(undefined4 *)((long)puVar1 + 0x54) = uVar2;
      lVar5 = param_1[1];
      puVar9[9] = puVar1[9];
      iVar6 = (int)lVar5 + 1;
      puVar1[9] = 0;
      *(int *)(param_1 + 1) = iVar6;
    } while ((ulong)param_2 * 0x58 != lVar8);
  }
  return;
}

