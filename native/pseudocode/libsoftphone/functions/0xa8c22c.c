// rea decompile_all
// name: FUN_00a8c22c
// address: 0xa8c22c
// body: available
// range: 0xa8c22c-0xa8c357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8c22c(long *param_1,long param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  
  puVar3 = operator_new(0x58);
  uVar1 = *(undefined4 *)(param_3 + 1);
  *puVar3 = &PTR_LAB_013d51d8;
  uVar5 = *param_3;
  puVar3[1] = 0x100000001;
  *(undefined8 *)((long)puVar3 + 0x24) = 0;
  *(undefined8 *)((long)puVar3 + 0x1c) = 0;
  *(undefined8 *)((long)puVar3 + 0x34) = 0;
  *(undefined8 *)((long)puVar3 + 0x2c) = 0;
  *(undefined8 *)((long)puVar3 + 0x44) = 0;
  *(undefined8 *)((long)puVar3 + 0x3c) = 0;
  puVar3[2] = uVar5;
  *(undefined8 *)((long)puVar3 + 0x4f) = 0;
  *(undefined8 *)((long)puVar3 + 0x47) = 0;
  *(undefined4 *)(puVar3 + 3) = uVar1;
  plVar4 = (long *)param_3[7];
  puVar3[5] = 0;
  puVar3[4] = 0;
  puVar3[7] = 0;
  puVar3[6] = 0;
  *(undefined8 *)((long)puVar3 + 0x3f) = 0;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00a8c2b0 to 00a8c2b3 has its CatchHandler @ 00a8c35c */
    uVar5 = (**(code **)(*plVar4 + 8))();
    puVar3[9] = uVar5;
  }
  *param_1 = (long)(puVar3 + 2);
  param_1[1] = (long)puVar3;
                    /* try { // try from 00a8c2cc to 00a8c2cf has its CatchHandler @ 00a8c370 */
  plVar4 = (long *)FUN_00a85d74(param_2 + 0x11b8,param_3 + 1);
  FUN_013a0a00(1,puVar3 + 1);
  plVar6 = (long *)plVar4[1];
  *plVar4 = (long)(puVar3 + 2);
  plVar4[1] = (long)puVar3;
  if ((plVar6 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar2 == 1)) {
                    /* try { // try from 00a8c308 to 00a8c30f has its CatchHandler @ 00a8c358 */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
    if (iVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x00a8c340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 8))(plVar6);
      return;
    }
  }
  return;
}

