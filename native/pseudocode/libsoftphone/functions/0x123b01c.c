// rea decompile_all
// name: FUN_0123b01c
// address: 0x123b01c
// body: available
// range: 0x123b01c-0x123b207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123b204 to 0x123ea64 FUN_0123ea64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0123b01c(short *param_1,undefined8 *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined8 uVar10;
  
  *(undefined2 *)param_2 = *(undefined2 *)(&DAT_00326cfc + (long)*param_1 * 4);
  *(undefined2 *)((long)param_2 + 2) = *(undefined2 *)(&DAT_00326cfe + (long)*param_1 * 4);
  *(undefined2 *)((long)param_2 + 4) = *(undefined2 *)(&DAT_00326dfc + (long)param_1[1] * 6);
  *(undefined2 *)((long)param_2 + 6) = *(undefined2 *)(&DAT_00326dfe + (long)param_1[1] * 6);
  uVar10 = *param_2;
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(&DAT_00326e00 + (long)param_1[1] * 6);
  *(undefined2 *)((long)param_2 + 10) = *(undefined2 *)(&DAT_00326f7c + (long)param_1[2] * 6);
  *(undefined2 *)((long)param_2 + 0xc) = *(undefined2 *)(&DAT_00326f7e + (long)param_1[2] * 6);
  sVar1 = *(short *)(&DAT_00326f80 + (long)param_1[2] * 6);
  *(short *)((long)param_2 + 0xe) = sVar1;
  sVar7 = *(short *)(&DAT_003270fc + (long)param_1[3] * 8);
  *(short *)(param_2 + 2) = sVar7;
  sVar2 = *(short *)(&DAT_003270fe + (long)param_1[3] * 8);
  *(short *)((long)param_2 + 0x12) = sVar2;
  sVar3 = *(short *)(&DAT_00327100 + (long)param_1[3] * 8);
  *(short *)((long)param_2 + 0x14) = sVar3;
  sVar4 = *(short *)(&DAT_00327102 + (long)param_1[3] * 8);
  *(short *)((long)param_2 + 0x16) = sVar4;
  sVar8 = *(short *)(&DAT_003271fc + (long)param_1[4] * 8);
  *(short *)(param_2 + 3) = sVar8;
  sVar5 = *(short *)(&DAT_003271fe + (long)param_1[4] * 8);
  *(short *)((long)param_2 + 0x1a) = sVar5;
  sVar6 = *(short *)(&DAT_00327200 + (long)param_1[4] * 8);
  *(short *)((long)param_2 + 0x1c) = sVar6;
  sVar9 = param_1[4];
  *(short *)(param_2 + 1) = *(short *)(param_2 + 1) + 0x107b;
  *(short *)((long)param_2 + 0xe) = sVar1 + 0x1c48;
  *(short *)(param_2 + 2) = sVar7 + 0x2025;
  *(short *)((long)param_2 + 0x12) = sVar2 + 0x23c1;
  sVar1 = *(short *)(&DAT_00327202 + (long)sVar9 * 8);
  *(short *)((long)param_2 + 0x16) = sVar4 + 0x2b64;
  *(short *)(param_2 + 3) = sVar8 + 0x2f70;
  *(short *)((long)param_2 + 10) = *(short *)((long)param_2 + 10) + 0x1466;
  *(short *)((long)param_2 + 0xc) = *(short *)((long)param_2 + 0xc) + 0x1836;
  *param_2 = CONCAT26((short)((ulong)uVar10 >> 0x30) + 0xcc3,
                      CONCAT24((short)((ulong)uVar10 >> 0x20) + 0x8a5,
                               CONCAT22((short)((ulong)uVar10 >> 0x10) + 0x44c,(short)uVar10 + 0x1de
                                       )));
  *(short *)((long)param_2 + 0x14) = sVar3 + 0x2772;
  *(short *)((long)param_2 + 0x1a) = sVar5 + 0x3380;
  *(short *)((long)param_2 + 0x1c) = sVar6 + 0x3755;
  *(short *)((long)param_2 + 0x1e) = sVar1 + 0xedb;
  FUN_0123ea64(param_2);
  return;
}

