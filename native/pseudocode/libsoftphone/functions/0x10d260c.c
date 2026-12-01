// rea decompile_all
// name: FUN_010d260c
// address: 0x10d260c
// body: available
// range: 0x10d260c-0x10d272b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010d260c(long *param_1,uint param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (param_2 != 0) {
    lVar7 = 0;
    iVar4 = (int)param_1[1];
    do {
      puVar1 = (undefined8 *)(*param_3 + lVar7);
      puVar6 = (undefined8 *)(*param_1 + (long)iVar4 * 0x70);
      uVar8 = *(undefined8 *)((long)puVar1 + 0x14);
      uVar5 = *(undefined8 *)((long)puVar1 + 0xc);
      uVar10 = puVar1[1];
      uVar9 = *puVar1;
      *(undefined4 *)(puVar6 + 5) = 0;
      *(undefined8 *)((long)puVar6 + 0x14) = uVar8;
      *(undefined8 *)((long)puVar6 + 0xc) = uVar5;
      puVar6[1] = uVar10;
      *puVar6 = uVar9;
      *(undefined1 *)((long)puVar6 + 0x2c) = 0;
      puVar6[4] = (undefined1 *)((long)puVar6 + 0x2c);
      FUN_0121c688(puVar6 + 4,puVar1 + 4);
      *(undefined4 *)(puVar6 + 7) = 0;
      *(undefined1 *)((long)puVar6 + 0x3c) = 0;
      puVar6[6] = (undefined1 *)((long)puVar6 + 0x3c);
      FUN_0121c688(puVar6 + 6,puVar1 + 6);
      puVar6[8] = 0;
      puVar6[9] = 0;
      uVar5 = puVar1[8];
      *(undefined4 *)(puVar6 + 9) = *(undefined4 *)(puVar1 + 9);
      *(undefined4 *)(puVar1 + 9) = 0;
      uVar2 = *(undefined4 *)((long)puVar1 + 0x4c);
      uVar3 = *(undefined4 *)((long)puVar6 + 0x4c);
      puVar6[8] = uVar5;
      puVar1[8] = 0;
      *(undefined4 *)((long)puVar6 + 0x4c) = uVar2;
      *(undefined4 *)((long)puVar1 + 0x4c) = uVar3;
      *(undefined1 *)((long)puVar6 + 0x5c) = 0;
      puVar6[10] = (undefined1 *)((long)puVar6 + 0x5c);
      *(undefined4 *)(puVar6 + 0xb) = 0;
      FUN_0121c688(puVar6 + 10,puVar1 + 10);
      *(undefined1 *)((long)puVar6 + 0x6c) = 0;
      puVar6[0xc] = (undefined1 *)((long)puVar6 + 0x6c);
      *(undefined4 *)(puVar6 + 0xd) = 0;
      FUN_0121c688(puVar6 + 0xc,puVar1 + 0xc);
      lVar7 = lVar7 + 0x70;
      iVar4 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar4;
    } while ((ulong)param_2 * 0x70 != lVar7);
  }
  return;
}

