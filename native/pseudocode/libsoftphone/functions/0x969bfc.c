// rea decompile_all
// name: FUN_00969bfc
// address: 0x969bfc
// body: available
// range: 0x969bfc-0x969d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00969bfc(long *param_1,uint param_2,long *param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  
  if (param_2 != 0) {
    lVar8 = 0;
    iVar5 = (int)param_1[1];
    do {
      puVar7 = (undefined8 *)(*param_1 + (long)iVar5 * 0x60);
      lVar1 = *param_3 + lVar8;
      *(undefined4 *)(puVar7 + 1) = 0;
      *(undefined1 *)((long)puVar7 + 0xc) = 0;
      *puVar7 = (undefined1 *)((long)puVar7 + 0xc);
      FUN_0121c688(puVar7,lVar1);
      uVar9 = *(undefined8 *)(lVar1 + 0x18);
      uVar6 = *(undefined8 *)(lVar1 + 0x10);
      *(undefined4 *)(puVar7 + 5) = 0;
      puVar7[3] = uVar9;
      puVar7[2] = uVar6;
      *(undefined1 *)((long)puVar7 + 0x2c) = 0;
      puVar7[4] = (undefined1 *)((long)puVar7 + 0x2c);
      FUN_0121c688(puVar7 + 4,lVar1 + 0x20);
      puVar7[6] = 0;
      puVar7[7] = 0;
      uVar6 = *(undefined8 *)(lVar1 + 0x30);
      *(undefined4 *)(puVar7 + 7) = *(undefined4 *)(lVar1 + 0x38);
      *(undefined4 *)(lVar1 + 0x38) = 0;
      uVar2 = *(undefined4 *)(lVar1 + 0x3c);
      puVar7[6] = uVar6;
      uVar3 = *(undefined4 *)((long)puVar7 + 0x3c);
      *(undefined8 *)(lVar1 + 0x30) = 0;
      *(undefined4 *)((long)puVar7 + 0x3c) = uVar2;
      *(undefined4 *)(lVar1 + 0x3c) = uVar3;
      *(undefined1 *)((long)puVar7 + 0x4c) = 0;
      puVar7[8] = (undefined1 *)((long)puVar7 + 0x4c);
      *(undefined4 *)(puVar7 + 9) = 0;
      FUN_0121c688(puVar7 + 8,lVar1 + 0x40);
      puVar7[0xb] = 0;
      lVar8 = lVar8 + 0x60;
      puVar7[10] = 0;
      *(undefined4 *)(puVar7 + 0xb) = *(undefined4 *)(lVar1 + 0x58);
      *(undefined4 *)(lVar1 + 0x58) = 0;
      uVar2 = *(undefined4 *)((long)puVar7 + 0x5c);
      *(undefined4 *)((long)puVar7 + 0x5c) = *(undefined4 *)(lVar1 + 0x5c);
      *(undefined4 *)(lVar1 + 0x5c) = uVar2;
      lVar4 = param_1[1];
      puVar7[10] = *(undefined8 *)(lVar1 + 0x50);
      iVar5 = (int)lVar4 + 1;
      *(undefined8 *)(lVar1 + 0x50) = 0;
      *(int *)(param_1 + 1) = iVar5;
    } while ((ulong)param_2 * 0x60 != lVar8);
  }
  return;
}

