// rea decompile_all
// name: FUN_00f69f54
// address: 0xf69f54
// body: available
// range: 0xf69f54-0xf6a093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f69f54(long param_1,ulong param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auStack_48 [8];
  
  puVar1 = operator_new(0x28);
  *puVar1 = &PTR_FUN_013ee2b0;
                    /* try { // try from 00f69f98 to 00f69f9f has its CatchHandler @ 00f6a094 */
  uVar2 = FUN_00f797f4(param_3);
  puVar1[1] = uVar2;
  *(undefined4 *)(puVar1 + 2) = param_4;
  puVar1[3] = 0;
  puVar1[4] = 0;
  FUN_00f7c49c(auStack_48,param_1 + 8);
  plVar5 = *(long **)(param_1 + 0x10);
  plVar6 = plVar5 + 2;
  plVar4 = (long *)*plVar6;
  if (plVar4 != (long *)0x0) {
    plVar3 = plVar6;
    do {
      if ((ulong)plVar4[4] <= param_2) {
        plVar3 = plVar4;
      }
      plVar4 = (long *)plVar4[param_2 < (ulong)plVar4[4]];
    } while (plVar4 != (long *)0x0);
    if (((plVar3 != plVar6) && (param_2 <= (ulong)plVar3[4])) &&
       (plVar6 = (long *)plVar3[5], plVar6 != (long *)0x0)) goto LAB_00f6a05c;
  }
                    /* try { // try from 00f6a000 to 00f6a073 has its CatchHandler @ 00f6a0a8 */
  plVar6 = operator_new(0x30);
  plVar6[2] = 0;
  plVar6[3] = 0;
  plVar6[4] = (long)&PTR_LAB_013ee1d8;
  *plVar6 = (long)&PTR_FUN_013ee318;
  plVar6[1] = (long)(plVar6 + 2);
  *(undefined2 *)(plVar6 + 5) = 0;
  (**(code **)(*plVar5 + 0x10))(plVar5,param_2,plVar6);
  FUN_00f1bc68(param_2,&LAB_00f69eb8,param_1);
LAB_00f6a05c:
  (**(code **)(*plVar6 + 0x10))(plVar6,puVar1,param_5);
  FUN_00f7c4a8(auStack_48);
  return;
}

