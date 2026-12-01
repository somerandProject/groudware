// rea decompile_all
// name: FUN_009cb53c
// address: 0x9cb53c
// body: available
// range: 0x9cb53c-0x9cb643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009cb53c(long *param_1,uint param_2,long *param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 *puVar7;
  
  if (param_2 != 0) {
    lVar6 = 0;
    iVar4 = (int)param_1[1];
    do {
      puVar1 = (undefined1 *)(*param_3 + lVar6);
      puVar7 = (undefined1 *)(*param_1 + (long)iVar4 * 0x58);
      uVar3 = *puVar1;
      *(undefined4 *)(puVar7 + 0x10) = 0;
      *puVar7 = uVar3;
      puVar7[0x14] = 0;
      *(undefined1 **)(puVar7 + 8) = puVar7 + 0x14;
      FUN_0121c688(puVar7 + 8,puVar1 + 8);
      *(undefined4 *)(puVar7 + 0x20) = 0;
      puVar7[0x24] = 0;
      *(undefined1 **)(puVar7 + 0x18) = puVar7 + 0x24;
      FUN_0121c688(puVar7 + 0x18,puVar1 + 0x18);
      uVar2 = *(undefined4 *)(puVar1 + 0x28);
      *(undefined8 *)(puVar7 + 0x30) = 0;
      *(undefined8 *)(puVar7 + 0x38) = 0;
      uVar5 = *(undefined8 *)(puVar1 + 0x30);
      *(undefined4 *)(puVar7 + 0x28) = uVar2;
      uVar2 = *(undefined4 *)(puVar1 + 0x38);
      *(undefined8 *)(puVar7 + 0x30) = uVar5;
      *(undefined8 *)(puVar1 + 0x30) = 0;
      *(undefined4 *)(puVar7 + 0x38) = uVar2;
      *(undefined4 *)(puVar1 + 0x38) = 0;
      uVar2 = *(undefined4 *)(puVar7 + 0x3c);
      *(undefined4 *)(puVar7 + 0x3c) = *(undefined4 *)(puVar1 + 0x3c);
      *(undefined4 *)(puVar1 + 0x3c) = uVar2;
      puVar7[0x4c] = 0;
      *(undefined1 **)(puVar7 + 0x40) = puVar7 + 0x4c;
      *(undefined4 *)(puVar7 + 0x48) = 0;
      FUN_0121c688(puVar7 + 0x40,puVar1 + 0x40);
      lVar6 = lVar6 + 0x58;
      iVar4 = (int)param_1[1] + 1;
      puVar7[0x50] = puVar1[0x50];
      *(int *)(param_1 + 1) = iVar4;
    } while ((ulong)param_2 * 0x58 != lVar6);
  }
  return;
}

