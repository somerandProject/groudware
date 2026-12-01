// rea decompile_all
// name: FUN_01252f54
// address: 0x1252f54
// body: available
// range: 0x1252f54-0x12530b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01252f54(undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined2 *param_4,
                 long param_5)

{
  long lVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  
  if (*(short *)(param_5 + 0xa2) == 0) {
    *(undefined2 *)(param_5 + 0xa2) = 1;
    *(undefined8 *)(param_5 + 0xac) = 0;
    *(undefined8 *)(param_5 + 0xa4) = 0;
    *(undefined8 *)(param_5 + 0xbc) = 0;
    *(undefined8 *)(param_5 + 0xb4) = 0;
    *(undefined8 *)(param_5 + 0xcc) = 0;
    *(undefined8 *)(param_5 + 0xc4) = 0;
  }
  sVar2 = FUN_01253f48(param_1,param_2);
  sVar3 = FUN_01253f24(param_1,param_2);
  *(short *)(param_5 + 0xa4) = sVar2;
  iVar10 = sVar3 * -0x16;
  *(short *)(param_5 + 0xa6) = sVar3;
  iVar5 = ((int)sVar2 + sVar2 * 2) * 2;
  lVar9 = 0;
  do {
    lVar1 = lVar9 + 4;
    iVar5 = iVar5 + (int)*(short *)(param_5 + lVar9 + 0xa8) *
                    (int)*(short *)((long)&DAT_00333bba + lVar9);
    iVar10 = iVar10 + (int)*(short *)(param_5 + lVar9 + 0xaa) *
                      (int)*(short *)((long)&DAT_00333bbc + lVar9);
    lVar9 = lVar1;
  } while ((int)lVar1 != 0x2c);
  *(undefined8 *)(param_5 + 0xc0) = *(undefined8 *)(param_5 + 0xbc);
  *(undefined8 *)(param_5 + 0xb8) = *(undefined8 *)(param_5 + 0xb4);
  *(undefined8 *)(param_5 + 0xb0) = *(undefined8 *)(param_5 + 0xac);
  *(undefined8 *)(param_5 + 0xa8) = *(undefined8 *)(param_5 + 0xa4);
  *(undefined4 *)(param_5 + 0xd0) = *(undefined4 *)(param_5 + 0xcc);
  *(undefined8 *)(param_5 + 200) = *(undefined8 *)(param_5 + 0xc4);
  uVar8 = FUN_01254098(iVar5,iVar5);
  uVar8 = FUN_01254098(uVar8,uVar8 & 0xffffffff);
  uVar8 = FUN_01254098(uVar8,uVar8 & 0xffffffff);
  uVar6 = FUN_01254098(uVar8,uVar8 & 0xffffffff);
  uVar8 = FUN_01254098(iVar10,iVar10);
  uVar8 = FUN_01254098(uVar8,uVar8 & 0xffffffff);
  uVar8 = FUN_01254098(uVar8,uVar8 & 0xffffffff);
  uVar7 = FUN_01254098(uVar8,uVar8 & 0xffffffff);
  uVar4 = FUN_012540bc(uVar6,0x10);
  *param_3 = uVar4;
  uVar4 = FUN_012540bc(uVar7,0x10);
  *param_4 = uVar4;
  return;
}

