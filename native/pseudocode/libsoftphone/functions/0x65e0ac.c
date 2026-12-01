// rea decompile_all
// name: FUN_0065e0ac
// address: 0x65e0ac
// body: available
// range: 0x65e0ac-0x65e1a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0065e0ac(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar1 = *(long *)(*param_2 + -0x18);
  param_1[4] = &PTR_FUN_013a9b50;
  uVar2 = *(undefined8 *)((long)param_2 + lVar1 + 8);
  param_1[6] = *(undefined8 *)((long)param_2 + lVar1 + 0x10);
  param_1[5] = uVar2;
                    /* try { // try from 0065e0f0 to 0065e0f3 has its CatchHandler @ 0065e1bc */
  FUN_0107ec9c(param_1 + 7,(long)param_2 + lVar1 + 0x18);
  param_1[8] = &PTR_LAB_013f2418;
  uVar2 = *(undefined8 *)((long)param_2 + lVar1 + 0x28);
  param_1[10] = *(undefined8 *)((long)param_2 + lVar1 + 0x30);
  param_1[9] = uVar2;
  uVar2 = *(undefined8 *)((long)param_2 + lVar1 + 0x68);
  uVar4 = *(undefined8 *)((long)param_2 + lVar1 + 0x60);
  uVar3 = *(undefined8 *)((long)param_2 + lVar1 + 0x58);
  uVar6 = *(undefined8 *)((long)param_2 + lVar1 + 0x50);
  uVar5 = *(undefined8 *)((long)param_2 + lVar1 + 0x48);
  uVar8 = *(undefined8 *)((long)param_2 + lVar1 + 0x40);
  uVar7 = *(undefined8 *)((long)param_2 + lVar1 + 0x38);
  param_1[0x12] = *(undefined8 *)((long)param_2 + lVar1 + 0x70);
  param_1[0x11] = uVar2;
  param_1[0x10] = uVar4;
  param_1[0xf] = uVar3;
  param_1[0xe] = uVar6;
  param_1[0xd] = uVar5;
  param_1[0xc] = uVar8;
  param_1[0xb] = uVar7;
  uVar2 = *(undefined8 *)((long)param_2 + lVar1 + 0xa8);
  uVar4 = *(undefined8 *)((long)param_2 + lVar1 + 0xa0);
  uVar3 = *(undefined8 *)((long)param_2 + lVar1 + 0x98);
  uVar6 = *(undefined8 *)((long)param_2 + lVar1 + 0x90);
  uVar5 = *(undefined8 *)((long)param_2 + lVar1 + 0x88);
  uVar8 = *(undefined8 *)((long)param_2 + lVar1 + 0x80);
  uVar7 = *(undefined8 *)((long)param_2 + lVar1 + 0x78);
  param_1[0x1a] = *(undefined8 *)((long)param_2 + lVar1 + 0xb0);
  param_1[0x19] = uVar2;
  param_1[0x18] = uVar4;
  param_1[0x17] = uVar3;
  param_1[0x16] = uVar6;
  param_1[0x15] = uVar5;
  param_1[0x14] = uVar8;
  param_1[0x13] = uVar7;
  uVar3 = *(undefined8 *)((long)param_2 + lVar1 + 0xe0);
  uVar2 = *(undefined8 *)((long)param_2 + lVar1 + 0xd8);
  uVar5 = *(undefined8 *)((long)param_2 + lVar1 + 0xd0);
  uVar4 = *(undefined8 *)((long)param_2 + lVar1 + 200);
  uVar7 = *(undefined8 *)((long)param_2 + lVar1 + 0xc0);
  uVar6 = *(undefined8 *)((long)param_2 + lVar1 + 0xb8);
  param_1[0x21] = *(undefined8 *)((long)param_2 + lVar1 + 0xe8);
  param_1[0x20] = uVar3;
  param_1[0x1f] = uVar2;
  param_1[0x1e] = uVar5;
  param_1[0x1d] = uVar4;
  param_1[0x1c] = uVar7;
  param_1[0x1b] = uVar6;
  param_1[4] = &PTR_LAB_013aab88;
  lVar1 = param_2[1];
  *param_1 = &PTR_FUN_013aab40;
  param_1[1] = lVar1;
                    /* try { // try from 0065e18c to 0065e197 has its CatchHandler @ 0065e1a8 */
  FUN_0121c350(param_1 + 2,param_2 + 2,0,0x7fffffff);
  return;
}

