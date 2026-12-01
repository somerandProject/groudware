// rea decompile_all
// name: FUN_00d87208
// address: 0xd87208
// body: available
// range: 0xd87208-0xd8733b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d87208(long *param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  iVar1 = (int)param_1[1];
  if (iVar1 == *(int *)((long)param_1 + 0xc)) {
    FUN_00d8733c(param_1,iVar1,0,param_2);
  }
  else {
    puVar6 = (undefined8 *)(*param_1 + (long)iVar1 * 0xb8);
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined1 *)((long)puVar6 + 0xc) = 0;
    *puVar6 = (undefined1 *)((long)puVar6 + 0xc);
    FUN_0121c688(puVar6,param_2);
    uVar8 = *(undefined8 *)(param_2 + 0x18);
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    uVar5 = *(undefined8 *)(param_2 + 0x1e);
    *(undefined1 *)((long)puVar6 + 0x34) = 0;
    puVar6[5] = (undefined1 *)((long)puVar6 + 0x34);
    *(undefined8 *)((long)puVar6 + 0x1e) = uVar5;
    puVar6[3] = uVar8;
    puVar6[2] = uVar7;
    *(undefined4 *)(puVar6 + 6) = 0;
    FUN_0121c688(puVar6 + 5,param_2 + 0x28);
    uVar7 = *(undefined8 *)(param_2 + 0x50);
    uVar5 = *(undefined8 *)(param_2 + 0x48);
    uVar8 = *(undefined8 *)(param_2 + 0x38);
    puVar6[8] = *(undefined8 *)(param_2 + 0x40);
    puVar6[7] = uVar8;
    puVar6[10] = uVar7;
    puVar6[9] = uVar5;
    uVar7 = *(undefined8 *)(param_2 + 0x60);
    uVar5 = *(undefined8 *)(param_2 + 0x58);
    uVar9 = *(undefined8 *)(param_2 + 0x70);
    uVar8 = *(undefined8 *)(param_2 + 0x68);
    uVar11 = *(undefined8 *)(param_2 + 0x8c);
    uVar10 = *(undefined8 *)(param_2 + 0x84);
    uVar13 = *(undefined8 *)(param_2 + 0x80);
    uVar12 = *(undefined8 *)(param_2 + 0x78);
    puVar6[0x13] = 0;
    puVar6[0x14] = 0;
    puVar6[0xc] = uVar7;
    puVar6[0xb] = uVar5;
    *(undefined8 *)((long)puVar6 + 0x8c) = uVar11;
    *(undefined8 *)((long)puVar6 + 0x84) = uVar10;
    puVar6[0xe] = uVar9;
    puVar6[0xd] = uVar8;
    puVar6[0x10] = uVar13;
    puVar6[0xf] = uVar12;
    uVar5 = *(undefined8 *)(param_2 + 0x98);
    *(undefined4 *)(puVar6 + 0x14) = *(undefined4 *)(param_2 + 0xa0);
    *(undefined4 *)(param_2 + 0xa0) = 0;
    uVar2 = *(undefined4 *)(param_2 + 0xa4);
    puVar6[0x13] = uVar5;
    uVar3 = *(undefined4 *)((long)puVar6 + 0xa4);
    *(undefined8 *)(param_2 + 0x98) = 0;
    *(undefined4 *)((long)puVar6 + 0xa4) = uVar2;
    *(undefined4 *)(param_2 + 0xa4) = uVar3;
    puVar6[0x15] = 0;
    puVar6[0x16] = 0;
    *(undefined4 *)(puVar6 + 0x16) = *(undefined4 *)(param_2 + 0xb0);
    *(undefined4 *)(param_2 + 0xb0) = 0;
    uVar2 = *(undefined4 *)((long)puVar6 + 0xb4);
    *(undefined4 *)((long)puVar6 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
    *(undefined4 *)(param_2 + 0xb4) = uVar2;
    lVar4 = param_1[1];
    puVar6[0x15] = *(undefined8 *)(param_2 + 0xa8);
    *(undefined8 *)(param_2 + 0xa8) = 0;
    *(int *)(param_1 + 1) = (int)lVar4 + 1;
  }
  return param_1;
}

