// rea decompile_all
// name: FUN_00d878b4
// address: 0xd878b4
// body: available
// range: 0xd878b4-0xd879f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d878b4(long *param_1,uint param_2,long *param_3)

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
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  if (param_2 != 0) {
    lVar8 = 0;
    iVar5 = (int)param_1[1];
    do {
      puVar7 = (undefined8 *)(*param_1 + (long)iVar5 * 0xb8);
      lVar1 = *param_3 + lVar8;
      *(undefined4 *)(puVar7 + 1) = 0;
      *(undefined1 *)((long)puVar7 + 0xc) = 0;
      *puVar7 = (undefined1 *)((long)puVar7 + 0xc);
      FUN_0121c688(puVar7,lVar1);
      uVar10 = *(undefined8 *)(lVar1 + 0x18);
      uVar9 = *(undefined8 *)(lVar1 + 0x10);
      uVar6 = *(undefined8 *)(lVar1 + 0x1e);
      *(undefined1 *)((long)puVar7 + 0x34) = 0;
      puVar7[5] = (undefined1 *)((long)puVar7 + 0x34);
      *(undefined8 *)((long)puVar7 + 0x1e) = uVar6;
      puVar7[3] = uVar10;
      puVar7[2] = uVar9;
      *(undefined4 *)(puVar7 + 6) = 0;
      FUN_0121c688(puVar7 + 5,lVar1 + 0x28);
      uVar9 = *(undefined8 *)(lVar1 + 0x50);
      uVar6 = *(undefined8 *)(lVar1 + 0x48);
      lVar8 = lVar8 + 0xb8;
      uVar10 = *(undefined8 *)(lVar1 + 0x38);
      puVar7[8] = *(undefined8 *)(lVar1 + 0x40);
      puVar7[7] = uVar10;
      puVar7[10] = uVar9;
      puVar7[9] = uVar6;
      uVar9 = *(undefined8 *)(lVar1 + 0x60);
      uVar6 = *(undefined8 *)(lVar1 + 0x58);
      uVar11 = *(undefined8 *)(lVar1 + 0x70);
      uVar10 = *(undefined8 *)(lVar1 + 0x68);
      uVar13 = *(undefined8 *)(lVar1 + 0x8c);
      uVar12 = *(undefined8 *)(lVar1 + 0x84);
      uVar15 = *(undefined8 *)(lVar1 + 0x80);
      uVar14 = *(undefined8 *)(lVar1 + 0x78);
      puVar7[0x13] = 0;
      puVar7[0x14] = 0;
      puVar7[0xc] = uVar9;
      puVar7[0xb] = uVar6;
      *(undefined8 *)((long)puVar7 + 0x8c) = uVar13;
      *(undefined8 *)((long)puVar7 + 0x84) = uVar12;
      puVar7[0xe] = uVar11;
      puVar7[0xd] = uVar10;
      puVar7[0x10] = uVar15;
      puVar7[0xf] = uVar14;
      uVar6 = *(undefined8 *)(lVar1 + 0x98);
      *(undefined4 *)(puVar7 + 0x14) = *(undefined4 *)(lVar1 + 0xa0);
      *(undefined4 *)(lVar1 + 0xa0) = 0;
      uVar2 = *(undefined4 *)(lVar1 + 0xa4);
      puVar7[0x13] = uVar6;
      uVar3 = *(undefined4 *)((long)puVar7 + 0xa4);
      *(undefined8 *)(lVar1 + 0x98) = 0;
      *(undefined4 *)((long)puVar7 + 0xa4) = uVar2;
      *(undefined4 *)(lVar1 + 0xa4) = uVar3;
      puVar7[0x15] = 0;
      puVar7[0x16] = 0;
      *(undefined4 *)(puVar7 + 0x16) = *(undefined4 *)(lVar1 + 0xb0);
      *(undefined4 *)(lVar1 + 0xb0) = 0;
      uVar2 = *(undefined4 *)((long)puVar7 + 0xb4);
      *(undefined4 *)((long)puVar7 + 0xb4) = *(undefined4 *)(lVar1 + 0xb4);
      *(undefined4 *)(lVar1 + 0xb4) = uVar2;
      lVar4 = param_1[1];
      puVar7[0x15] = *(undefined8 *)(lVar1 + 0xa8);
      iVar5 = (int)lVar4 + 1;
      *(undefined8 *)(lVar1 + 0xa8) = 0;
      *(int *)(param_1 + 1) = iVar5;
    } while ((ulong)param_2 * 0xb8 != lVar8);
  }
  return;
}

