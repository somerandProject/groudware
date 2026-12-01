// rea decompile_all
// name: FUN_00dfe9c0
// address: 0xdfe9c0
// body: available
// range: 0xdfe9c0-0xdfeb9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dfe9c0(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  
  lVar5 = *param_3;
  *param_1 = (long)&PTR_FUN_013e7f88;
  param_1[1] = lVar5;
  if (lVar5 != 0) {
    *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
  }
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  uVar3 = *(uint *)(lVar5 + 0x914);
  iVar1 = (*(int *)(lVar5 + 0x910) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar5 + 0x910) + 1, *(int *)(lVar5 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(lVar5 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar7 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar5 + (long)iVar7 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar5 + 0x914) = uVar6 + 1;
                    /* try { // try from 00dfeaa8 to 00dfeaab has its CatchHandler @ 00dfec6c */
  plVar4 = (long *)(**(code **)(**(long **)(lVar5 + 0x730) + 0x10))();
  lVar5 = plVar4[1];
  param_1[6] = *plVar4;
  param_1[7] = lVar5;
  if (lVar5 != 0) {
    FUN_013a0a00(1,lVar5 + 8);
  }
  param_1[9] = (long)param_1 + 0x54;
  param_1[10] = 0;
  param_1[8] = 0;
                    /* try { // try from 00dfeadc to 00dfeae3 has its CatchHandler @ 00dfec64 */
  FUN_0122c3b8(param_1 + 0xb);
                    /* try { // try from 00dfeae8 to 00dfeaef has its CatchHandler @ 00dfec5c */
  FUN_0122c3b8(param_1 + 0x11);
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 1;
                    /* try { // try from 00dfeb04 to 00dfeb0b has its CatchHandler @ 00dfec1c */
  FUN_00e08da0(param_1 + 0x1a);
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  param_1[0x27] = (long)param_1 + 0x144;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x29] = 1;
  param_1[0x28] = 0;
                    /* try { // try from 00dfeb34 to 00dfeb3b has its CatchHandler @ 00dfebd0 */
  plVar4 = (long *)(**(code **)(*param_1 + 0x18))(param_1);
  lVar5 = plVar4[1];
  param_1[0x2d] = *plVar4;
  param_1[0x2e] = lVar5;
  if (lVar5 != 0) {
    FUN_013a0a00(1,lVar5 + 8);
  }
                    /* try { // try from 00dfeb58 to 00dfeb63 has its CatchHandler @ 00dfebc0 */
  FUN_00e33a70(param_1 + 0x2f,param_1 + 1);
                    /* try { // try from 00dfeb68 to 00dfeb6f has its CatchHandler @ 00dfebb0 */
  FUN_00cdeb44(param_1 + 0x4c);
  param_1[0x91] = param_4;
  param_1[0x92] = 0;
                    /* try { // try from 00dfeb7c to 00dfeb83 has its CatchHandler @ 00dfeba0 */
  FUN_00dfec74(param_1);
  return;
}

