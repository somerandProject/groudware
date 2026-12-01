// rea decompile_all
// name: FUN_00f58348
// address: 0xf58348
// body: available
// range: 0xf58348-0xf584d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf584c4 to 0x13a6350 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f58348(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  
  param_1[1] = &PTR_LAB_013ecbc0;
  *param_1 = &PTR_FUN_013ecb70;
  param_1[9] = *(undefined8 *)(param_2 + 0x48);
                    /* try { // try from 00f5838c to 00f583ab has its CatchHandler @ 00f584f0 */
  uVar3 = (**(code **)(**(long **)(param_2 + 0x40) + 0x10))();
  param_1[8] = uVar3;
  param_1[0xb] = *(undefined8 *)(param_2 + 0x58);
  if (*(long *)(param_2 + 0x10) == 0) {
    param_1[2] = 0;
  }
  else {
    pvVar4 = operator_new(0x40);
                    /* try { // try from 00f583b0 to 00f583b3 has its CatchHandler @ 00f584d8 */
    FUN_00f5b228();
    param_1[2] = pvVar4;
    uVar5 = *(undefined8 *)(param_2 + 0x10);
                    /* try { // try from 00f583bc to 00f583eb has its CatchHandler @ 00f584f0 */
    uVar3 = FUN_00f5b564(uVar5);
    FUN_00f5b420(pvVar4,uVar5,uVar3);
  }
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 0x20);
  pvVar4 = operator_new(0x28);
                    /* try { // try from 00f583f4 to 00f583f7 has its CatchHandler @ 00f584dc */
  FUN_00f5b79c(pvVar4,*(undefined8 *)(param_2 + 0x18));
  param_1[3] = pvVar4;
  param_1[0xc] = *(undefined8 *)(param_2 + 0x60);
  iVar1 = *(int *)(param_2 + 0x30);
  if (*(long *)(param_2 + 0x28) == 0) {
    pvVar4 = (void *)0x0;
  }
  else {
    pvVar4 = malloc((ulong)(iVar1 + 1) << 2);
  }
  param_1[5] = pvVar4;
  *(int *)(param_1 + 6) = iVar1;
  lVar6 = *(long *)(param_2 + 0x68);
  if (lVar6 == 0) {
    pvVar4 = (void *)0x0;
  }
  else {
                    /* try { // try from 00f58434 to 00f5843b has its CatchHandler @ 00f584f0 */
    pvVar4 = operator_new(0x40);
                    /* try { // try from 00f58440 to 00f58467 has its CatchHandler @ 00f584e0 */
    uVar3 = FUN_00f5b55c(lVar6);
    uVar5 = FUN_00f5b564(*(undefined8 *)(param_2 + 0x68));
    FUN_00f5b27c(pvVar4,uVar3,uVar5,0);
  }
  param_1[0xd] = pvVar4;
  param_1[10] = *(undefined8 *)(param_2 + 0x50);
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  param_1[0xe] = *(undefined8 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 0x38);
  uVar2 = *(undefined4 *)(param_2 + 0x78);
  *(undefined1 *)((long)param_1 + 0x21) = 1;
  *(undefined4 *)(param_1 + 0xf) = uVar2;
  if (*(void **)(param_2 + 0x28) == (void *)0x0) {
    return;
  }
  memcpy((void *)param_1[5],*(void **)(param_2 + 0x28),(ulong)*(uint *)(param_1 + 6) << 2);
  return;
}

