// rea decompile_all
// name: FUN_00d65950
// address: 0xd65950
// body: available
// range: 0xd65950-0xd65a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d65950(long *param_1,uint param_2,long *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  
  if (param_2 != 0) {
    lVar8 = 0;
    iVar6 = (int)param_1[1];
    do {
      puVar1 = (undefined8 *)(*param_1 + (long)iVar6 * 0x40);
      lVar2 = *param_3 + lVar8;
      *(undefined4 *)(puVar1 + 1) = 0;
      *(undefined1 *)((long)puVar1 + 0xc) = 0;
      *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
      FUN_0121c688(puVar1,lVar2);
      *(undefined1 *)((long)puVar1 + 0x1c) = 0;
      puVar1[2] = (undefined1 *)((long)puVar1 + 0x1c);
      *(undefined4 *)(puVar1 + 3) = 0;
      FUN_0121c688(puVar1 + 2,lVar2 + 0x10);
      puVar1[4] = 0;
      puVar1[5] = 0;
      lVar8 = lVar8 + 0x40;
      uVar7 = *(undefined8 *)(lVar2 + 0x20);
      *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(lVar2 + 0x28);
      *(undefined4 *)(lVar2 + 0x28) = 0;
      uVar3 = *(undefined4 *)(lVar2 + 0x2c);
      puVar1[4] = uVar7;
      uVar4 = *(undefined4 *)((long)puVar1 + 0x2c);
      *(undefined8 *)(lVar2 + 0x20) = 0;
      *(undefined4 *)((long)puVar1 + 0x2c) = uVar3;
      *(undefined4 *)(lVar2 + 0x2c) = uVar4;
      puVar1[6] = 0;
      puVar1[7] = 0;
      *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(lVar2 + 0x38);
      *(undefined4 *)(lVar2 + 0x38) = 0;
      uVar3 = *(undefined4 *)((long)puVar1 + 0x3c);
      *(undefined4 *)((long)puVar1 + 0x3c) = *(undefined4 *)(lVar2 + 0x3c);
      *(undefined4 *)(lVar2 + 0x3c) = uVar3;
      lVar5 = param_1[1];
      puVar1[6] = *(undefined8 *)(lVar2 + 0x30);
      iVar6 = (int)lVar5 + 1;
      *(undefined8 *)(lVar2 + 0x30) = 0;
      *(int *)(param_1 + 1) = iVar6;
    } while ((ulong)param_2 * 0x40 != lVar8);
  }
  return;
}

