// rea decompile_all
// name: FUN_00a9fad8
// address: 0xa9fad8
// body: available
// range: 0xa9fad8-0xa9fd07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a9fad8(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_70;
  undefined4 local_68;
  
  uVar4 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *param_1 = uVar4;
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
  param_1[2] = param_2[2];
  lVar3 = param_2[3];
  param_1[3] = lVar3;
  if (lVar3 != 0) {
    FUN_013a0a00(1,lVar3 + 8);
  }
  param_1[4] = param_2[4];
  lVar3 = param_2[5];
  param_1[5] = lVar3;
  if (lVar3 != 0) {
    FUN_013a0a00(1,lVar3 + 8);
  }
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
                    /* try { // try from 00a9fb68 to 00a9fb77 has its CatchHandler @ 00a9fdcc */
  FUN_0121c350(param_1 + 7,param_2 + 7,0,0x7fffffff);
  uVar5 = param_2[10];
  uVar4 = param_2[9];
  *(undefined8 *)((long)param_1 + 0x56) = *(undefined8 *)((long)param_2 + 0x56);
  param_1[10] = uVar5;
  param_1[9] = uVar4;
                    /* try { // try from 00a9fb90 to 00a9fb9f has its CatchHandler @ 00a9fdc4 */
  FUN_0121c350(param_1 + 0xc,param_2 + 0xc,0,0x7fffffff);
                    /* try { // try from 00a9fba8 to 00a9fbb7 has its CatchHandler @ 00a9fdbc */
  FUN_0121c350(param_1 + 0xe,param_2 + 0xe,0,0x7fffffff);
  uVar5 = param_2[0x11];
  uVar4 = param_2[0x10];
  *(undefined8 *)((long)param_1 + 0x8e) = *(undefined8 *)((long)param_2 + 0x8e);
  param_1[0x11] = uVar5;
  param_1[0x10] = uVar4;
                    /* try { // try from 00a9fbd0 to 00a9fbdf has its CatchHandler @ 00a9fd90 */
  FUN_0121c350(param_1 + 0x13,param_2 + 0x13,0,0x7fffffff);
  *(undefined2 *)(param_1 + 0x15) = *(undefined2 *)(param_2 + 0x15);
  local_70 = param_2[0x16];
  local_68 = *(undefined4 *)(param_2 + 0x17);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
                    /* try { // try from 00a9fc00 to 00a9fc0b has its CatchHandler @ 00a9fd48 */
  FUN_00967818(param_1 + 0x16,&local_70);
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  *(undefined8 *)((long)param_1 + 0xdf) = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  plVar2 = (long *)param_2[0x1d];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00a9fc34 to 00a9fc3b has its CatchHandler @ 00a9fd38 */
    uVar4 = (**(code **)(*plVar2 + 8))(plVar2,param_1 + 0x18);
    param_1[0x1d] = uVar4;
  }
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  *(undefined8 *)((long)param_1 + 0x10f) = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  plVar2 = (long *)param_2[0x23];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00a9fc68 to 00a9fc6f has its CatchHandler @ 00a9fd28 */
    uVar4 = (**(code **)(*plVar2 + 8))(plVar2,param_1 + 0x1e);
    param_1[0x23] = uVar4;
  }
  param_1[0x29] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  *(undefined8 *)((long)param_1 + 0x13f) = 0;
  plVar2 = (long *)param_2[0x29];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00a9fc9c to 00a9fca3 has its CatchHandler @ 00a9fd18 */
    uVar4 = (**(code **)(*plVar2 + 8))(plVar2,param_1 + 0x24);
    param_1[0x29] = uVar4;
  }
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  *(undefined8 *)((long)param_1 + 0x16f) = 0;
  plVar2 = (long *)param_2[0x2f];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00a9fcd0 to 00a9fcd3 has its CatchHandler @ 00a9fd08 */
    uVar4 = (**(code **)(*plVar2 + 8))(plVar2,param_1 + 0x2a);
    param_1[0x2f] = uVar4;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x30);
  *(undefined1 *)((long)param_1 + 0x184) = *(undefined1 *)((long)param_2 + 0x184);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}

