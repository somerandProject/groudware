// rea decompile_all
// name: FUN_00f2baf8
// address: 0xf2baf8
// body: available
// range: 0xf2baf8-0xf2bc53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00f2baf8(undefined8 *param_1,long param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  
  iVar3 = *(int *)(&DAT_002e324c + ((ulong)*(byte *)(param_2 + param_3) & 0xf) * 4);
  iVar2 = (&DAT_002e3274)[iVar3];
  iVar5 = *(int *)((long)param_1 + 0x3c);
  if (DAT_0146af58 - iVar2 < iVar5) {
    if (param_1[6] == (long)*(int *)(param_1 + 2) + 1U) {
      FUN_00f2db48(param_1 + 4,(long)(int)((double)((long)*(int *)(param_1 + 2) + 1U) * 1.5),0);
    }
    lVar4 = (**(code **)*param_1)(param_1,*(undefined1 *)(param_1 + 1));
    iVar6 = *(int *)(param_1 + 2);
    iVar5 = 0;
    *(long *)(param_1[5] + ((long)iVar6 + 1) * 8) = lVar4;
    *(int *)(param_1 + 2) = (int)((long)iVar6 + 1);
    param_1[8] = lVar4;
    iVar6 = *(int *)(param_1 + 7) + *(int *)((long)param_1 + 0x14);
    *(int *)(param_1 + 7) = iVar6;
    *(undefined4 *)((long)param_1 + 0x3c) = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 7);
    lVar4 = param_1[8];
  }
  puVar1 = (undefined1 *)(param_2 + param_3);
  *(int *)((long)param_1 + 0x3c) = iVar5 + iVar2;
  lVar7 = (long)iVar5;
  iVar6 = iVar6 + iVar5;
  *(undefined1 *)(lVar4 + lVar7) = puVar1[-3];
  *(undefined1 *)(lVar7 + param_1[8] + 1) = puVar1[-2];
  *(undefined1 *)(lVar7 + param_1[8] + 2) = puVar1[-1];
  puVar1[-3] = (char)((uint)iVar6 >> 0x18);
  puVar1[-2] = (char)((uint)iVar6 >> 0x10);
  puVar1[-1] = (char)((uint)iVar6 >> 8);
  *puVar1 = (char)iVar6;
  *(byte *)((long)*(int *)((long)param_1 + 0x3c) + param_1[8] + -1) = (byte)iVar3 | 0x10;
  return iVar5 + 3;
}

