// rea decompile_all
// name: FUN_00cd3848
// address: 0xcd3848
// body: available
// range: 0xcd3848-0xcd39a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd3848(long *param_1,uint param_2,long *param_3)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_2 != 0) {
    lVar7 = 0;
    iVar4 = (int)param_1[1];
    do {
      puVar6 = (undefined8 *)(*param_1 + (long)iVar4 * 0x88);
      lVar1 = *param_3 + lVar7;
      *(undefined4 *)(puVar6 + 1) = 0;
      *(undefined1 *)((long)puVar6 + 0xc) = 0;
      *puVar6 = (undefined1 *)((long)puVar6 + 0xc);
      FUN_0121c688(puVar6,lVar1);
      *(undefined4 *)(puVar6 + 3) = 0;
      *(undefined1 *)((long)puVar6 + 0x1c) = 0;
      puVar6[2] = (undefined1 *)((long)puVar6 + 0x1c);
      FUN_0121c688(puVar6 + 2,lVar1 + 0x10);
      *(undefined4 *)(puVar6 + 5) = 0;
      *(undefined1 *)((long)puVar6 + 0x2c) = 0;
      puVar6[4] = (undefined1 *)((long)puVar6 + 0x2c);
      FUN_0121c688(puVar6 + 4,lVar1 + 0x20);
      uVar5 = *(undefined8 *)(lVar1 + 0x3e);
      uVar9 = *(undefined8 *)(lVar1 + 0x38);
      uVar8 = *(undefined8 *)(lVar1 + 0x30);
      *(undefined4 *)(puVar6 + 10) = 0;
      *(undefined8 *)((long)puVar6 + 0x3e) = uVar5;
      *(undefined1 *)((long)puVar6 + 0x54) = 0;
      puVar6[7] = uVar9;
      puVar6[6] = uVar8;
      puVar6[9] = (undefined1 *)((long)puVar6 + 0x54);
      FUN_0121c688(puVar6 + 9,lVar1 + 0x48);
      *(undefined4 *)(puVar6 + 0xc) = 0;
      *(undefined1 *)((long)puVar6 + 100) = 0;
      puVar6[0xb] = (undefined1 *)((long)puVar6 + 100);
      FUN_0121c688(puVar6 + 0xb,lVar1 + 0x58);
      *(undefined1 *)((long)puVar6 + 0x74) = 0;
      puVar6[0xd] = (undefined1 *)((long)puVar6 + 0x74);
      *(undefined4 *)(puVar6 + 0xe) = 0;
      FUN_0121c688(puVar6 + 0xd,lVar1 + 0x68);
      puVar6[0xf] = 0;
      puVar6[0x10] = 0;
      lVar7 = lVar7 + 0x88;
      *(undefined4 *)(puVar6 + 0x10) = *(undefined4 *)(lVar1 + 0x80);
      *(undefined4 *)(lVar1 + 0x80) = 0;
      uVar2 = *(undefined4 *)((long)puVar6 + 0x84);
      *(undefined4 *)((long)puVar6 + 0x84) = *(undefined4 *)(lVar1 + 0x84);
      *(undefined4 *)(lVar1 + 0x84) = uVar2;
      lVar3 = param_1[1];
      puVar6[0xf] = *(undefined8 *)(lVar1 + 0x78);
      iVar4 = (int)lVar3 + 1;
      *(undefined8 *)(lVar1 + 0x78) = 0;
      *(int *)(param_1 + 1) = iVar4;
    } while ((ulong)param_2 * 0x88 != lVar7);
  }
  return;
}

