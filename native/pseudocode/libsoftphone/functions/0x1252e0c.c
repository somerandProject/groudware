// rea decompile_all
// name: FUN_01252e0c
// address: 0x1252e0c
// body: available
// range: 0x1252e0c-0x1252f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01252e0c(short param_1,short param_2,short *param_3,short *param_4,long param_5)

{
  long lVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  
  if (*(short *)(param_5 + 0x70) == 0) {
    *(undefined2 *)(param_5 + 0x70) = 1;
    *(undefined8 *)(param_5 + 0x7e) = 0;
    *(undefined8 *)(param_5 + 0x76) = 0;
    *(undefined8 *)(param_5 + 0x8e) = 0;
    *(undefined8 *)(param_5 + 0x86) = 0;
    *(undefined8 *)(param_5 + 0x9a) = 0;
    *(undefined8 *)(param_5 + 0x92) = 0;
  }
  iVar7 = ((int)param_1 + param_1 * 2) * 2;
  iVar8 = param_2 * -0x16;
  *(short *)(param_5 + 0x72) = param_1;
  *(short *)(param_5 + 0x74) = param_2;
  lVar6 = 0;
  do {
    lVar1 = lVar6 + 4;
    iVar7 = iVar7 + (int)*(short *)(param_5 + lVar6 + 0x76) *
                    (int)*(short *)((long)&DAT_00333bba + lVar6);
    iVar8 = iVar8 + (int)*(short *)(param_5 + lVar6 + 0x78) *
                    (int)*(short *)((long)&DAT_00333bbc + lVar6);
    lVar6 = lVar1;
  } while ((int)lVar1 != 0x2c);
  *(undefined8 *)(param_5 + 0x8e) = *(undefined8 *)(param_5 + 0x8a);
  *(undefined8 *)(param_5 + 0x86) = *(undefined8 *)(param_5 + 0x82);
  *(undefined8 *)(param_5 + 0x7e) = *(undefined8 *)(param_5 + 0x7a);
  *(undefined8 *)(param_5 + 0x76) = *(undefined8 *)(param_5 + 0x72);
  *(undefined4 *)(param_5 + 0x9e) = *(undefined4 *)(param_5 + 0x9a);
  *(undefined8 *)(param_5 + 0x96) = *(undefined8 *)(param_5 + 0x92);
  uVar5 = FUN_01254098(iVar7,iVar8);
  uVar3 = FUN_01254098(uVar5,uVar5 & 0xffffffff);
  uVar5 = FUN_01254098(iVar7,-iVar8);
  uVar4 = FUN_01254098(uVar5,uVar5 & 0xffffffff);
  sVar2 = FUN_012540bc(uVar3,0x10);
  if (sVar2 < -0x3fff) {
    sVar2 = -0x4000;
  }
  if (0x3ffe < sVar2) {
    sVar2 = 0x3fff;
  }
  *param_3 = sVar2;
  sVar2 = FUN_012540bc(uVar4,0x10);
  if (sVar2 < -0x3fff) {
    sVar2 = -0x4000;
  }
  if (0x3ffe < sVar2) {
    sVar2 = 0x3fff;
  }
  *param_4 = sVar2;
  return;
}

