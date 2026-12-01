// rea decompile_all
// name: FUN_01252c2c
// address: 0x1252c2c
// body: available
// range: 0x1252c2c-0x1252e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01252c2c(ushort param_1,short param_2,long param_3)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  
  if (param_2 == 1) {
    iVar7 = 0;
    *(undefined4 *)(param_3 + 0x34) = 0;
    *(undefined8 *)(param_3 + 0x3a) = 0;
    *(undefined4 *)(param_3 + 0x42) = 0;
    *(undefined2 *)(param_3 + 0x46) = 8;
    *(undefined8 *)(param_3 + 0x50) = 0;
    *(undefined8 *)(param_3 + 0x58) = 0;
    *(undefined8 *)(param_3 + 0x48) = 0;
    *(undefined2 *)(param_3 + 0x60) = 0;
    *(undefined8 *)(param_3 + 0x68) = 0;
  }
  else {
    uVar1 = *(undefined2 *)(param_3 + 0x46);
    sVar2 = *(short *)(&DAT_0026b2f0 + (long)(short)param_1 * 2);
    uVar5 = FUN_01253f6c(*(undefined2 *)(&DAT_003338e8 + (long)sVar2 * 2),3);
    if ((param_1 & 0xfffe) != 2) {
      uVar5 = FUN_01254084();
    }
    uVar1 = FUN_0125404c(uVar5,uVar1);
    puVar9 = (undefined2 *)(param_3 + 0x48);
    *puVar9 = uVar1;
    uVar5 = FUN_0125404c(*(undefined2 *)(param_3 + 0x68),0x7f00);
    sVar2 = FUN_01253f24(uVar5,*(undefined2 *)(&DAT_003338ee + (long)sVar2 * 2));
    uVar6 = (uint)sVar2;
    if (0x57ff < (int)uVar6) {
      uVar6 = 0x5800;
    }
    uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
    *(short *)(param_3 + 0x68) = (short)uVar6;
    *(short *)(param_3 + 0x46) = *(short *)(&DAT_003338f4 + (ulong)(uVar6 >> 6 & 0x3ff) * 2) * 4 + 4
    ;
    uVar1 = FUN_01253f24(*puVar9,*(undefined2 *)(param_3 + 0x6e));
    puVar8 = (undefined2 *)(param_3 + 0x56);
    *puVar8 = uVar1;
    uVar1 = FUN_01253f24(*(undefined2 *)(param_3 + 0x6a),*puVar9);
    *(undefined2 *)(param_3 + 0x5c) = uVar1;
    FUN_01252348(puVar9,param_3 + 0x38);
    FUN_01252420(param_3 + 0x32,puVar8);
    FUN_01252518(param_3 + 0x32,puVar8);
    uVar1 = FUN_012525c0(puVar9,param_3 + 0x38);
    *(undefined2 *)(param_3 + 0x6e) = uVar1;
    uVar1 = *(undefined2 *)(param_3 + 0x5e);
    *(undefined2 *)(param_3 + 0x5e) = *(undefined2 *)(param_3 + 0x5c);
    *(undefined2 *)(param_3 + 0x60) = uVar1;
    uVar3 = FUN_01253f24(*(undefined2 *)(param_3 + 0x5c));
    uVar3 = FUN_0125404c(*(undefined2 *)(param_3 + 0x34),uVar3);
    uVar4 = FUN_01253f24(*(undefined2 *)(param_3 + 0x60),*(undefined2 *)(param_3 + 0x60));
    uVar4 = FUN_0125404c(*(undefined2 *)(param_3 + 0x36),uVar4);
    uVar5 = FUN_01253f24(uVar3,uVar4);
    *(short *)(param_3 + 0x6c) = (short)uVar5;
    uVar1 = FUN_01253f24(uVar5,*(undefined2 *)(param_3 + 0x6e));
    iVar7 = (int)*(short *)(param_3 + 0x5c);
    if (*(short *)(param_3 + 0x5c) < -0x3fff) {
      iVar7 = -0x4000;
    }
    *(undefined2 *)(param_3 + 0x6a) = uVar1;
    if (0x3ffe < iVar7) {
      iVar7 = 0x3fff;
    }
  }
  return iVar7;
}

