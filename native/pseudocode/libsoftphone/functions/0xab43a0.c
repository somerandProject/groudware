// rea decompile_all
// name: FUN_00ab43a0
// address: 0xab43a0
// body: available
// range: 0xab43a0-0xab44e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab43a0(long param_1,uint param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined4 uVar5;
  long *plVar6;
  
  puVar3 = *(undefined8 **)(param_1 + 0x48);
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)(puVar3,*(long *)(param_1 + 8) + 800,param_2 & 1,param_3);
    plVar4 = *(long **)(param_1 + 0x48);
    if (plVar4 != (long *)0x0) {
                    /* try { // try from 00ab4400 to 00ab4403 has its CatchHandler @ 00ab44f0 */
      (**(code **)(*plVar4 + 0x18))(plVar4,param_1 + 0x20);
      *(undefined8 *)(param_1 + 0x48) = 0;
    }
  }
  uVar5 = 0x200;
  if ((param_2 & 1) == 0) {
    uVar5 = 0x80;
  }
  FUN_0096a6f8(*(undefined8 *)(param_1 + 0x80),uVar5);
  plVar4 = (long *)FUN_00bb8570();
  plVar6 = *(long **)(param_1 + 0x80);
  if (plVar6 != (long *)0x0) {
    *(int *)((long)plVar6 + 0xa4) = *(int *)((long)plVar6 + 0xa4) + 1;
  }
                    /* try { // try from 00ab4444 to 00ab444b has its CatchHandler @ 00ab4504 */
  (**(code **)(*plVar4 + 0x20))(plVar4,plVar6);
  if (plVar6 != (long *)0x0) {
    if ((int)plVar6[0x14] - 1U < 2) {
                    /* try { // try from 00ab4460 to 00ab4467 has its CatchHandler @ 00ab44ec */
      FUN_0096ea60(plVar6);
    }
    iVar1 = *(int *)((long)plVar6 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar6 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  plVar4 = *(long **)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = 0;
  if (plVar4 != (long *)0x0) {
    if ((int)plVar4[0x14] - 1U < 2) {
                    /* try { // try from 00ab44a4 to 00ab44ab has its CatchHandler @ 00ab44e8 */
      FUN_0096ea60(plVar4);
    }
    iVar1 = *(int *)((long)plVar4 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
                    /* WARNING: Could not recover jumptable at 0x00ab44e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 8))(plVar4);
      return;
    }
  }
  return;
}

